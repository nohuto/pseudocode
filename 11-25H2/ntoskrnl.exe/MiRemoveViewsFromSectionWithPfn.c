/*
 * XREFs of MiRemoveViewsFromSectionWithPfn
 * Callers:
 *     MiDereferenceDataSubsections
 *     MiMapViewOfDataSection
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 *     MiReleaseReadListResources
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeBugCheckEx
 *     KiLowerIrqlProcessIrqlFlags
 *     MiComputeCrossPartitionSectionCharges
 *     MiControlAreaExemptFromCrossPartitionCharges
 *     MiGetSubsectionHoldingCrossPartitionReferences
 *     MiInsertUnusedSubsection
 *     MiReturnCrossPartitionSectionCharges
 *     MiUpdateSubsectionCrossPartitionRefs
 */

void __fastcall MiRemoveViewsFromSectionWithPfn(__int64 *BugCheckParameter2, unsigned __int64 a2, char a3)
{
  __int64 v3; // r13
  ULONG_PTR v4; // rbx
  LONG *v7; // r15
  KIRQL v8; // al
  __int64 v9; // rdx
  __int64 v10; // r9
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // r14
  __int64 v13; // r12
  ULONG_PTR v14; // r8
  __int64 v15; // r11
  ULONG *v16; // rax
  __int64 v17; // rax
  unsigned __int64 v18; // rax
  __int64 v19; // rdx
  __int64 SubsectionHoldingCrossPartitionReferences; // rax
  __int64 v21; // rdx
  int v22; // r10d
  __int64 *v23; // rcx
  int v24; // r10d
  BOOL v25; // [rsp+70h] [rbp+18h]

  v3 = *BugCheckParameter2;
  v4 = (ULONG_PTR)BugCheckParameter2;
  v7 = (LONG *)(*BugCheckParameter2 + 72);
  v25 = *(_QWORD *)(*BugCheckParameter2 + 64) != 0LL;
  v8 = ExAcquireSpinLockExclusive(v7);
  v10 = *(_QWORD *)v4;
  v11 = 0LL;
  v12 = v8;
  v13 = *(_QWORD *)(*(_QWORD *)v4 + 64LL);
  while ( 1 )
  {
    v14 = v4;
    if ( *(_QWORD *)(v10 + 64)
      && (*(_DWORD *)(v10 + 56) & 0x20) == 0
      && (*(_DWORD *)(v4 + 32) & 0x10000) == 0
      && !*(_QWORD *)(v4 + 80) )
    {
      KeBugCheckEx(0x1Au, 0x42001uLL, v4, 0LL, 0LL);
    }
    v15 = 0LL;
    if ( (a3 & 0xC) == 8 && !(unsigned int)MiControlAreaExemptFromCrossPartitionCharges(v10, v9, v4, v10) )
    {
      v9 = *((_QWORD *)qword_140E30208 + (*(_WORD *)(v10 + 60) & 0x3FF));
      if ( (a3 & 0x10) != 0 )
      {
        v16 = 0LL;
      }
      else
      {
        v16 = a3 < 0
            ? &MiSystemPartition
            : (ULONG *)*((_QWORD *)qword_140E30208
                       + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink));
      }
      if ( v16 != (ULONG *)v9 )
      {
        SubsectionHoldingCrossPartitionReferences = MiGetSubsectionHoldingCrossPartitionReferences(v4);
        v22 = *(_DWORD *)(MiGetSubsectionHoldingCrossPartitionReferences(
                            SubsectionHoldingCrossPartitionReferences,
                            v21,
                            SubsectionHoldingCrossPartitionReferences)
                        + 48) & 0x3FFFFFFF;
        if ( v22 != 0x3FFFFFFF )
        {
          MiUpdateSubsectionCrossPartitionRefs((_DWORD *)v14, v22 - 1);
          if ( v24 == 1 )
          {
            v15 = MiComputeCrossPartitionSectionCharges(v23);
          }
        }
      }
    }
    if ( *(_QWORD *)(v10 + 64) && (*(_DWORD *)(v10 + 56) & 0x20) == 0 && (*(_DWORD *)(v14 + 32) & 0x10000) == 0 )
    {
      v17 = *(_QWORD *)(v14 + 80);
      if ( !v17 )
      {
        KeBugCheckEx(0x1Au, 0x42001uLL, v14, 0LL, 0LL);
      }
      *(_QWORD *)(v14 + 80) = v17 - 1;
    }
    v11 += v15;
    if ( v13 && !*(_QWORD *)(v4 + 80) && (*(_DWORD *)(v4 + 32) & 0x10000) == 0 )
    {
      v11 += MiInsertUnusedSubsection((_DWORD *)v4);
    }
    if ( a2 )
    {
      v18 = *(unsigned int *)(v4 + 44);
      if ( a2 <= v18 )
      {
        break;
      }
      a2 -= v18;
    }
    v4 = *(_QWORD *)(v4 + 16);
    if ( !v13 )
    {
      a3 &= ~8u;
    }
    if ( !v4 )
    {
      break;
    }
    v10 = *(_QWORD *)v4;
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(v7);
  if ( (_BYTE)v12 != 17 )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v19) = v12;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v19);
    }
    __writecr8(v12);
  }
  if ( v11 )
  {
    MiReturnCrossPartitionSectionCharges(*((_QWORD *)qword_140E30208 + (*(_WORD *)(v3 + 60) & 0x3FF)), v25, v11);
  }
}
