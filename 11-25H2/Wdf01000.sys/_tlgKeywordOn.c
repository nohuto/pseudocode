/*
 * XREFs of _tlgKeywordOn
 * Callers:
 *     ?ReportDdiFunctionCountMismatch@@YAXPEBU_UNICODE_STRING@@KKE@Z
 *     imp_WdfDriverCreate
 *     imp_WdfDriverErrorReportApiMissing
 *     LogDriverInfoStream
 *     MicrosoftTelemetryAssertTriggeredWorker
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall tlgKeywordOn(const _tlgProvider_t *hProvider, unsigned __int64 keyword)
{
  char v2; // r8

  v2 = 0;
  if ( !keyword || (keyword & hProvider->KeywordAny) != 0 && (keyword & hProvider->KeywordAll) == hProvider->KeywordAll )
  {
    return 1;
  }
  return v2;
}
