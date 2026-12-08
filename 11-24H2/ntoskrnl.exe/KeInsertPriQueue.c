/*
 * XREFs of KeInsertPriQueue
 * Callers:
 *     ExpQueueWorkItem
 *     ExpTryQueueWorkItem
 * Callees:
 *     EtwTracePriQEnqueueFailed
 *     EtwTracePriQEnqueueWork
 *     KeIsThreadRunning
 *     KiAcquireKobjectLockSafe
 *     KiExitDispatcher
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiWakePriQueueWaiter
 */

__int64 __fastcall KeInsertPriQueue(__int64 a1, __int64 a2, int a3, __int64 a4, char a5)
{
  __int64 v5; // r15
  _QWORD *v6; // rbx
  unsigned __int8 v8; // r14
  unsigned __int8 CurrentIrql; // r12
  struct _KPRCB *CurrentPrcb; // rbp
  __int64 CurrentThread; // r13
  unsigned int v12; // edx
  __int64 v13; // r8
  __int64 v14; // rax
  int v15; // ecx
  unsigned int v16; // ecx
  _QWORD *v17; // rbx
  char v18; // cl
  __int64 v20; // rdx
  _QWORD *v21; // rax
  char IsThreadRunning; // al
  __int64 v23; // rdx

  v5 = a3;
  v6 = (_QWORD *)(a1 + 8);
  v8 = 0;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  CurrentThread = (__int64)CurrentPrcb->CurrentThread;
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
  {
    IsThreadRunning = KeIsThreadRunning(CurrentPrcb->CurrentThread);
    EtwTracePriQEnqueueWork(CurrentThread, v23, v5, IsThreadRunning);
  }
  KiAcquireKobjectLockSafe((volatile signed __int32 *)a1);
  if ( (_QWORD *)*v6 != v6 && (*(_QWORD *)(CurrentThread + 232) != a1 || *(_BYTE *)(CurrentThread + 643) != 15) )
  {
    v12 = 0;
    v13 = a1 + 664;
    v14 = 32LL;
    while ( 1 )
    {
      v15 = *(_DWORD *)(v13 - 4);
      v13 -= 4LL;
      v12 += v15;
      --v14;
      v16 = *(_DWORD *)(a1 + 664);
      if ( v12 >= v16 )
      {
        break;
      }
      if ( v14 <= v5 )
      {
        if ( v12 >= v16 )
        {
          break;
        }
        v17 = (_QWORD *)a2;
        v8 = KiWakePriQueueWaiter((__int64)CurrentPrcb, a1, a2, v5);
        if ( !v8 )
        {
          goto LABEL_17;
        }
        goto LABEL_12;
      }
    }
  }
  v17 = (_QWORD *)a2;
LABEL_17:
  if ( (a5 & 2) != 0 )
  {
LABEL_12:
    v18 = 0;
  }
  else
  {
    ++*(_DWORD *)(a1 + 4);
    v20 = a1 + 16 * v5 + 24;
    v21 = *(_QWORD **)(v20 + 8);
    if ( *v21 != v20 )
    {
      __fastfail(3u);
    }
    *v17 = v20;
    v18 = 1;
    v17[1] = v21;
    *v21 = v17;
    *(_QWORD *)(v20 + 8) = v17;
  }
  _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 && !v8 && !v18 )
  {
    EtwTracePriQEnqueueFailed(CurrentThread, (__int64)v17);
  }
  KiExitDispatcher(CurrentPrcb, (a5 & 1) != 0 ? 3 : 0, 1, 0, CurrentIrql);
  return v8;
}
