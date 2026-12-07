/*
 * XREFs of ??1_lambda_9d145c474c1ca3988ea2d0119a9f5c39_@@QEAA@XZ
 * Callers:
 *     _winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::Windows::Foundation::IInspectable_::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::Windows::Foundation::IInspectable___lambda_9d145c474c1ca3988ea2d0119a9f5c39____::_1_::dtor$0
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall _lambda_9d145c474c1ca3988ea2d0119a9f5c39_::~_lambda_9d145c474c1ca3988ea2d0119a9f5c39_(
        _lambda_9d145c474c1ca3988ea2d0119a9f5c39_ *this)
{
  __int64 *v1; // rcx

  v1 = (__int64 *)((char *)this + 8);
  if ( *v1 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v1);
  }
}
