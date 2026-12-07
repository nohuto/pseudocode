/*
 * XREFs of HalpVpptAcknowledgeInterrupt
 * Callers:
 *     HalpTimerClockInterrupt
 *     KiCallInterruptServiceRoutine
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpAcquireHighLevelLock
 *     HalpTimerGetInternalData
 *     HalpVpptUpdatePhysicalTimer
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 *     RtlGetInterruptTimePrecise
 */

void __fastcall HalpVpptAcknowledgeInterrupt(__int64 a1)
{
  __int64 InternalData; // rax
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rbx
  __int64 v5; // rax
  ULONGLONG InterruptTimePrecise; // rax
  int *v7; // r8
  int *i; // rdx
  __int64 v9; // rax
  __int64 v10; // rax
  LARGE_INTEGER PerformanceCounter; // [rsp+30h] [rbp+8h] BYREF

  byte_140FC2638 = HalpAcquireHighLevelLock(&qword_140FC2630);
  InternalData = HalpTimerGetInternalData(*(__int64 *)&HalpVpptPhysicalTimer);
  guard_dispatch_icall_no_overrides(InternalData);
  v3 = *(_QWORD *)&HalpVpptQueue;
  if ( *(_QWORD *)&HalpVpptQueue == a1 )
  {
    v5 = **(_QWORD **)&HalpVpptQueue;
    if ( *(int **)(*(_QWORD *)&HalpVpptQueue + 8LL) != &HalpVpptQueue
      || *(_QWORD *)(v5 + 8) != *(_QWORD *)&HalpVpptQueue )
    {
      goto LABEL_17;
    }
    *(_QWORD *)&HalpVpptQueue = **(_QWORD **)&HalpVpptQueue;
    *(_QWORD *)(v5 + 8) = &HalpVpptQueue;
    if ( !*(_QWORD *)(a1 + 40) )
    {
      *(_BYTE *)(a1 + 24) = 0;
      goto LABEL_2;
    }
    InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
    v3 = *(_QWORD *)(a1 + 32);
    if ( v3 <= InterruptTimePrecise )
    {
      do
      {
        v3 += *(_QWORD *)(a1 + 40);
      }
      while ( v3 <= InterruptTimePrecise );
      *(_QWORD *)(a1 + 32) = v3;
    }
    v7 = *(int **)&HalpVpptQueue;
    for ( i = &HalpVpptQueue; v7 != &HalpVpptQueue; v7 = *(int **)v7 )
    {
      if ( v3 < *((_QWORD *)v7 + 4) )
      {
        break;
      }
      i = v7;
    }
    v9 = *(_QWORD *)i;
    if ( *(int **)(*(_QWORD *)i + 8LL) != i )
    {
LABEL_17:
      __fastfail(3u);
    }
    *(_QWORD *)a1 = v9;
    *(_QWORD *)(a1 + 8) = i;
    *(_QWORD *)(v9 + 8) = a1;
    *(_QWORD *)i = a1;
  }
LABEL_2:
  if ( *(int **)&HalpVpptQueue == &HalpVpptQueue )
  {
    if ( *(_DWORD *)(*(_QWORD *)&HalpVpptPhysicalTimer + 228LL) != 3 )
    {
      v10 = HalpTimerGetInternalData(*(__int64 *)&HalpVpptPhysicalTimer);
      guard_dispatch_icall_no_overrides(v10);
    }
  }
  else
  {
    HalpVpptUpdatePhysicalTimer(v3);
  }
  v4 = (unsigned __int8)byte_140FC2638;
  KxReleaseSpinLock((volatile signed __int64 *)&qword_140FC2630);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v4);
  }
  __writecr8(v4);
}
