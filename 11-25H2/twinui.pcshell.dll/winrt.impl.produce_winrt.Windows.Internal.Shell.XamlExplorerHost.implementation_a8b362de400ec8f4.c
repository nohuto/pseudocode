/*
 * XREFs of ?put_ActivationOptions@?$produce@UXamlExplorerHostChildWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIXamlExplorerHostChildWindow@34567@@impl@winrt@@UEAAHI@Z
 * Callers:
 *     <none>
 * Callees:
 *     SetWindowSubclass
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostChildWindow,winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostChildWindow>::put_ActivationOptions(
        __int64 a1,
        int a2)
{
  DWORD_PTR v2; // rcx
  __int64 result; // rax
  _DWORD v4[6]; // [rsp+20h] [rbp-18h] BYREF

  try
  {
    v2 = (a1 - 16) & -(__int64)(a1 != 0);
    *(_DWORD *)(v2 + 92) = a2;
    if ( !*(_BYTE *)(v2 + 88) )
    {
      *(_BYTE *)(v2 + 88) = 1;
      SetWindowSubclass(
        *(HWND *)(v2 + 64),
        winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostChildWindow::s_WndProc,
        0LL,
        v2);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(v4);
  }
  return result;
}
