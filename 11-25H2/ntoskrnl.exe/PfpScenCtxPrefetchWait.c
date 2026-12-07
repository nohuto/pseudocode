/*
 * XREFs of PfpScenCtxPrefetchWait
 * Callers:
 *     PfPowerActionNotify
 *     PfpProcessScenarioPhase
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     PfpPartitionIterateAndCheckCanAnyDoAccessLogging
 *     PfpScenCtxWaiterTimedOut
 */

__int64 __fastcall PfpScenCtxPrefetchWait(ULONG_PTR BugCheckParameter2, int a2, unsigned int a3)
{
  unsigned int v3; // esi
  int v4; // r12d
  int v6; // r13d
  int v7; // r14d
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v9; // rax
  __int64 *v10; // rbx
  int v11; // ecx
  int v12; // r12d
  unsigned int v13; // ebx
  NTSTATUS v14; // eax
  LARGE_INTEGER Timeout; // [rsp+70h] [rbp+8h] BYREF
  int v17; // [rsp+78h] [rbp+10h]
  unsigned int v18; // [rsp+80h] [rbp+18h]

  v18 = a3;
  v17 = a2;
  Timeout.QuadPart = 0LL;
  v3 = a3;
  v4 = a2;
  v6 = 0;
  v7 = (unsigned int)PfpPartitionIterateAndCheckCanAnyDoAccessLogging() != 0 ? 0x7D0 : 0;
  while ( 1 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v9 = KeAbPreAcquire(BugCheckParameter2, 0LL, 0LL);
    v10 = v9;
    if ( _interlockedbittestandset64((volatile signed __int32 *)BugCheckParameter2, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)BugCheckParameter2, (char *)v9, BugCheckParameter2);
    }
    if ( v10 )
    {
      *((_BYTE *)v10 + 10) = 1;
    }
    if ( *(_DWORD *)(BugCheckParameter2 + 48) != v4 || (*(_DWORD *)(BugCheckParameter2 + 8) & 0xC) == 8 )
    {
      break;
    }
    if ( v6 )
    {
      goto LABEL_22;
    }
    KeResetEvent((PRKEVENT)(BugCheckParameter2 + 16));
    v11 = *(_DWORD *)(BugCheckParameter2 + 8) & 3;
    if ( v11 == 1 )
    {
      v12 = 2;
      v13 = v3;
    }
    else
    {
      if ( v11 )
      {
        break;
      }
      if ( !v7 )
      {
LABEL_22:
        PfpScenCtxWaiterTimedOut(BugCheckParameter2);
        break;
      }
      v13 = v7;
      v12 = 1;
      v7 = 0;
    }
    *(_DWORD *)(BugCheckParameter2 + 8) = *(_DWORD *)(BugCheckParameter2 + 8) & 0xFFFFFFF3 | 4;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
    }
    KeAbPostRelease(BugCheckParameter2);
    KeLeaveCriticalRegion();
    Timeout.QuadPart = -10000LL * v13;
    v14 = KeWaitForSingleObject((PVOID)(BugCheckParameter2 + 16), Executive, 0, 0, &Timeout);
    v3 = v18;
    if ( v14 == STATUS_TIMEOUT || !v18 )
    {
      v6 = 1;
    }
    else if ( v12 == 2 )
    {
      return 0LL;
    }
    v4 = v17;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
  }
  KeAbPostRelease(BugCheckParameter2);
  KeLeaveCriticalRegion();
  return 0LL;
}
