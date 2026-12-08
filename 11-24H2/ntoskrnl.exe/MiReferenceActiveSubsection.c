/*
 * XREFs of MiReferenceActiveSubsection
 * Callers:
 *     MiAddViewsForSection
 *     MiInsertInSystemSpace
 *     MiMapImageInSystemSpace
 *     MiMapViewOfImageSection
 *     MiUpControlAreaRefs
 *     MmLoadSystemImageEx
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiChargeCommit
 *     MiChargeResident
 *     MiComputeCrossPartitionSectionCharges
 *     MiGetCommittedPages
 *     MiGetCrossPartitionCharges
 *     MiGetSubsectionHoldingCrossPartitionReferences
 *     MiReleaseSpinLockExclusive
 *     MiReturnCommit
 *     MiReturnCrossPartitionCharges
 *     MiReturnCrossPartitionSectionCharges
 *     MiReturnResident
 *     MiUnlinkUnusedSubsection
 *     MiUpdateSubsectionCrossPartitionRefs
 */

__int64 __fastcall MiReferenceActiveSubsection(__int64 *BugCheckParameter2, int a2, unsigned __int8 a3)
{
  __int64 v3; // rsi
  __int64 v4; // r13
  unsigned __int8 v5; // r15
  __int64 v8; // rdi
  __int64 v9; // rbp
  ULONG_PTR SubsectionHoldingCrossPartitionReferences; // r15
  int v11; // r9d
  int v12; // ebx
  __int64 v13; // rsi
  char v15; // r8
  ULONG *v16; // rax
  int v17; // edx
  int v18; // eax
  LONG *v19; // rbx
  __int64 v20; // rbp
  ULONG *v21; // rsi
  int CrossPartitionCharges; // r15d
  unsigned __int8 CurrentIrql; // si
  unsigned int v24; // edi
  LONG i; // edx
  __int64 v26; // rcx
  __int64 v27; // rdi
  __int64 v28; // [rsp+30h] [rbp-68h]
  int v29; // [rsp+38h] [rbp-60h]
  __int64 v30; // [rsp+40h] [rbp-58h]
  __int64 retaddr; // [rsp+98h] [rbp+0h]
  BOOL v32; // [rsp+A0h] [rbp+8h]
  int v33; // [rsp+A8h] [rbp+10h]
  unsigned __int8 v34; // [rsp+B0h] [rbp+18h]

  v34 = a3;
  v3 = *BugCheckParameter2;
  v4 = 0LL;
  v33 = 0;
  v5 = a3;
  v28 = *BugCheckParameter2;
  v30 = *(_QWORD *)(*BugCheckParameter2 + 64);
  v32 = v30 != 0;
  if ( a3 == 17 )
  {
    v33 = 1;
    v5 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v3 + 72));
    v34 = v5;
  }
  v29 = 2;
  while ( 1 )
  {
    v8 = *BugCheckParameter2;
    if ( BugCheckParameter2[1] )
    {
      break;
    }
LABEL_32:
    if ( (a2 & 0x20) != 0 )
    {
      MiReleaseSpinLockExclusive((_DWORD *)(v3 + 72), v5);
      MiReturnCrossPartitionSectionCharges(*((_QWORD *)qword_140E30108 + (*(_WORD *)(v3 + 60) & 0x3FF)), v32, v4);
      if ( !v33 )
      {
        ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v3 + 72));
      }
      return 3221225773LL;
    }
    v4 = MiComputeCrossPartitionSectionCharges(BugCheckParameter2);
    if ( v4 )
    {
      v19 = (LONG *)(v3 + 72);
      if ( v5 == 17 )
      {
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
        {
          *v19 = 0;
        }
        else
        {
          ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)(v3 + 72), retaddr);
        }
      }
      else
      {
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
        {
          *v19 = 0;
        }
        else
        {
          ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)(v3 + 72), retaddr);
        }
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
        }
        __writecr8(v5);
      }
      v20 = *(_QWORD *)(*BugCheckParameter2 + 64);
      v21 = (ULONG *)*((_QWORD *)qword_140E30108 + (*(_WORD *)(*BugCheckParameter2 + 60) & 0x3FF));
      CrossPartitionCharges = MiGetCrossPartitionCharges((__int64)v21, 0, v20 != 0, v4);
      if ( CrossPartitionCharges < 0 )
      {
        goto LABEL_41;
      }
      if ( v20 && !(unsigned int)MiChargeCommit((__int64)v21, v4, 0) )
      {
        MiReturnCrossPartitionCharges((__int64)v21, 0, v20 != 0, v4);
        CrossPartitionCharges = -1073741523;
LABEL_41:
        if ( !v33 )
        {
          ExAcquireSpinLockExclusive(v19);
        }
        return (unsigned int)CrossPartitionCharges;
      }
      if ( !(unsigned int)MiChargeResident(v21, v4, 0LL) )
      {
        if ( v20 )
        {
          MiReturnCommit((__int64)v21, v4, 0);
        }
        MiReturnCrossPartitionCharges((__int64)v21, 0, v20 != 0, v4);
        CrossPartitionCharges = -1073741801;
        goto LABEL_41;
      }
      a2 |= 0x20u;
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
      {
        v24 = 0;
        if ( _interlockedbittestandset(v19, 0x1Fu) )
        {
          v24 = ExpWaitForSpinLockExclusiveAndAcquire(v19, CurrentIrql);
        }
        for ( i = *v19; (*v19 & 0xBFFFFFFF) != 0x80000000; i = *v19 )
        {
          if ( (i & 0x40000000) == 0 )
          {
            _InterlockedOr(v19, 0x40000000u);
          }
          if ( (++v24 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v24);
          }
          else
          {
            _mm_pause();
          }
        }
      }
      else
      {
        ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(v19, CurrentIrql);
      }
      v3 = v28;
      v5 = v34;
      if ( (*(_DWORD *)(v28 + 56) & 0x20) == 0 )
      {
        if ( v30 )
        {
          if ( !BugCheckParameter2[1]
            || v4 != *((_DWORD *)BugCheckParameter2 + 11) - (*((_DWORD *)BugCheckParameter2 + 13) & 0x3FFFFFFF) )
          {
LABEL_76:
            ExReleaseSpinLockExclusiveFromDpcLevel(v19);
            if ( v34 != 17 )
            {
              if ( KiIrqlFlags )
              {
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v34);
              }
              __writecr8(v34);
            }
            v26 = *(_WORD *)(v28 + 60) & 0x3FF;
            v27 = *((_QWORD *)qword_140E30108 + v26);
            if ( v30 )
            {
              MiReturnCommit(*((_QWORD *)qword_140E30108 + v26), v4, 0);
            }
            MiReturnResident(v27, v4);
            MiReturnCrossPartitionCharges(v27, 0, v32, v4);
            if ( !v33 )
            {
              ExAcquireSpinLockExclusive(v19);
            }
            return 3221225994LL;
          }
          v5 = v34;
        }
        else
        {
          if ( v4 != MiGetCommittedPages((_QWORD *)v28) )
          {
            goto LABEL_76;
          }
          v5 = v34;
        }
      }
    }
    else
    {
      a2 |= 0x20u;
    }
  }
  v9 = *(_QWORD *)(v8 + 64);
  SubsectionHoldingCrossPartitionReferences = (ULONG_PTR)BugCheckParameter2;
  if ( (a2 & 8) == 0
    || (v15 = *(_BYTE *)(v8 + 62), (v15 & 0xC) != 0)
    || !v9 && (*(_DWORD *)(v8 + 92) & 0x10000) != 0
    || ((a2 & 0x80u) != 0
      ? (v16 = &MiSystemPartition)
      : (a2 & 0x10) != 0
      ? (v16 = 0LL)
      : (v16 = (ULONG *)*((_QWORD *)qword_140E30108
                        + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink))),
        v16 == *((ULONG **)qword_140E30108 + (*(_WORD *)(v8 + 60) & 0x3FF))) )
  {
LABEL_6:
    v11 = 2;
    goto LABEL_7;
  }
  if ( (v15 & 1) != 0 && (a2 & 0x100) == 0 )
  {
    ++dword_140E30110;
    v18 = 0;
    goto LABEL_30;
  }
  SubsectionHoldingCrossPartitionReferences = MiGetSubsectionHoldingCrossPartitionReferences((__int64)BugCheckParameter2);
  v17 = *(_DWORD *)(MiGetSubsectionHoldingCrossPartitionReferences(SubsectionHoldingCrossPartitionReferences) + 48) & 0x3FFFFFFF;
  if ( v17 == 0x3FFFFFFF )
  {
    goto LABEL_6;
  }
  if ( v17 )
  {
    goto LABEL_108;
  }
  if ( (a2 & 0x20) == 0 )
  {
    v18 = 1;
LABEL_30:
    if ( !v18 )
    {
      if ( v33 )
      {
        MiReleaseSpinLockExclusive((_DWORD *)(v3 + 72), v34);
      }
      return 3221227019LL;
    }
    v5 = v34;
    goto LABEL_32;
  }
  v29 = 3;
LABEL_108:
  MiUpdateSubsectionCrossPartitionRefs((_DWORD *)SubsectionHoldingCrossPartitionReferences, v17 + 1);
LABEL_7:
  if ( (*(_DWORD *)(v8 + 56) & 0x20) == 0 && *(_QWORD *)(v8 + 64) )
  {
    v12 = *(_DWORD *)(SubsectionHoldingCrossPartitionReferences + 32);
    if ( (v12 & 0x80000) != 0 )
    {
      v13 = *((_QWORD *)qword_140E30108
            + (*(_WORD *)(*(_QWORD *)SubsectionHoldingCrossPartitionReferences + 60LL) & 0x3FF));
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v13 + 1728));
      MiUnlinkUnusedSubsection((__int64 *)SubsectionHoldingCrossPartitionReferences);
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v13 + 1728));
      v11 = v29;
      v3 = v28;
    }
    if ( (v12 & 0x10000) == 0
      && (++*(_QWORD *)(SubsectionHoldingCrossPartitionReferences + 80) & 0x7FFFFFFFFFFFFFFFLL) == 0 )
    {
      KeBugCheckEx(0x1Au, 0x42000uLL, SubsectionHoldingCrossPartitionReferences, 0LL, 0LL);
    }
  }
  if ( v9 && (*(_DWORD *)(v8 + 56) & 0x20) == 0 )
  {
    *((_DWORD *)BugCheckParameter2 + 8) |= 1u;
  }
  if ( v11 == 2 && (a2 & 0x20) != 0 && v4 )
  {
    MiReleaseSpinLockExclusive((_DWORD *)(v3 + 72), v34);
    MiReturnCrossPartitionSectionCharges(*((_QWORD *)qword_140E30108 + (*(_WORD *)(v3 + 60) & 0x3FF)), v32, v4);
    if ( !v33 )
    {
      ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v3 + 72));
    }
  }
  else if ( v33 )
  {
    MiReleaseSpinLockExclusive((_DWORD *)(v3 + 72), v34);
  }
  return 0LL;
}
