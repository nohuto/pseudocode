/*
 * XREFs of ?FreeMsgDataInt@CTouchProcessor@@AEAAXPEAUCPointerMsgData@@@Z
 * Callers:
 *     ?FreeMsgData@CTouchProcessor@@AEAAX_K@Z
 * Callees:
 *     ?FreeMsgData@PointerMsg@InputTraceLogging@@SAX_K@Z
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::FreeMsgDataInt(
        CTouchProcessor *this,
        struct CPointerMsgData *a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // eax

  InputTraceLogging::PointerMsg::FreeMsgData((__int64)a2, (__int64)a2, a3, a4);
  if ( (*((_DWORD *)a2 + 9) & 0x80u) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131073, 11517);
  }
  v5 = *((_DWORD *)a2 + 9);
  if ( (v5 & 0x80u) == 0 )
  {
    *((_DWORD *)a2 + 9) = v5 | 0x80;
    GreDeleteFastMutex((char *)a2);
  }
}
