/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToService @ 0x1802749B4
 * Callers:
 *     wil_details_IsEnabledFallback @ 0x180274D9C (wil_details_IsEnabledFallback.c)
 * Callees:
 *     wil_details_MapReportingKind @ 0x180024E34 (wil_details_MapReportingKind.c)
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x180274A3C (wil_details_FeatureReporting_ReportUsageToServiceDirect.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 (__fastcall *__fastcall wil_details_FeatureReporting_ReportUsageToService(
        __int64 a1,
        char a2,
        int a3))(_QWORD, _QWORD)
{
  unsigned int v4; // eax
  __int64 v5; // r9
  __int64 (__fastcall *result)(_QWORD, _QWORD); // rax

  v4 = wil_details_MapReportingKind(a3, a2 & 1);
  result = (__int64 (__fastcall *)(_QWORD, _QWORD))wil_details_FeatureReporting_ReportUsageToServiceDirect(a1, v5, v4);
  if ( (_DWORD)result )
  {
    result = g_wil_details_pfnFeatureLoggingHook;
    if ( g_wil_details_pfnFeatureLoggingHook )
      return (__int64 (__fastcall *)(_QWORD, _QWORD))g_wil_details_pfnFeatureLoggingHook(
                                                       *(unsigned int *)(a1 + 24),
                                                       *(_QWORD *)(a1 + 16));
  }
  return result;
}
