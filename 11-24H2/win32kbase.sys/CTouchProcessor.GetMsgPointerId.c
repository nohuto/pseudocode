/*
 * XREFs of ?GetMsgPointerId@CTouchProcessor@@AEAAG_K@Z
 * Callers:
 *     ?AddThreadPointerData@CTouchProcessor@@QEAAHPEAUtagTHREADINPUTPOINTERLIST@@GK_KIUtagINPUTDEST@@H@Z
 *     ?AddThreadPointerHookData@CTouchProcessor@@QEAAHPEAUtagTHREADINPUTPOINTERLIST@@GK_KIUtagINPUTDEST@@@Z
 *     ?GetMsgPointerIdFromEdition@CTouchProcessor@@QEAAG_K@Z
 *     ?GetPointerCursorIdFromMsgData@CTouchProcessor@@QEAAH_KPEAK@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CTouchProcessor::GetMsgPointerId(CTouchProcessor *this, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 )
  {
    if ( (*(_DWORD *)(a2 + 36) & 0x80u) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131073, 10599);
    }
    return *(unsigned __int16 *)(a2 + 16);
  }
  return result;
}
