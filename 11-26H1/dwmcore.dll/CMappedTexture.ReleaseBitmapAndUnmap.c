/*
 * XREFs of ?ReleaseBitmapAndUnmap@CMappedTexture@@IEAAXXZ
 * Callers:
 *     ??1CMappedTexture@@MEAA@XZ
 *     ?Initialize@CMappedTexture@@QEAAJPEAVIDeviceTexture@@W4DXGI_ALPHA_MODE@@W4DXGI_COLOR_SPACE_TYPE@@@Z
 * Callees:
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Unmap@CMappedTexture@@IEAAXXZ
 */

void __fastcall CMappedTexture::ReleaseBitmapAndUnmap(CMappedTexture *this)
{
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 6);
  if ( *((_QWORD *)this + 7) )
  {
    CMappedTexture::Unmap(this);
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 7);
  }
}
