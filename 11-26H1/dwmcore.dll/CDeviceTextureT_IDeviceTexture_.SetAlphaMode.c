/*
 * XREFs of ?SetAlphaMode@?$CDeviceTextureT@VIDeviceTexture@@@@QEAAXW4DXGI_ALPHA_MODE@@@Z
 * Callers:
 *     ?EnsureTexture@CSwapChainRealization@@IEAAJXZ
 *     ?UpdateAttributes@CSwapChainRealization@@UEAAXAEBUCSM_BUFFER_ATTRIBUTES@@@Z
 * Callees:
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

__int64 __fastcall CDeviceTextureT<IDeviceTexture>::SetAlphaMode(__int64 a1, int a2)
{
  bool v2; // zf
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 192) != a2 )
  {
    v2 = (*(_DWORD *)(a1 + 176) & 0x400000) == 0;
    *(_DWORD *)(a1 + 192) = a2;
    if ( v2 )
    {
      return wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)(a1 + 224));
    }
  }
  return result;
}
