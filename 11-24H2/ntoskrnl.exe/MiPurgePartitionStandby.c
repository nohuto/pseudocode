/*
 * XREFs of MiPurgePartitionStandby
 * Callers:
 *     MiMirrorPurgePartitionPages
 *     MiTrimAllSystemPagableMemory
 *     MmPerformMemoryListCommand
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiInsertPageInFreeOrZeroedList
 *     MiRemoveLowestPriorityStandbyPage
 */

__int64 __fastcall MiPurgePartitionStandby(__int64 a1, unsigned int a2)
{
  unsigned __int8 CurrentIrql; // si
  __int64 v5; // rax
  ULONG_PTR v6; // r14
  __int64 v7; // rbx
  unsigned int v8; // edi
  unsigned __int64 v9; // rax
  __int16 v10; // dx
  __int64 result; // rax

  while ( 1 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    v5 = MiRemoveLowestPriorityStandbyPage(a1, a2, 512);
    v6 = v5;
    if ( v5 == -1 )
    {
      break;
    }
    v7 = 48 * v5 - 0x220000000000LL;
    v8 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 24), 0x3FuLL) )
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
      while ( *(__int64 *)(v7 + 24) < 0 );
    }
    *(_QWORD *)(v7 + 24) |= 0x4000000000000000uLL;
    v9 = *(_QWORD *)(v7 + 16);
    if ( qword_140E2DD00 )
    {
      if ( (v9 & 0x10) != 0 )
      {
        v9 &= ~0x10uLL;
      }
      else
      {
        v9 &= ~qword_140E2DD00;
      }
    }
    v10 = 2;
    if ( HIDWORD(v9) == 4294967293 )
    {
      v10 = 1026;
    }
    MiInsertPageInFreeOrZeroedList(v6, v10);
    _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
