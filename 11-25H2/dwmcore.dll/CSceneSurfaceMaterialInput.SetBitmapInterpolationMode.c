/*
 * XREFs of ?SetBitmapInterpolationMode@CSceneSurfaceMaterialInput@@QEAAXW4Enum@CompositionBitmapInterpolationMode@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

__int64 __fastcall CSceneSurfaceMaterialInput::SetBitmapInterpolationMode(__int64 a1, int a2)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 112) != a2 )
  {
    *(_DWORD *)(a1 + 112) = a2;
    return wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)(a1 + 80));
  }
  return result;
}
