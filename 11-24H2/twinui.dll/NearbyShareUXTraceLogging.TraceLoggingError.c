/*
 * XREFs of ?TraceLoggingError@NearbyShareUXTraceLogging@@SAXPEBDZZ
 * Callers:
 *     ?OnViewCreated@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewShown@CSharePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?PersistentShareShow@CSharePickerExperienceManager@@AEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUHWND__@@@Z
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ
 *     _CSharePickerExperienceManager::Cleanup_::_1_::catch$0
 *     _CSharePickerExperienceManager::CleanupStaleRegistrationsForCurrentLaunch_::_1_::catch$0
 *     _CSharePickerExperienceManager::CleanupStaleRegistrationsForCurrentLaunch_::_1_::catch$1
 * Callees:
 *     ?get@?$static_lazy@VNearbyShareUXTraceLogging@@@details@wil@@QEAAPEAVNearbyShareUXTraceLogging@@P6AXXZ@Z
 *     ?ReportTraceLoggingError@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z
 */

void NearbyShareUXTraceLogging::TraceLoggingError(char *a1, ...)
{
  __int64 *v1; // rax
  va_list va; // [rsp+48h] [rbp+10h] BYREF

  va_start(va, a1);
  v1 = wil::details::static_lazy<NearbyShareUXTraceLogging>::get(
         (__int64)a1,
         (void (__cdecl *)())_lambda_dc643ab10e01a834bb6f58bc63a3ee6c_::_lambda_invoker_cdecl_);
  wil::TraceLoggingProvider::ReportTraceLoggingError((wil::TraceLoggingProvider *)v1, a1, va);
}
