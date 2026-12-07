/*
 * XREFs of ?ReleaseD3DResources@?$CDeviceTextureT@VIDeviceTexture@@@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$com_ptr_t@UIDXGIResource1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

__int64 __fastcall CDeviceTextureT<IDeviceTexture>::ReleaseD3DResources(__int64 *a1)
{
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(a1 + 17);
  wil::com_ptr_t<IDXGIResource1,wil::err_returncode_policy>::reset(a1 + 26);
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(a1 + 27);
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(a1 + 28);
  return wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(a1 + 29);
}
