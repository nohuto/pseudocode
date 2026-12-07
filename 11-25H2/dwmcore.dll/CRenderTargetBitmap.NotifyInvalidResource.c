/*
 * XREFs of ?NotifyInvalidResource@CRenderTargetBitmap@@UEAAXPEBVIDeviceResource@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyInvalid@?$CDeviceResourceT@VIRenderTargetBitmap@@@@QEAAXXZ
 *     ?ReleaseDeviceTarget@CRenderTargetBitmap@@IEAAXXZ
 *     ?RemoveFromCache@CD2DBitmapCache@@QEAA_NPEBVIDeviceResource@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CRenderTargetBitmap::NotifyInvalidResource(CRenderTargetBitmap *this, const struct IDeviceResource *a2)
{
  CRenderTargetBitmap *v2; // rbx

  v2 = (CRenderTargetBitmap *)((char *)this - 16);
  if ( *((_BYTE *)this + 112) || !CD2DBitmapCache::RemoveFromCache((CRenderTargetBitmap *)((char *)this - 16), a2) )
  {
    (*(void (__fastcall **)(CRenderTargetBitmap *, const struct IDeviceResource *))(*(_QWORD *)v2 + 8LL))(v2, a2);
    CDeviceResourceT<IRenderTargetBitmap>::NotifyInvalid((_QWORD *)this + 8);
    CRenderTargetBitmap::ReleaseDeviceTarget(v2);
    (*(void (__fastcall **)(CRenderTargetBitmap *))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
