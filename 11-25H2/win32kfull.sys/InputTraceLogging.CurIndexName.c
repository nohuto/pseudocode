/*
 * XREFs of ?CurIndexName@InputTraceLogging@@CAPEBDI@Z
 * Callers:
 *     ?CursorToString@InputTraceLogging@@CAPEBDPEAUtagCURSOR@@@Z
 *     ?SetSystemCursor@Cursor@InputTraceLogging@@SAXPEAUtagCURSOR@@KPEAU_UNICODE_STRING@@W4InputTracing_SetSystemCursorReason@@PEAGI@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

const char *__fastcall InputTraceLogging::CurIndexName(unsigned int a1)
{
  if ( a1 < 0x13 )
  {
    return `InputTraceLogging::CurIndexName'::`2'::typenames[a1];
  }
  MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 5419);
  return "ERROR BAD INDEX";
}
