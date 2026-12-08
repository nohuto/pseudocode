/*
 * XREFs of MiIncrementSubsectionViewCount
 * Callers:
 *     MiCreatePrototypePtes
 *     MiExtendSection
 *     MiFlushSection
 *     MiPrepareSegmentForDeletion
 *     MiPreventControlAreaDeletion
 *     MiRetainSubsection
 *     MiSetSubsectionBase
 *     MmPurgeSection
 * Callees:
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiGetSubsectionHoldingCrossPartitionReferences
 *     MiUnlinkUnusedSubsection
 *     MiUpdateSubsectionCrossPartitionRefs
 */

__int64 __fastcall MiIncrementSubsectionViewCount(__int64 *BugCheckParameter2, __int16 a2)
{
  __int64 v2; // r8
  ULONG_PTR SubsectionHoldingCrossPartitionReferences; // rdi
  unsigned int v4; // esi
  int v5; // ebx
  int *v6; // r14
  unsigned int v7; // ebp
  int i; // edx
  char v10; // r11
  ULONG *v11; // rax
  int v12; // edx
  char v13; // r9
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v2 = *BugCheckParameter2;
  SubsectionHoldingCrossPartitionReferences = (ULONG_PTR)BugCheckParameter2;
  v4 = 2;
  if ( (a2 & 8) != 0 )
  {
    v10 = *(_BYTE *)(v2 + 62);
    if ( (v10 & 0xC) == 0 && (*(_QWORD *)(v2 + 64) || (*(_DWORD *)(v2 + 92) & 0x10000) == 0) )
    {
      if ( (a2 & 0x80u) != 0 )
      {
        v11 = &MiSystemPartition;
      }
      else
      {
        v11 = (a2 & 0x10) != 0
            ? 0LL
            : (ULONG *)*((_QWORD *)qword_140E30108
                       + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink));
      }
      if ( v11 != *((ULONG **)qword_140E30108 + (*(_WORD *)(v2 + 60) & 0x3FF)) )
      {
        if ( (v10 & 1) != 0 && (a2 & 0x100) == 0 )
        {
          ++dword_140E30110;
          return 0LL;
        }
        SubsectionHoldingCrossPartitionReferences = MiGetSubsectionHoldingCrossPartitionReferences((__int64)BugCheckParameter2);
        v12 = *(_DWORD *)(MiGetSubsectionHoldingCrossPartitionReferences(SubsectionHoldingCrossPartitionReferences) + 48) & 0x3FFFFFFF;
        if ( v12 != 0x3FFFFFFF )
        {
          if ( !v12 )
          {
            if ( (v13 & 0x20) == 0 )
            {
              return 1LL;
            }
            v4 = 3;
          }
          MiUpdateSubsectionCrossPartitionRefs((_DWORD *)SubsectionHoldingCrossPartitionReferences, v12 + 1);
        }
      }
    }
  }
  if ( (*(_DWORD *)(v2 + 56) & 0x20) == 0 && *(_QWORD *)(v2 + 64) )
  {
    v5 = *(_DWORD *)(SubsectionHoldingCrossPartitionReferences + 32);
    if ( (v5 & 0x80000) != 0 )
    {
      v6 = (int *)(*((_QWORD *)qword_140E30108
                   + (*(_WORD *)(*(_QWORD *)SubsectionHoldingCrossPartitionReferences + 60LL) & 0x3FF))
                 + 1728LL);
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
      {
        v7 = 0;
        if ( _interlockedbittestandset(v6, 0x1Fu) )
        {
          v7 = ExpWaitForSpinLockExclusiveAndAcquire(v6, 0xFFu);
        }
        for ( i = *v6; (*v6 & 0xBFFFFFFF) != 0x80000000; i = *v6 )
        {
          if ( (i & 0x40000000) == 0 )
          {
            _InterlockedOr(v6, 0x40000000u);
          }
          if ( (++v7 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v7);
          }
          else
          {
            _mm_pause();
          }
        }
      }
      else
      {
        ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(v6, 0xFFu);
      }
      MiUnlinkUnusedSubsection((__int64 *)SubsectionHoldingCrossPartitionReferences);
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
      {
        *v6 = 0;
      }
      else
      {
        ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v6, retaddr);
      }
    }
    if ( (v5 & 0x10000) == 0
      && (++*(_QWORD *)(SubsectionHoldingCrossPartitionReferences + 80) & 0x7FFFFFFFFFFFFFFFLL) == 0 )
    {
      KeBugCheckEx(0x1Au, 0x42000uLL, SubsectionHoldingCrossPartitionReferences, 0LL, 0LL);
    }
  }
  return v4;
}
