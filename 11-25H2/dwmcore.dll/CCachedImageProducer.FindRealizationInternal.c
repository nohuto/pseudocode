/*
 * XREFs of ?FindRealizationInternal@CCachedImageProducer@@IEBAPEAVCCachedRealization@1@AEBVRenderTargetInfo@@@Z
 * Callers:
 *     ?EnsureDeviceTexture@CStockBitmapProducer@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?RemoveStaleRealization@CWindowBackgroundBitmapProducer@@QEAAXAEBVRenderTargetInfo@@@Z
 * Callees:
 *     ?AttributesMatch@CCachedRealization@CCachedImageProducer@@QEBA_NAEBVRenderTargetInfo@@@Z
 *     ?IsUsableOnTarget@CCachedRealization@CCachedImageProducer@@QEBA_NAEBVRenderTargetInfo@@_N@Z
 *     ?IsValid@CRenderTargetBitmap@@UEBAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct CCachedImageProducer::CCachedRealization *__fastcall CCachedImageProducer::FindRealizationInternal(
        CCachedImageProducer *this,
        const struct RenderTargetInfo *a2)
{
  CCachedImageProducer::CCachedRealization **v3; // rbx
  CCachedImageProducer::CCachedRealization **v4; // rsi
  char v5; // bp
  CRenderTargetBitmap *v6; // rcx
  __int64 (*v7)(void); // rax
  int IsValid; // eax

  v3 = (CCachedImageProducer::CCachedRealization **)*((_QWORD *)this + 4);
  v4 = (CCachedImageProducer::CCachedRealization **)*((_QWORD *)this + 5);
  v5 = *((_BYTE *)g_pComposition + 6506);
  while ( v3 != v4 )
  {
    v6 = *(CRenderTargetBitmap **)*v3;
    v7 = *(__int64 (**)(void))(*(_QWORD *)v6 + 24LL);
    if ( (char *)v7 == (char *)CRenderTargetBitmap::IsValid )
    {
      IsValid = CRenderTargetBitmap::IsValid(v6);
    }
    else
    {
      IsValid = v7();
    }
    if ( IsValid >= 0
      && CCachedImageProducer::CCachedRealization::IsUsableOnTarget(*v3, a2, v5)
      && CCachedImageProducer::CCachedRealization::AttributesMatch(*v3, a2) )
    {
      return *v3;
    }
    ++v3;
  }
  return 0LL;
}
