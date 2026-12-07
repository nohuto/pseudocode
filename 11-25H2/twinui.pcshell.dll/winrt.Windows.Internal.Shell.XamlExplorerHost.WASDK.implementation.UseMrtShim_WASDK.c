/*
 * XREFs of ?UseMrtShim_WASDK@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@YA?AUIAsyncAction@Foundation@67@XZ
 * Callers:
 *     ??0XamlApplication_WASDK@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@XZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::UseMrtShim_WASDK$_InitCoro$2
 */

winrt::impl::implements_delegate_base **__fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::UseMrtShim_WASDK(
        winrt::impl::implements_delegate_base **a1)
{
  void *v2; // rax
  int v4; // [rsp+100h] [rbp+8h] BYREF

  v2 = operator new(208LL);
  v4 = 0;
  winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::UseMrtShim_WASDK__InitCoro_2(
    &v4,
    (__int64)v2 + 112,
    a1);
  return a1;
}
