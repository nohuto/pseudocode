/*
 * XREFs of KeQuerySchedulingGroupReadyTime
 * Callers:
 *     NtSetInformationJobObject
 *     PspQueryJobHierarchyAccountingInformation
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KeQuerySchedulingGroupReadyTime(__int64 a1)
{
  unsigned __int8 CurrentIrql; // si
  __int64 v3; // rbx
  ULONG *v4; // r15
  __int64 v5; // rdi
  __int64 v6; // r12
  __int64 v7; // rbp
  unsigned int v8; // r14d

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v3 = 0LL;
  if ( (_DWORD)KeNumberProcessors_0 )
  {
    v4 = &KiProcessorBlock;
    v5 = a1 + 128;
    v6 = (unsigned int)KeNumberProcessors_0;
    do
    {
      v7 = *(_QWORD *)v4;
      v8 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 48), 0LL) )
      {
        do
        {
          if ( (++v8 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v8);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)(v7 + 48) );
      }
      v3 += *(_QWORD *)(v5 + 56);
      if ( (*(_BYTE *)(v5 + 112) & 1) != 0 )
      {
        v3 += *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(v5 + 64);
      }
      _InterlockedAnd64((volatile signed __int64 *)(v7 + 48), 0LL);
      v4 += 2;
      v5 += 440LL;
      --v6;
    }
    while ( v6 );
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return v3;
}
