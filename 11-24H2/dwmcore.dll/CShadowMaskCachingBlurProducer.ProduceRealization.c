/*
 * XREFs of ?ProduceRealization@CShadowMaskCachingBlurProducer@@UEBAJPEAVCDrawingContext@@PEAPEAVCCachedRealization@CCachedImageProducer@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ProduceRealizationInternal@CShadowMaskCachingBlurProducer@@AEBAJPEAVCDrawingContext@@PEAPEAVCCachedRealization@CCachedImageProducer@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 */

__int64 __fastcall CShadowMaskCachingBlurProducer::ProduceRealization(
        CShadowMaskCachingBlurProducer *this,
        struct CDrawingContext *a2,
        struct CCachedImageProducer::CCachedRealization **a3)
{
  return CShadowMaskCachingBlurProducer::ProduceRealizationInternal((__int64)this, (__int64)a2, a3, 0LL);
}
