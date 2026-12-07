/*
 * XREFs of ?LocationToString@RimTelemetry@@CAPEBGW4tagHPD_LOCATION@@@Z
 * Callers:
 *     ?LogBlockingIoControlRequest@RimTelemetry@@SAXPEBDQEAURIMDEV@@_KJK@Z
 *     ?ReportRimDevice@RimTelemetry@@SAXHHQEAURIMDEV@@@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

const wchar_t *__fastcall RimTelemetry::LocationToString(int a1)
{
  switch ( a1 )
  {
    case 0:
      return L"Integrated";
    case 1:
      return L"External";
    case 2:
      return L"Unknown";
  }
  return L"Unexpected Value";
}
