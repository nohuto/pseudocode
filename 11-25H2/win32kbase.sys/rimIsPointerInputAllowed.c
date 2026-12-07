/*
 * XREFs of rimIsPointerInputAllowed
 * Callers:
 *     rimProcessDeviceBufferAndStartRead
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall rimIsPointerInputAllowed(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( !*(_QWORD *)(a1 + 480) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 221);
  }
  if ( !*(_BYTE *)(W32GetUserSessionState(a1, a2, a3) + 161)
    || _bittest((const signed __int32 *)(a1 + 168), 0xDu)
    || _bittest((const signed __int32 *)(*(_QWORD *)(a1 + 480) + 368LL), 0xDu) )
  {
    return 1;
  }
  return v3;
}
