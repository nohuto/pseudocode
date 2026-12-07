/*
 * XREFs of ??1?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@QEAA@XZ
 * Callers:
 *     ??1UnderlayInstance@@UEAA@XZ
 *     __lambda_884e04b86611d9b600def90817b6259e_::operator()_winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostWindow_const_&_winrt::Windows::Internal::Shell::XamlExplorerHost::ActivationChangedEventArgs_const_&__::_1_::dtor$0
 *     _LightDismissWatcher::InitializeAsync$_ResumeCoro$1_::_1_::dtor$0
 *     _LightDismissWatcher::SignalIfReady_::_1_::dtor$1
 *     _SnapFlyoutHost::CreateSnapFlyoutInstanceAsync$_ResumeCoro$1_::_1_::dtor$10
 *     _SnapFlyoutHost::HideAsync$_ResumeCoro$1_::_1_::dtor$5
 *     _SnapFlyoutHost::ShutdownSnapFlyoutsAsync$_ResumeCoro$1_::_1_::dtor$2
 *     _UnderlayInstance::TryDismissAsync$_ResumeCoro$1_::_1_::dtor$15
 *     _UnderlayInstance::TryShowAsync$_ResumeCoro$1_::_1_::dtor$14
 *     _winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance::ShowFlyoutAsync$_ResumeCoro$1_::_1_::dtor$1
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>::~com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>(
        _QWORD **a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>::unconditional_release_ref(a1);
  }
  return result;
}
