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

_KTHREAD *__fastcall KiIdleSchedule(__int64 a1)
{
  _KCORE_CONTROL_BLOCK *v2; // rax
  _KPRCB **Prcbs; // r14
  __int64 ProcessorCount; // rbp
  _KPRCB *v5; // rdi
  unsigned int v6; // esi
  _KTHREAD *v7; // rdi
  __int64 v8; // r8
  _KTHREAD *v10; // rdx
  unsigned __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = a1 | 1;
  v2 = *(_KCORE_CONTROL_BLOCK **)(a1 + 36440);
  Prcbs = v2->Prcbs;
  if ( v2->ProcessorCount )
  {
    ProcessorCount = v2->ProcessorCount;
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
  *(_BYTE *)(a1 + 14523) = 0;
  if ( *(_QWORD *)(a1 + 16) == *(_QWORD *)(a1 + 24) )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  v7 = KiSearchForNewThread((struct _KPRCB *)a1, 1, (__int64 *)&v11);
  if ( v7 )
  {
    KiCaptureTotalCyclesCurrentThread((struct _KPRCB *)a1, *(_QWORD *)(a1 + 24), v8);
    *(_QWORD *)(a1 + 16) = 0LL;
    KiUpdatePriorityMatrixForRunningTransition((_QWORD *)a1, (__int64)v7);
    KiReleasePrcbLocksForIsolationUnit((__int64 *)&v11);
    v10 = *(_KTHREAD **)(a1 + 24);
    if ( v7 != v10 )
    {
      return v7;
    }
    v7 = 0LL;
    KiResumeThreadCycleAccumulation(a1, (__int64)v10, 1);
  }
  if ( !KeHeteroSystemVirtual && KeHeteroSystem )
  {
    KiSendHeteroRescheduleIntRequest((_QWORD *)a1);
  }
  return v7;
}
