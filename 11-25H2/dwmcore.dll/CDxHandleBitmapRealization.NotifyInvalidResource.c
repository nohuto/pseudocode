/*
 * XREFs of ?NotifyInvalidResource@CDxHandleBitmapRealization@@UEAAXPEBVIDeviceResource@@@Z
 * Callers:
 *     ?NotifyInvalidResource@CDxHandleStereoBitmapRealization@@UEAAXPEBVIDeviceResource@@@Z
 * Callees:
 *     ?NotifyInvalid@?$CDeviceResourceT@V?$IBitmapRealizationMethodsT@VCBitmapRealization@@VISwapChainRealization@@@@@@QEAAXXZ
 *     ?RemoveFromCache@CD2DBitmapCache@@QEAA_NPEBVIDeviceResource@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDxHandleBitmapRealization::NotifyInvalidResource(
        CDxHandleBitmapRealization *this,
        const struct IDeviceResource *a2)
{
  _QWORD *v2; // rbx

  v2 = (_QWORD *)((char *)this - 16);
  if ( !CD2DBitmapCache::RemoveFromCache((CDxHandleBitmapRealization *)((char *)this - 16), a2) )
  {
    if ( v2 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v2 + 8LL))(v2);
    }
    CDeviceResourceT<IBitmapRealizationMethodsT<CBitmapRealization,ISwapChainRealization>>::NotifyInvalid(v2);
    (*(void (__fastcall **)(_QWORD *))(*v2 + 80LL))(v2);
    if ( v2 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v2 + 16LL))(v2);
    }
  }
}
