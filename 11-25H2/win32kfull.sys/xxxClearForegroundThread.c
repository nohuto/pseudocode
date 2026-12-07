/*
 * XREFs of xxxClearForegroundThread
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?xxxSetForegroundThreadWithWindowHint@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall xxxClearForegroundThread(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  _BYTE v4[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+28h] [rbp-10h]

  if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2) + 20080)
    || (_InterlockedCompareExchange(
          (volatile signed __int32 *)(*(_QWORD *)(W32GetUserSessionState(v3, v2) + 20080) + 536LL),
          0,
          0) & 1) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 4165);
  }
  v4[0] = 0;
  v5 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v4);
  xxxSetForegroundThreadWithWindowHint(0LL, 0LL);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v4);
}
