/*
 * XREFs of MiUnmapViewSubsections
 * Callers:
 *     MiDeleteVad
 * Callees:
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiCheckControlArea
 *     MiComputeCrossPartitionSectionCharges
 *     MiGetSubsectionHoldingCrossPartitionReferences
 *     MiInsertUnusedSubsection
 *     MiReturnCommit
 *     MiReturnCrossPartitionCharges
 *     MiReturnResident
 *     MiUpdateSubsectionCrossPartitionRefs
 */

void __fastcall MiUnmapViewSubsections(ULONG_PTR a1, ULONG_PTR a2, __int64 a3)
{
  unsigned __int64 v3; // rbp
  char v7; // r13
  unsigned __int8 CurrentIrql; // r12
  unsigned int v9; // esi
  int i; // edx
  char v11; // si
  unsigned __int64 v12; // rdi
  __int64 v13; // r13
  __int64 v14; // r8
  ULONG_PTR v15; // r10
  __int64 v16; // r9
  ULONG *v17; // rdx
  ULONG *v18; // rax
  __int64 v19; // rax
  __int64 SubsectionHoldingCrossPartitionReferences; // rax
  int v21; // r11d
  __int64 *v22; // rcx
  int v23; // r11d
  __int64 v24; // rbx
  __int64 v25; // [rsp+88h] [rbp+20h]

  v3 = 0LL;
  v25 = *(_QWORD *)(a1 + 64);
  v7 = v25 != 0;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    v9 = 0;
    if ( _interlockedbittestandset((volatile signed __int32 *)(a1 + 72), 0x1Fu) )
    {
      v9 = ExpWaitForSpinLockExclusiveAndAcquire((int *)(a1 + 72), CurrentIrql);
    }
    for ( i = *(_DWORD *)(a1 + 72); (i & 0xBFFFFFFF) != 0x80000000; i = *(_DWORD *)(a1 + 72) )
    {
      if ( (i & 0x40000000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(a1 + 72), 0x40000000u);
      }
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
  }
  else
  {
    ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented((int *)(a1 + 72), CurrentIrql);
  }
  if ( a2 )
  {
    v11 = 8;
    v12 = 0LL;
    v13 = *(_QWORD *)(*(_QWORD *)a2 + 64LL);
    do
    {
      if ( *(_QWORD *)(a2 + 8) )
      {
        v14 = *(_QWORD *)a2;
        v15 = a2;
        if ( *(_QWORD *)(*(_QWORD *)a2 + 64LL)
          && (*(_DWORD *)(v14 + 56) & 0x20) == 0
          && (*(_DWORD *)(a2 + 32) & 0x10000) == 0
          && !*(_QWORD *)(a2 + 80) )
        {
          KeBugCheckEx(0x1Au, 0x42001uLL, a2, 0LL, 0LL);
        }
        v16 = 0LL;
        if ( (v11 & 0xC) == 8
          && (*(_BYTE *)(v14 + 62) & 0xC) == 0
          && (*(_QWORD *)(v14 + 64) || (*(_DWORD *)(v14 + 92) & 0x10000) == 0) )
        {
          v17 = (ULONG *)*((_QWORD *)qword_140E30208 + (*(_WORD *)(v14 + 60) & 0x3FF));
          if ( (v11 & 0x10) != 0 )
          {
            v18 = 0LL;
          }
          else
          {
            v18 = v11 < 0
                ? &MiSystemPartition
                : (ULONG *)*((_QWORD *)qword_140E30208
                           + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink));
          }
          if ( v18 != v17 )
          {
            SubsectionHoldingCrossPartitionReferences = MiGetSubsectionHoldingCrossPartitionReferences(
                                                          a2,
                                                          v17,
                                                          v14,
                                                          0LL);
            v21 = *(_DWORD *)(MiGetSubsectionHoldingCrossPartitionReferences(SubsectionHoldingCrossPartitionReferences)
                            + 48) & 0x3FFFFFFF;
            if ( v21 != 0x3FFFFFFF )
            {
              MiUpdateSubsectionCrossPartitionRefs((_DWORD *)v15, v21 - 1);
              if ( v23 == 1 )
              {
                v16 = MiComputeCrossPartitionSectionCharges(v22);
              }
            }
          }
        }
        if ( *(_QWORD *)(v14 + 64) && (*(_DWORD *)(v14 + 56) & 0x20) == 0 && (*(_DWORD *)(v15 + 32) & 0x10000) == 0 )
        {
          v19 = *(_QWORD *)(v15 + 80);
          if ( !v19 )
          {
            KeBugCheckEx(0x1Au, 0x42001uLL, v15, 0LL, 0LL);
          }
          *(_QWORD *)(v15 + 80) = v19 - 1;
        }
        v12 += v16;
        if ( v13 && !*(_QWORD *)(a2 + 80) && (*(_DWORD *)(a2 + 32) & 0x10000) == 0 )
        {
          v12 += MiInsertUnusedSubsection((_DWORD *)a2);
        }
      }
      if ( a2 == a3 )
      {
        break;
      }
      a2 = *(_QWORD *)(a2 + 16);
      if ( !v13 )
      {
        v11 &= ~8u;
      }
    }
    while ( a2 );
    v7 = v25 != 0;
    v3 = v12;
  }
  *(__m128i *)(a1 + 40) = _mm_add_epi64(
                            _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff),
                            _mm_loadu_si128((const __m128i *)(a1 + 40)));
  if ( v3 )
  {
    v24 = *((_QWORD *)qword_140E30208 + (*(_WORD *)(a1 + 60) & 0x3FF));
    MiCheckControlArea(a1, CurrentIrql);
    if ( v25 )
    {
      MiReturnCommit(v24, v3, 0);
    }
    MiReturnResident(v24, v3);
    MiReturnCrossPartitionCharges(v24, 0, v7, v3);
  }
  else
  {
    MiCheckControlArea(a1, CurrentIrql);
  }
}
