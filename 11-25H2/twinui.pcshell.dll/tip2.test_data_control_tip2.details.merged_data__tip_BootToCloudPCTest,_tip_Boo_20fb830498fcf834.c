/*
 * XREFs of ??1?$test_data_control@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 * Callers:
 *     ??0CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?ActivateProvider@BootProviderActivator@implementation@Shell@Internal@Windows@winrt@@UEAA?AUTransitionScreenId@TransitionScreen@CloudDesktop@3456@AEBU8893456@AEBURemoteDesktopProviderInfo@3456@@Z
 *     ?Execute@BootConnectedState@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 *     ?Execute@BootConnectingState@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 *     ?Execute@BootDisconnectedState@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 *     ?Execute@BootUserInputNeededState@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 *     ?HandleProviderAppLaunchResult@BootProviderActivator@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBU?$IAsyncOperation@_N@Foundation@56@@Z
 *     ?OnNetworkChanged@BootProviderActivator@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUTransitionScreen@7CloudDesktop@3456@AEBURemoteDesktopProviderInfo@3456@@Z
 *     ?OnTransitionScreenRendered@BootProviderActivator@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBUTransitionScreen@7CloudDesktop@3456@@Z
 *     ?ShowErrorTransitionScreen@BootConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@@Z
 *     ?ShowPhysicalDeviceAccessTransitionScreen@BootPhysicalDeviceAccessState@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@@Z
 *     __lambda_1b883f708510332cacc7ae6dcbc72df7_::operator()_::_1_::dtor$5
 *     __lambda_3e3d6084102ea12775201c324e2ccf34_::operator()_::_1_::dtor$5
 *     __lambda_53ea64103a5ee5a01c6a5b7fcd6eb594_::operator()_::_1_::dtor$22
 *     _lambda_1b883f708510332cacc7ae6dcbc72df7_::operator()
 *     _lambda_3e3d6084102ea12775201c324e2ccf34_::operator()
 *     _lambda_53ea64103a5ee5a01c6a5b7fcd6eb594_::operator()
 *     _winrt::Windows::Internal::Shell::implementation::BootConnectedState::Execute_::_1_::dtor$1
 *     _winrt::Windows::Internal::Shell::implementation::BootConnectionHandler::ShowErrorTransitionScreen_::_1_::dtor$1
 *     _winrt::Windows::Internal::Shell::implementation::BootPhysicalDeviceAccessState::ShowPhysicalDeviceAccessTransitionScreen_::_1_::dtor$1
 *     _winrt::Windows::Internal::Shell::implementation::BootProviderActivator::ActivateProvider_::_1_::dtor$16
 *     _winrt::Windows::Internal::Shell::implementation::BootProviderActivator::ActivateProvider_::_1_::dtor$3
 *     _winrt::Windows::Internal::Shell::implementation::BootProviderActivator::HandleProviderAppLaunchResult_::_1_::dtor$1
 *     _winrt::Windows::Internal::Shell::implementation::BootProviderActivator::HandleProviderAppLaunchResult_::_1_::dtor$4
 *     _winrt::Windows::Internal::Shell::implementation::BootProviderActivator::OnNetworkChanged_::_1_::dtor$2
 *     _winrt::Windows::Internal::Shell::implementation::BootProviderActivator::OnTransitionScreenRendered_::_1_::dtor$2
 *     _winrt::Windows::Internal::Shell::implementation::BootUserInputNeededState::Execute_::_1_::dtor$1
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

__int64 __fastcall tip2::test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    tip2::details::shared_data<1,0,0>::end_update((__int64)(v2 + 2));
    wil::com_ptr_t<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>,wil::err_returncode_policy>::reset(a1);
  }
  return wil::com_ptr_t<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>,wil::err_returncode_policy>(a1);
}
