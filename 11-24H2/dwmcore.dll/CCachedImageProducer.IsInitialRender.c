/*
 * XREFs of ?IsInitialRender@CCachedImageProducer@@IEBA_NXZ
 * Callers:
 *     ?ProduceRealization@CShadowMaskProducer@@UEBAJPEAVCDrawingContext@@PEAPEAVCCachedRealization@CCachedImageProducer@@@Z
 *     ?ProduceRealizationInternal@CShadowBlurProducer@@AEBAJPEAVCDrawingContext@@PEAPEAVCCachedRealization@CCachedImageProducer@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?ProduceRealizationInternal@CShadowMaskCachingBlurProducer@@AEBAJPEAVCDrawingContext@@PEAPEAVCCachedRealization@CCachedImageProducer@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CCachedImageProducer::IsInitialRender(CCachedImageProducer *this)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  return *(_DWORD *)(*(__int64 (__fastcall **)(char *, char *))(*((_QWORD *)this + 2) + 32LL))((char *)this + 16, &v2) == 0;
}
