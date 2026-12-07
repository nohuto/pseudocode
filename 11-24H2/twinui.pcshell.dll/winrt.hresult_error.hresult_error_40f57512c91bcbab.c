/*
 * XREFs of ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z
 * Callers:
 *     ??$StoreInitException@AEBUhresult_error@winrt@@@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@AEAAXAEBUhresult_error@winrt@@@Z
 *     ??$visit@V_lambda_74e5b6e5306a7adfbd345ed3365fa5d7_@@AEAV?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@std@@X@std@@YAX$$QEAV_lambda_74e5b6e5306a7adfbd345ed3365fa5d7_@@AEAV?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@0@@Z
 *     ?HandleConnectionStateChange@ConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 *     ?LoadMetadata@XamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?Reset@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@UEAAXXZ
 *     ?ThrowIllegalStateTransition@ConnectionStateBase@implementation@Shell@Internal@Windows@winrt@@IEAAXW4CloudPCState@3456@0@Z
 *     _winrt::to_hresult_::_1_::catch$15
 *     _winrt::to_hresult_::_1_::catch$16
 *     _winrt::to_hresult_::_1_::catch$17
 *     xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::RunInitializationWaveAsync$_ResumeCoro$1
 *     xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::WaitForInitializedAsync$_ResumeCoro$1
 * Callees:
 *     ?originate@hresult_error@winrt@@AEAAXUhresult@2@PEAXAEBUslim_source_location@impl@2@@Z
 */

__int64 __fastcall winrt::hresult_error::hresult_error(__int64 a1, unsigned int a2, __int64 *a3, unsigned int *a4)
{
  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 8) = -1430532899;
  *(_DWORD *)(a1 + 12) = a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  winrt::hresult_error::originate(a1, a2, *a3, a4);
  return a1;
}
