/*
 * XREFs of ?CreateBackBuffer@CLegacySwapChain@@IEAAJPEAUID3D11Texture2D@@@Z
 * Callers:
 *     ?ResetBuffers@CLegacySwapChain@@MEAAJXZ
 * Callees:
 *     ?CreateDeviceTextureTarget@CD3DDevice@@QEAAJPEAUID3D11Texture2D@@W4DXGI_ALPHA_MODE@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@M_NPEAPEAVIDeviceTextureTarget@@@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLegacySwapChain::CreateBackBuffer(CLegacySwapChain *this, struct ID3D11Texture2D *a2)
{
  __int64 v2; // rbx
  unsigned __int64 *v3; // r14
  int DeviceTextureTarget; // eax
  __int64 v7; // rdx
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *((_QWORD *)this + 8);
  v3 = (unsigned __int64 *)((char *)this + 296);
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 37);
  DeviceTextureTarget = CD3DDevice::CreateDeviceTextureTarget(
                          v2,
                          (__int64)a2,
                          *((_DWORD *)this + 24),
                          *((_DWORD *)this + 25),
                          *((_DWORD *)this + 28),
                          *((_DWORD *)this + 30),
                          1,
                          v3);
  v8 = DeviceTextureTarget;
  if ( DeviceTextureTarget < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      910LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\global\\legacyswapchain.cpp",
      (const char *)(unsigned int)DeviceTextureTarget);
    return v8;
  }
  else
  {
    LOBYTE(v7) = *((_BYTE *)this + 124);
    (*(void (__fastcall **)(unsigned __int64, __int64))(*(_QWORD *)*v3 + 216LL))(*v3, v7);
    (*(void (__fastcall **)(unsigned __int64, unsigned __int64))(*(_QWORD *)*v3 + 72LL))(
      *v3,
      ((unsigned __int64)this + 280) & -(__int64)(this != 0LL));
    return 0LL;
  }
}
