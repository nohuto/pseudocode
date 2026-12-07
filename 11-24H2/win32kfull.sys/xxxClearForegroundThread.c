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

void __fastcall xxxClearForegroundThread(__int64 a1)
{
  __int64 v1; // rcx
  _BYTE v2[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v3; // [rsp+28h] [rbp-10h]

  if ( !*(_QWORD *)(W32GetUserSessionState(a1) + 20080)
    || (_InterlockedCompareExchange(
          (volatile signed __int32 *)(*(_QWORD *)(W32GetUserSessionState(v1) + 20080) + 536LL),
          0,
          0) & 1) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 4165);
  }
  v2[0] = 0;
  v3 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v2);
  xxxSetForegroundThreadWithWindowHint(0LL, 0LL);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v2);
}
