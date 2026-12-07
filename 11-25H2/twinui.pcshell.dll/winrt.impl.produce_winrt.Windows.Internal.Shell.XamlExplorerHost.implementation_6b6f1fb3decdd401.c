/*
 * XREFs of ?put_ActivationOptions@?$produce@UXamlExplorerHostChildWindow_WASDK@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIXamlExplorerHostChildWindow_WASDK@34567@@impl@winrt@@UEAAHI@Z
 * Callers:
 *     <none>
 * Callees:
 *     SetWindowSubclass
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostChildWindow_WASDK,winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostChildWindow_WASDK>::put_ActivationOptions(
        __int64 a1,
        int a2)
{
  DWORD_PTR v2; // rcx

  v2 = (a1 - 16) & -(__int64)(a1 != 0);
  *(_DWORD *)(v2 + 108) = a2;
  if ( !*(_BYTE *)(v2 + 104) )
  {
    *(_BYTE *)(v2 + 104) = 1;
    SetWindowSubclass(
      *(HWND *)(v2 + 80),
      winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostChildWindow_WASDK::s_WndProc,
      0LL,
      v2);
  }
  return 0LL;
}
