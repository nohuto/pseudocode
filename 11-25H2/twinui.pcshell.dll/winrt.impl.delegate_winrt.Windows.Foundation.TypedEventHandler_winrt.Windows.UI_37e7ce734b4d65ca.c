/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Notifications::ToastNotification_winrt::Windows::UI::Notifications::ToastFailedEventArgs___lambda_71950cc72dd496f648a731e978b853d5___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Notifications::ToastNotification_winrt::Windows::UI::Notifications::ToastFailedEventArgs___lambda_71950cc72dd496f648a731e978b853d5___::Invoke(
        __int64 a1,
        winrt::impl::implements_delegate_base *a2,
        winrt::impl::implements_delegate_base *a3)
{
  void *v6; // rdx
  wil::details *v7; // rcx
  winrt::impl::implements_delegate_base *v9; // [rsp+20h] [rbp-18h] BYREF
  winrt::impl::implements_delegate_base *v10[2]; // [rsp+28h] [rbp-10h] BYREF

  v10[0] = a3;
  winrt::Windows::Foundation::IUnknown::add_ref(v10);
  v9 = a2;
  winrt::Windows::Foundation::IUnknown::add_ref(&v9);
  v7 = *(wil::details **)(a1 + 32);
  if ( v7 )
  {
    v7 = *(wil::details **)v7;
  }
  wil::details::SetEvent(v7, v6);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v9);
  if ( a3 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)v10);
  }
  return 0LL;
}
