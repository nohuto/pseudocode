/*
 * XREFs of PsSwapProcessWorkingSet
 * Callers:
 *     MmProcessWorkingSetControl
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExfReleasePushLockShared
 *     ExReleaseResourceLite
 *     Feature_ProcesDirectSwap__private_IsEnabledDeviceUsageNoInline
 *     KeAbPostRelease
 *     KiLeaveCriticalRegionUnsafe
 *     PspChangeProcessExecutionState
 *     PspChangeProcessExecutionStateLegacy
 *     PspComputeExecutionState
 *     PspInitializeProcessExecutionState
 *     PspLockProcessShared
 *     PspRequestProcessExecutionState
 *     PspRequestProcessExecutionStateLegacy
 */

__int64 __fastcall PsSwapProcessWorkingSet(PEPROCESS Process, char a2)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v5; // rdi
  __int64 v6; // r14
  char v7; // al
  char v8; // al
  unsigned int v9; // eax
  char v10; // dl
  unsigned int v11; // ebx
  char v13; // [rsp+50h] [rbp+18h] BYREF

  CurrentThread = KeGetCurrentThread();
  v13 = 0;
  if ( (unsigned int)Feature_ProcesDirectSwap__private_IsEnabledDeviceUsageNoInline() )
  {
    PspInitializeProcessExecutionState(&v13);
    if ( a2 )
    {
      v10 = v13 | 2;
    }
    else
    {
      v10 = v13 & 0xFD;
    }
    --CurrentThread->KernelApcDisable;
    PspRequestProcessExecutionState((__int64)Process, v10, 1, 2);
    v9 = PspChangeProcessExecutionState(Process);
  }
  else
  {
    v13 = 0;
    PspLockProcessShared((__int64)Process, (__int64)CurrentThread);
    v5 = Process[1].Padding[3];
    if ( v5 )
    {
      v6 = v5 + 56;
      ExAcquireResourceSharedLite((PERESOURCE)(v5 + 56), 1u);
      v7 = PspComputeExecutionState(v5);
      v13 = v7;
    }
    else
    {
      v7 = v13;
      v6 = 56LL;
    }
    if ( a2 )
    {
      v8 = v7 | 2;
    }
    else
    {
      v8 = v7 & 0xFD;
    }
    PspRequestProcessExecutionStateLegacy((__int64)Process, v8, 1);
    if ( v5 )
    {
      ExReleaseResourceLite((PERESOURCE)v6);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&Process[1].Header.Lock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&Process[1].Header.Lock);
    }
    KeAbPostRelease((ULONG_PTR)&Process[1]);
    v9 = PspChangeProcessExecutionStateLegacy(Process);
  }
  v11 = v9;
  KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  return v11;
}
