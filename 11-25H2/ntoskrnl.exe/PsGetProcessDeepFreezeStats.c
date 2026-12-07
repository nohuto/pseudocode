/*
 * XREFs of PsGetProcessDeepFreezeStats
 * Callers:
 *     NtQueryInformationProcess
 *     PsSetProcessTelemetryAppState
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 *     PspUnlockProcessShared
 */

unsigned __int64 __fastcall PsGetProcessDeepFreezeStats(__int64 a1, _QWORD *a2)
{
  struct _KTHREAD *CurrentThread; // r14
  signed __int64 *v3; // rsi
  __int64 *v6; // rdi
  __int64 v7; // rcx
  unsigned __int64 result; // rax

  CurrentThread = KeGetCurrentThread();
  v3 = (signed __int64 *)(a1 + 456);
  --CurrentThread->KernelApcDisable;
  v6 = KeAbPreAcquire(a1 + 456, 0LL, 0LL);
  if ( _InterlockedCompareExchange64(v3, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v3, 0, v6, (__int64)v3);
  }
  if ( v6 )
  {
    *((_BYTE *)v6 + 10) = 1;
  }
  a2[2] = *(_QWORD *)(a1 + 1680);
  a2[3] = *(_QWORD *)(a1 + 1584);
  *a2 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  PspUnlockProcessShared(a1, (__int64)CurrentThread);
  v7 = a2[3];
  result = *a2 - SharedUserData.InterruptTimeBias;
  a2[1] = result;
  if ( v7 )
  {
    result -= v7;
    a2[2] += result;
  }
  return result;
}
