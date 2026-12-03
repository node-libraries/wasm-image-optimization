#include "image_converter_context.h"
#include "include/codec/SkPngDecoder.h"
#include "include/codec/SkJpegDecoder.h"
#include "include/codec/SkWebpDecoder.h"
#include "include/codec/SkGifDecoder.h"
#include "include/codec/SkAvifDecoder.h"
#include "include/codec/SkBmpDecoder.h"

// For registering codecs
#include "include/codec/SkCodec.h"

void ImageConverterContext::init() {
    // Register codecs for SkCodec::MakeFromData
    SkCodecs::Register(SkPngDecoder::Decoder());
    SkCodecs::Register(SkJpegDecoder::Decoder());
    SkCodecs::Register(SkWebpDecoder::Decoder());
    SkCodecs::Register(SkGifDecoder::Decoder());
    // Skia's public AVIF entry point is CrabbyAvif::Decoder(). This build
    // implements that entry point with libavif (see SkAvifCodec.cpp).
    SkCodecs::Register(SkAvifDecoder::CrabbyAvif::Decoder());
    SkCodecs::Register(SkBmpDecoder::Decoder());
}
