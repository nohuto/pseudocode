/*
 * XREFs of ?ReleaseDeviceTarget@CRenderTargetBitmap@@IEAAXXZ
 * Callers:
 *     ??1CRenderTargetBitmap@@MEAA@XZ
 *     ?EnsureTargetBitmap@CDecodeBitmap@@QEAAJAEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@@Z
 *     ?InvalidateDecodeBitmap@CBitmapRealization@@IEAAX_N@Z
 *     ?NotifyInvalidResource@CRenderTargetBitmap@@UEAAXPEBVIDeviceResource@@@Z
 *     ?ReleaseTexture@CDxHandleYUVBitmapRealization@@IEAAXXZ
 * Callees:
 *     ?InitializeCache@CD2DBitmapCache@@QEAAXPEAVID2DBitmapCacheSource@@@Z
 *     ?RemoveResourceNotifier@?$IDeviceResourceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WPA@EAAXPEBVIDeviceResourceNotify@@@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CRenderTargetBitmap::ReleaseDeviceTarget(CRenderTargetBitmap *this)
{
  __int64 v2; // rcx
  unsigned __int64 v3; // rdx
  char *(__fastcall *v4)(__int64, unsigned __int64); // rax

  v2 = *((_QWORD *)this + 15);
  if ( v2 )
  {
    v3 = ((unsigned __int64)this + 16) & -(__int64)(this != 0LL);
    v4 = *(char *(__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v2 + 80LL);
    if ( v4 == IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::RemoveResourceNotifier )
    {
      IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::RemoveResourceNotifier(v2, v3);
    }
    else
    {
      v4(v2, v3);
    }
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 15);
  }
  CD2DBitmapCache::InitializeCache(this, 0LL);
}
