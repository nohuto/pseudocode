/*
 * XREFs of ?TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ @ 0x1801FF674
 * Callers:
 *     wil::details::ScopeExitFn__lambda_9face86e90c875eee1113adc4086d009___::_ScopeExitFn__lambda_9face86e90c875eee1113adc4086d009___ @ 0x1801F8688 (wil--details--ScopeExitFn__lambda_9face86e90c875eee1113adc4086d009___--_ScopeExitFn__lambda_9fac.c)
 *     ?Cleanup@CSharePickerExperienceManager@@AEAAXXZ @ 0x1801F925C (-Cleanup@CSharePickerExperienceManager@@AEAAXXZ.c)
 *     ?CleanupStaleRegistrationsForCurrentLaunch@CSharePickerExperienceManager@@AEAAXXZ @ 0x1801F940C (-CleanupStaleRegistrationsForCurrentLaunch@CSharePickerExperienceManager@@AEAAXXZ.c)
 *     ?Destroy@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801F94F4 (-Destroy@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?DestroyFrame@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801F95E4 (-DestroyFrame@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?Hide@CSharePickerExperienceManager@@UEAAJXZ @ 0x1801FAC10 (-Hide@CSharePickerExperienceManager@@UEAAJXZ.c)
 *     ?HideInternal@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801FADF0 (-HideInternal@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?OnViewDestroyed@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801FB980 (-OnViewDestroyed@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewShown@CSharePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801FBB30 (-OnViewShown@CSharePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z @ 0x1801FE610 (-Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@Applicatio.c)
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801FF6BC (-TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z @ 0x18000C77C (-ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z.c)
 *     ?get@?$static_lazy@VNearbyShareUXTraceLogging@@@details@wil@@QEAAPEAVNearbyShareUXTraceLogging@@P6AXXZ@Z @ 0x1802005F0 (-get@-$static_lazy@VNearbyShareUXTraceLogging@@@details@wil@@QEAAPEAVNearbyShareUXTraceLogging@@.c)
 */

void NearbyShareUXTraceLogging::TraceLoggingInfo(char *a1, ...)
{
  wil::TraceLoggingProvider *v1; // rax
  va_list va; // [rsp+48h] [rbp+10h] BYREF

  va_start(va, a1);
  v1 = (wil::TraceLoggingProvider *)wil::details::static_lazy<NearbyShareUXTraceLogging>::get(
                                      a1,
                                      _lambda_dc643ab10e01a834bb6f58bc63a3ee6c_::_lambda_invoker_cdecl_);
  wil::TraceLoggingProvider::ReportTraceLoggingMessage(v1, a1, va);
}
