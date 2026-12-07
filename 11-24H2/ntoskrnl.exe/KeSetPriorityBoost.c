/*
 * XREFs of KeSetPriorityBoost
 * Callers:
 *     FsRtlpDoBoost
 *     FsRtlpWaitForIoAtEof
 *     KeGenericProcessorCallback
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckForThreadDispatch
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiDeferredReadySingleThread
 *     KiFlushSoftwareInterruptBatch
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetPriorityBoost
 */

__int64 __fastcall KeSetPriorityBoost(__int64 a1, int a2)
{
  __int64 result; // rax
  char v5; // di
  char v6; // r15
  unsigned __int8 CurrentIrql; // r13
  struct _KPRCB *CurrentPrcb; // rbp
  unsigned int v9; // esi
  unsigned __int64 v10; // r12
  struct _SINGLE_LIST_ENTRY *Next; // rbx
  struct _SINGLE_LIST_ENTRY v12; // [rsp+60h] [rbp+8h] BYREF

  result = (__int64)&KiInitialProcess;
  if ( *(_UNKNOWN **)(a1 + 544) != &KiInitialProcess )
  {
    v5 = 0;
    v6 = 0;
    v12.Next = 0LL;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags != LOBYTE(v12.Next) )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    if ( *(char *)(a1 + 195) <= 0 || *(char *)(a1 + 195) >= a2 )
    {
      goto LABEL_25;
    }
    v9 = 0;
    v10 = *(_QWORD *)(a1 + 72);
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
    {
      do
      {
        if ( (++v9 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v9);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)(a1 + 64) );
    }
    if ( *(char *)(a1 + 195) > 0 && *(char *)(a1 + 195) < a2 )
    {
      v6 = 1;
      KiSetPriorityBoost((__int64)&v12, a1, (char)a2, v10, KiLockQuantumTarget);
    }
    *(_QWORD *)(a1 + 64) = 0LL;
    if ( v6 )
    {
      Next = v12.Next;
      if ( v12.Next )
      {
        v12.Next = v12.Next->Next;
        do
        {
          KiDeferredReadySingleThread(CurrentPrcb, (__int64)&Next[-27], &v12, 0LL);
          Next = v12.Next;
          ++v5;
          if ( v12.Next )
          {
            v12.Next = v12.Next->Next;
          }
          if ( (v5 & 0xF) == 0 )
          {
            KiFlushSoftwareInterruptBatch((char *)&CurrentPrcb->DeferredDispatchInterrupts);
          }
        }
        while ( Next );
      }
      KiFlushSoftwareInterruptBatch((char *)&CurrentPrcb->DeferredDispatchInterrupts);
      return KiCheckForThreadDispatch(CurrentPrcb);
    }
    else
    {
LABEL_25:
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      result = CurrentIrql;
      __writecr8(CurrentIrql);
    }
  }
  return result;
}
