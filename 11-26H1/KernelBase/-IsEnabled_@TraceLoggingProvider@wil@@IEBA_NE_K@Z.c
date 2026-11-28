/*
 * XREFs of ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x180053D98
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180051270 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?IsEnabled@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@SA_NE_K@Z @ 0x180053DFC (-IsEnabled@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@SA_NE_K@Z.c)
 *     ?IsEnabled@TestInProductionTelemetry@details@tip2@@SA_NE_K@Z @ 0x180074EAC (-IsEnabled@TestInProductionTelemetry@details@tip2@@SA_NE_K@Z.c)
 *     ?should_report_hash@feature_reporting_tracker@details@wil@@AEAA_NI@Z @ 0x18013B348 (-should_report_hash@feature_reporting_tracker@details@wil@@AEAA_NI@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1800F6C6C (_tlgKeywordOn.c)
 */

bool __fastcall wil::TraceLoggingProvider::IsEnabled_(wil::TraceLoggingProvider *this, unsigned __int8 a2, __int64 a3)
{
  _DWORD *v3; // rcx

  v3 = (_DWORD *)*((_QWORD *)this + 1);
  return v3 && (unsigned int)a2 < *v3 && (unsigned __int8)tlgKeywordOn(v3, a3);
}
