/*
 * XREFs of ?FindRealizationInternal@CCachedImageProducer@@IEBAPEAVCCachedRealization@1@AEBVRenderTargetInfo@@@Z
 * Callers:
 *     ?EnsureDeviceTexture@CStockBitmapProducer@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?RemoveStaleRealization@CWindowBackgroundBitmapProducer@@QEAAXAEBVRenderTargetInfo@@@Z
 * Callees:
 *     ?AttributesMatch@CCachedRealization@CCachedImageProducer@@QEBA_NAEBVRenderTargetInfo@@@Z
 *     ?IsUsableOnTarget@CCachedRealization@CCachedImageProducer@@QEBA_NAEBVRenderTargetInfo@@_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct CCachedImageProducer::CCachedRealization *__fastcall CCachedImageProducer::FindRealizationInternal(
        CCachedImageProducer *this,
        const struct RenderTargetInfo *a2)
{
  CCachedImageProducer::CCachedRealization **v3; // rbx
  CCachedImageProducer::CCachedRealization **v4; // rdi
  char v5; // bp

  v3 = (CCachedImageProducer::CCachedRealization **)*((_QWORD *)this + 4);
  v4 = (CCachedImageProducer::CCachedRealization **)*((_QWORD *)this + 5);
  v5 = *((_BYTE *)g_pComposition + 6498);
  while ( v3 != v4 )
  {
    if ( (*(int (__fastcall **)(_QWORD))(**(_QWORD **)*v3 + 24LL))(*(_QWORD *)*v3) >= 0
      && CCachedImageProducer::CCachedRealization::IsUsableOnTarget(*v3, a2, v5)
      && CCachedImageProducer::CCachedRealization::AttributesMatch(*v3, a2) )
    {
      return *v3;
    }
    ++v3;
  }
  return 0LL;
}
