/*
 * XREFs of KiCompleteBootProcessorContextInitialization
 * Callers:
 *     KeStartAllProcessors
 * Callees:
 *     KiAllocateDpcDelegateThread
 *     KiAllocateForceParkingData
 *     KiAllocateIdleSearchStructures
 *     KiAllocateSmtIsolationThread
 *     KiInitializePrcbContext
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiResetBootProcessorApicMask
 *     KiStartPrcbThread
 *     MmAllocateIsrStack
 */

__int64 KiCompleteBootProcessorContextInitialization()
{
  KPCR *Pcr; // rsi
  struct _KPRCB *CurrentPrcb; // rdi
  __int64 result; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned int i; // ebx
  char *v6; // rax
  int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int8 CurrentIrql; // si
  __int64 v11; // rbx
  __int64 v12; // rbx
  char *v13; // [rsp+40h] [rbp+8h] BYREF
  __int64 v14; // [rsp+48h] [rbp+10h] BYREF
  __int64 v15; // [rsp+50h] [rbp+18h] BYREF

  Pcr = KeGetPcr();
  v14 = 0LL;
  v15 = 0LL;
  CurrentPrcb = KeGetCurrentPrcb();
  if ( !HalpInterruptHyperThreading )
  {
    KiResetBootProcessorApicMask();
  }
  result = KiInitializePrcbContext((__int64)CurrentPrcb, 0);
  if ( (int)result >= 0 )
  {
    if ( MmAllocateIsrStack(&CurrentPrcb->IsrStack, 0)
      && (v13 = (char *)KeGetPcr()->Prcb.ExceptionStack + 80, MmAllocateIsrStack(&v13, 0)) )
    {
      for ( i = 1; i <= 4; ++i )
      {
        v6 = *(char **)((char *)Pcr->NtTib.StackBase + 8 * i + 28);
        v13 = v6;
        if ( KiKvaShadow )
        {
          v13 = (char *)(*((_QWORD *)v6 + 1) + 32LL);
        }
        if ( !MmAllocateIsrStack(&v13, 0) )
        {
          return 3221225495LL;
        }
      }
      v7 = CurrentPrcb->SchedulerSubNode->Affinity.Reserved[0];
      result = KiAllocateDpcDelegateThread(&v14, v7, v3, v4);
      if ( (int)result >= 0 )
      {
        result = KiAllocateSmtIsolationThread(&v15, v7, v8, v9);
        if ( (int)result >= 0 )
        {
          result = KiAllocateIdleSearchStructures((__int64)CurrentPrcb);
          if ( (int)result >= 0 )
          {
            result = KiAllocateForceParkingData((__int64)CurrentPrcb);
            if ( (int)result >= 0 )
            {
              CurrentIrql = KeGetCurrentIrql();
              __writecr8(2uLL);
              if ( KiIrqlFlags )
              {
                KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
              }
              v11 = v14;
              KiStartPrcbThread(v14, (__int64)CurrentPrcb);
              CurrentPrcb->DpcDelegateThread = (_KTHREAD *)v11;
              v12 = v15;
              if ( v15 )
              {
                KiStartPrcbThread(v15, (__int64)CurrentPrcb);
                CurrentPrcb->SmtIsolationThread = (_KTHREAD *)v12;
              }
              if ( KiIrqlFlags )
              {
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
              }
              __writecr8(CurrentIrql);
              return 0LL;
            }
          }
        }
      }
    }
    else
    {
      return 3221225495LL;
    }
  }
  return result;
}
