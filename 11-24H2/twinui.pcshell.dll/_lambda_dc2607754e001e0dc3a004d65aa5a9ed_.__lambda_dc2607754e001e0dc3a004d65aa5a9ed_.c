/*
 * XREFs of _lambda_dc2607754e001e0dc3a004d65aa5a9ed_::__lambda_dc2607754e001e0dc3a004d65aa5a9ed_
 * Callers:
 *     _CMultitaskingViewManager::RuntimeClassInitialize_::_1_::dtor$19
 *     _CMultitaskingViewManager::RuntimeClassInitialize_::_1_::dtor$28
 *     _CMultitaskingViewManager::RuntimeClassInitialize_::_1_::dtor$36
 *     _CMultitaskingViewManager::RuntimeClassInitialize_::_1_::dtor$9
 *     _winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs_::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs___lambda_809da4074b2def485a571e5b447a149a____::_1_::dtor$0
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VCMultitaskingViewManager@@@winrt@@AEAAXXZ
 */

__int64 __fastcall lambda_dc2607754e001e0dc3a004d65aa5a9ed_::__lambda_dc2607754e001e0dc3a004d65aa5a9ed_(
        __int64 a1,
        volatile int *a2)
{
  __int64 *v2; // rcx
  __int64 result; // rax

  v2 = (__int64 *)(a1 + 8);
  if ( *v2 )
  {
    return winrt::com_ptr<CMultitaskingViewManager>::unconditional_release_ref(v2, a2);
  }
  return result;
}
