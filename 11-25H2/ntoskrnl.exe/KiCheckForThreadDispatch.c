/*
 * XREFs of KiCheckForThreadDispatch
 * Callers:
 *     ExpApplyPriorityBoost
 *     HalpTimerStallExecutionProcessor
 *     KeGenericProcessorCallback
 *     KeRevertToUserGroupAffinityThread
 *     KeSetIdealProcessorThreadEx
 *     KeSetPriorityBoost
 *     KeSetSystemGroupAffinityThread
 *     KiAbProcessPreContextSwitch
 *     KiAbThreadRemoveBoostsSlow
 *     KiFastReadyThread
 *     KiProcessDeferredReadyList
 *     KiReadyOutSwappedThreads
 * Callees:
 *     HalpDisableInterrupts
 *     HalpInterruptSendIpi
 *     KiAbProcessPostContextSwitch
 *     KiAbProcessPreContextSwitch
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiCaptureTotalCyclesCurrentThread
 *     KiDeliverApc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiQueueReadyThread
 *     KiSwapContext
 *     KiUpdatePriorityMatrixForRunningTransition
 */

char __fastcall KiCheckForThreadDispatch(struct _KPRCB *a1, __int64 a2)
{
  _KTHREAD *NextThread; // rax
  unsigned __int64 v4; // rbp
  _KTHREAD *CurrentThread; // rsi
  bool v6; // zf
  _KTHREAD *v7; // rbx
  __int64 v8; // r8
  unsigned int v9; // r8d
  bool v10; // al
  __int64 v11; // r8
  int v12; // edx
  bool v13; // r9
  int v15; // [rsp+20h] [rbp-28h] BYREF
  __int128 v16; // [rsp+24h] [rbp-24h]
  __int64 v17; // [rsp+60h] [rbp+18h] BYREF

  v17 = 0LL;
  NextThread = a1->NextThread;
  v4 = (unsigned __int8)a2;
  if ( (unsigned __int8)a2 >= 2u )
  {
    if ( NextThread )
    {
      LOBYTE(NextThread) = a1->DpcRoutineActive;
      if ( !(_BYTE)NextThread )
      {
        if ( a1->NestingLevel )
        {
          a1->InterruptRequest = 1;
        }
        else
        {
          v16 = 0LL;
          if ( KiAmdTprLowerInterruptDelayDynamicWorkaround )
          {
            v10 = HalpDisableInterrupts();
            v12 = *(_DWORD *)(v11 + 168);
            v13 = v10;
            *(_DWORD *)(v11 + 168) = v12 | 4;
            if ( !v12 )
            {
              __writemsr(0xC0010015, __readmsr(0xC0010015) | 0x100000000LL);
            }
            if ( v13 )
            {
              _enable();
            }
          }
          v15 = 5;
          LOBYTE(NextThread) = HalpInterruptSendIpi(&v15, 0x2Fu);
        }
      }
    }
  }
  else
  {
    CurrentThread = a1->CurrentThread;
    if ( NextThread )
    {
      KiAbProcessPreContextSwitch(&a1->CurrentThread->Header.Lock, 0);
      KiAcquirePrcbLocksForIsolationUnit((__int64)a1, 0, (unsigned __int64 *)&v17);
      v7 = a1->NextThread;
      a1->NextThread = 0LL;
      KiCaptureTotalCyclesCurrentThread(a1, (__int64)CurrentThread, v8);
      KiUpdatePriorityMatrixForRunningTransition(a1, (__int64)v7);
      CurrentThread->WaitReason = 32;
      CurrentThread->WaitIrql = v4;
      KiQueueReadyThread(a1, &v17, (__int64)CurrentThread);
      LOBYTE(v9) = v4;
      LOBYTE(v7) = KiSwapContext((__int64)CurrentThread, (__int64)v7, v9);
      LOBYTE(NextThread) = KiAbProcessPostContextSwitch(CurrentThread);
      v6 = (_BYTE)v7 == 0;
    }
    else
    {
      LODWORD(NextThread) = CurrentThread->MiscFlags;
      v6 = ((unsigned __int8)NextThread & 0x40) == 0;
    }
    if ( !v6 )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(a2) = 1;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
      }
      __writecr8(1uLL);
      CurrentThread->MiscFlags &= ~0x40u;
      LOBYTE(NextThread) = KiDeliverApc(0LL, 0LL, 0LL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = v4;
      LOBYTE(NextThread) = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
    }
    __writecr8(v4);
  }
  return (char)NextThread;
}
