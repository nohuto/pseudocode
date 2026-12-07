/*
 * XREFs of ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QEAA@XZ
 * Callers:
 *     ??1CHostExperienceManager@@UEAA@XZ
 *     ??1InternalFeedbackBroker@Feedback@Internal@Windows@@UEAA@XZ
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z
 *     ?_GetForegroundAppId@CKeyboardOcclusionMitigation@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHWND__@@@Z
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PEA_K@Z
 *     ?CheckCapabilityForClientOfObject_nothrow@wil@@YAJPEAUIUnknown@@PEBGPEA_N@Z
 *     ?DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEA_N@Z
 *     ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z
 *     ?GetCallerProcessImageNameAlloc@CallerIdentity@@YAJPEAPEAG@Z
 *     ?GetCallerUserContext@CCallerInformation@@QEAAJPEA_K@Z
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z
 *     ?GetProcessPathOrAppIdFromHwnd@QuietHoursService@@AEAAJPEAUHWND__@@PEAGI@Z
 *     ?OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z
 *     __anonymous_namespace_::GetApplicationState_::_1_::dtor$2
 *     _anonymous_namespace_::GetApplicationState
 *     _CCallerInformation::GetCallerUserContext_::_1_::dtor$0
 *     _CCallerInformation::GetCallerUserContext_::_1_::dtor$1
 *     _DesktopApiPolicyChecker::ShouldWindowBeAllowedToPerformPrivilegedOperation_::_1_::dtor$0
 *     _HostedApplicationExperienceManager::ActivateApplicationWithOptions_::_1_::dtor$8
 *     _lambda_2f42bd0917f59d2b31106a960af0065c_::__lambda_2f42bd0917f59d2b31106a960af0065c_
 *     _lambda_380d7a8d76dac5769888ea79356a31bf_::operator()
 *     _UserAwareCallerIdentity::GetAppIdFromProcessId_::_1_::dtor$1
 * Callees:
 *     <none>
 */

int __fastcall Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(
        void **a1)
{
  char *v1; // rcx
  int result; // eax

  v1 = (char *)*a1;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    return CloseHandle(v1);
  }
  return result;
}
