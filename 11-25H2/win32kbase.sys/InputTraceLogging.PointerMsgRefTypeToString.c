/*
 * XREFs of ?PointerMsgRefTypeToString@InputTraceLogging@@CAPEBDW4tagPOINTERMSGDATA_REFTYPE@@@Z
 * Callers:
 *     ?ReferenceMsgData@PointerMsg@InputTraceLogging@@SAX_KKW4tagPOINTERMSGDATA_REFTYPE@@K@Z
 *     ?UnreferenceMsgData@PointerMsg@InputTraceLogging@@SAX_KKW4tagPOINTERMSGDATA_REFTYPE@@K@Z
 * Callees:
 *     <none>
 */

const char *__fastcall InputTraceLogging::PointerMsgRefTypeToString(int a1)
{
  int v1; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx

  if ( !a1 )
  {
    return "Invalid";
  }
  v1 = a1 - 1;
  if ( !v1 )
  {
    return "Leave";
  }
  v3 = v1 - 1;
  if ( !v3 )
  {
    return "InputQ";
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    return "QEvent";
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    return "Thread";
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    return "Hook";
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    return "SMS";
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    return "BWND";
  }
  if ( v8 == 1 )
  {
    return "Guard";
  }
  return "UNKNOWN";
}
