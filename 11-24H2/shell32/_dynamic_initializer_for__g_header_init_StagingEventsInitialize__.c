/*
 * XREFs of _dynamic_initializer_for__g_header_init_StagingEventsInitialize__ @ 0x1801CFB80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void (__fastcall *dynamic_initializer_for__g_header_init_StagingEventsInitialize__())(wil::details *this, unsigned __int16 *a2, const struct FEATURE_LOGGED_TRAITS *a3, const struct FEATURE_ERROR *a4, int *a5, const enum wil_ReportingKind *a6, const enum wil_VariantReportingKind *a7, __int64 a8)
{
  void (__fastcall *result)(wil::details *, unsigned __int16 *, const struct FEATURE_LOGGED_TRAITS *, const struct FEATURE_ERROR *, int *, const enum wil_ReportingKind *, const enum wil_VariantReportingKind *, __int64); // rax

  result = wil::details::FeatureLoggingHook;
  g_wil_details_pfnFeatureLoggingHook = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))wil::details::FeatureLoggingHook;
  return result;
}
