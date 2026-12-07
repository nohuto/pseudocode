/*
 * XREFs of ?OriginIdToString@InputTraceLogging@@CAPEBDW4tagINPUT_MESSAGE_ORIGIN_ID@@@Z
 * Callers:
 *     ?KeyEvent@Keyboard@InputTraceLogging@@SAXAEBUtagINPUT_MESSAGE_SOURCE@@HPEAXKHHPEAUHKL__@@E@Z
 *     ?ProcessEvent@Mouse@InputTraceLogging@@SAX_KAEBUtagPOINT@@GGAEBUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callees:
 *     <none>
 */

const char *__fastcall InputTraceLogging::OriginIdToString(enum tagINPUT_MESSAGE_ORIGIN_ID a1)
{
  int v1; // ecx
  int v3; // ecx

  if ( a1 == IMO_UNAVAILABLE )
  {
    return "Unavailable";
  }
  v1 = a1 - 1;
  if ( !v1 )
  {
    return "Hardware";
  }
  v3 = v1 - 1;
  if ( !v3 )
  {
    return "Injected";
  }
  if ( v3 == 2 )
  {
    return "System";
  }
  return "UNKNOWN";
}
