/*
 * XREFs of ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QEAA@XZ @ 0x18003DEA0
 * Callers:
 *     ?DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEA_N@Z @ 0x1800181B4 (-DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEA.c)
 *     ?GetCallerProcessImageNameAlloc@CallerIdentity@@YAJPEAPEAG@Z @ 0x1800203F8 (-GetCallerProcessImageNameAlloc@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetProcessPathOrAppIdFromHwnd@QuietHoursService@@AEAAJPEAUHWND__@@PEAGI@Z @ 0x18003DC34 (-GetProcessPathOrAppIdFromHwnd@QuietHoursService@@AEAAJPEAUHWND__@@PEAGI@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x18003DFA8 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PEA_K@Z @ 0x180151CA8 (-ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@.c)
 *     _lambda_2f42bd0917f59d2b31106a960af0065c_::__lambda_2f42bd0917f59d2b31106a960af0065c_ @ 0x1801E8000 (_lambda_2f42bd0917f59d2b31106a960af0065c_--__lambda_2f42bd0917f59d2b31106a960af0065c_.c)
 *     ?OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801E8A90 (-OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ??1CHostExperienceManager@@UEAA@XZ @ 0x1801E9838 (--1CHostExperienceManager@@UEAA@XZ.c)
 *     ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z @ 0x1801FAA68 (-GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z.c)
 *     ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z @ 0x1801FF4D4 (-ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z.c)
 *     ??1InternalFeedbackBroker@Feedback@Internal@Windows@@UEAA@XZ @ 0x180219B34 (--1InternalFeedbackBroker@Feedback@Internal@Windows@@UEAA@XZ.c)
 *     ?_GetForegroundAppId@CKeyboardOcclusionMitigation@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHWND__@@@Z @ 0x18024F1B4 (-_GetForegroundAppId@CKeyboardOcclusionMitigation@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     _anonymous_namespace_::GetApplicationState @ 0x180276B8C (_anonymous_namespace_--GetApplicationState.c)
 *     ?CheckCapabilityForClientOfObject_nothrow@wil@@YAJPEAUIUnknown@@PEBGPEA_N@Z @ 0x1802B4FF0 (-CheckCapabilityForClientOfObject_nothrow@wil@@YAJPEAUIUnknown@@PEBGPEA_N@Z.c)
 *     ?GetCallerUserContext@CCallerInformation@@QEAAJPEA_K@Z @ 0x1802B5E74 (-GetCallerUserContext@CCallerInformation@@QEAAJPEA_K@Z.c)
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x180306494 (-_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 *     _lambda_380d7a8d76dac5769888ea79356a31bf_::operator() @ 0x18036C2C0 (_lambda_380d7a8d76dac5769888ea79356a31bf_--operator().c)
 *     _CCallerInformation::GetCallerUserContext_::_1_::dtor$0 @ 0x1803B66E7 (_CCallerInformation--GetCallerUserContext_--_1_--dtor$0.c)
 *     _HostedApplicationExperienceManager::ActivateApplicationWithOptions_::_1_::dtor$8 @ 0x1803BABBC (_HostedApplicationExperienceManager--ActivateApplicationWithOptions_--_1_--dtor$8.c)
 *     _CCallerInformation::GetCallerUserContext_::_1_::dtor$1 @ 0x1803BB66F (_CCallerInformation--GetCallerUserContext_--_1_--dtor$1.c)
 *     _UserAwareCallerIdentity::GetAppIdFromProcessId_::_1_::dtor$1 @ 0x1803BC331 (_UserAwareCallerIdentity--GetAppIdFromProcessId_--_1_--dtor$1.c)
 *     _DesktopApiPolicyChecker::ShouldWindowBeAllowedToPerformPrivilegedOperation_::_1_::dtor$0 @ 0x1803BC489 (_DesktopApiPolicyChecker--ShouldWindowBeAllowedToPerformPrivilegedOperation_--_1_--dtor$0.c)
 *     __anonymous_namespace_::GetApplicationState_::_1_::dtor$2 @ 0x1803BF127 (__anonymous_namespace_--GetApplicationState_--_1_--dtor$2.c)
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
    return CloseHandle(v1);
  return result;
}
