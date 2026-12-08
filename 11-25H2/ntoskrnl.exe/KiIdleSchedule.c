/*
 * XREFs of KiIdleSchedule
 * Callers:
 *     KiIdleLoop
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCaptureTotalCyclesCurrentThread
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiResumeThreadCycleAccumulation
 *     KiSearchForNewThread
 *     KiSendHeteroRescheduleIntRequest
 *     KiUpdatePriorityMatrixForRunningTransition
 */

_KTHREAD *__fastcall KiIdleSchedule(struct _KPRCB *a1)
{
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rax
  _KPRCB **Prcbs; // r14
  __int64 ProcessorCount; // rbp
  _KPRCB *v5; // rdi
  unsigned int v6; // esi
  _KTHREAD *v7; // rdi
  __int64 v8; // r8
  _KTHREAD *IdleThread; // rdx
  unsigned __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = (unsigned __int64)a1 | 1;
  CoreControlBlock = a1->CoreControlBlock;
  Prcbs = CoreControlBlock->Prcbs;
  if ( CoreControlBlock->ProcessorCount )
  {
    ProcessorCount = CoreControlBlock->ProcessorCount;
    do
    {
      v5 = *Prcbs;
      v6 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&v5->PrcbLock, 0LL) )
      {
        do
        {
          if ( (++v6 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v6);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( v5->PrcbLock );
      }
      ++Prcbs;
      --ProcessorCount;
    }
    while ( ProcessorCount );
  }
  a1->IdleSchedule = 0;
  if ( a1->NextThread == a1->IdleThread )
  {
    a1->NextThread = 0LL;
  }
  v7 = KiSearchForNewThread(a1, 1, (__int64 *)&v11);
  if ( v7 )
  {
    KiCaptureTotalCyclesCurrentThread(a1, (__int64)a1->IdleThread, v8);
    a1->NextThread = 0LL;
    KiUpdatePriorityMatrixForRunningTransition(a1, v7);
    KiReleasePrcbLocksForIsolationUnit((__int64 *)&v11);
    IdleThread = a1->IdleThread;
    if ( v7 != IdleThread )
    {
      return v7;
    }
    v7 = 0LL;
    KiResumeThreadCycleAccumulation((__int64)a1, (__int64)IdleThread, 1);
  }
  if ( !KeHeteroSystemVirtual && KeHeteroSystem )
  {
    KiSendHeteroRescheduleIntRequest(a1);
  }
  return v7;
}
