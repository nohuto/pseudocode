/*
 * XREFs of ?ReleaseD2DResources@CDeviceTextureTarget@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseD2DResources@CD2DBitmap@@MEAAXXZ
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

void __fastcall CDeviceTextureTarget::ReleaseD2DResources(CDeviceTextureTarget *this)
{
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 34);
  CD2DBitmap::ReleaseD2DResources(this);
}
