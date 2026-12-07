/*
 * XREFs of MiDecrementSubsections
 * Callers:
 *     MiAddViewsForSection
 *     MiReleaseFaultCharges
 *     MiUpControlAreaRefs
 *     MiUpdateActiveSubsection
 *     MmPurgeSection
 * Callees:
 *     KeBugCheckEx
 *     MiComputeCrossPartitionSectionCharges
 *     MiGetSubsectionHoldingCrossPartitionReferences
 *     MiInsertUnusedSubsection
 *     MiUpdateSubsectionCrossPartitionRefs
 */

__int64 __fastcall MiDecrementSubsections(ULONG_PTR BugCheckParameter2, __int64 a2, char a3)
{
  ULONG_PTR v5; // rbx
  __int64 v6; // rsi
  __int64 v7; // r14
  __int64 v9; // r8
  ULONG_PTR v10; // r10
  __int64 v11; // r9
  ULONG *v12; // rdx
  ULONG *v13; // rax
  __int64 v14; // rax
  __int64 SubsectionHoldingCrossPartitionReferences; // rax
  int v16; // r11d
  __int64 *v17; // rcx
  int v18; // r11d

  v5 = BugCheckParameter2;
  v6 = 0LL;
  v7 = *(_QWORD *)(*(_QWORD *)BugCheckParameter2 + 64LL);
  do
  {
    if ( *(_QWORD *)(v5 + 8) )
    {
      v9 = *(_QWORD *)v5;
      v10 = v5;
      if ( *(_QWORD *)(*(_QWORD *)v5 + 64LL)
        && (*(_DWORD *)(v9 + 56) & 0x20) == 0
        && (*(_DWORD *)(v5 + 32) & 0x10000) == 0
        && !*(_QWORD *)(v5 + 80) )
      {
        KeBugCheckEx(0x1Au, 0x42001uLL, v5, 0LL, 0LL);
      }
      v11 = 0LL;
      if ( (a3 & 0xC) == 8
        && (*(_BYTE *)(v9 + 62) & 0xC) == 0
        && (*(_QWORD *)(v9 + 64) || (*(_DWORD *)(v9 + 92) & 0x10000) == 0) )
      {
        v12 = (ULONG *)*((_QWORD *)qword_140E30208 + (*(_WORD *)(v9 + 60) & 0x3FF));
        if ( (a3 & 0x10) != 0 )
        {
          v13 = 0LL;
        }
        else
        {
          v13 = a3 < 0
              ? &MiSystemPartition
              : (ULONG *)*((_QWORD *)qword_140E30208
                         + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink));
        }
        if ( v13 != v12 )
        {
          SubsectionHoldingCrossPartitionReferences = MiGetSubsectionHoldingCrossPartitionReferences(v5, v12, v9, 0LL);
          v16 = *(_DWORD *)(MiGetSubsectionHoldingCrossPartitionReferences(SubsectionHoldingCrossPartitionReferences)
                          + 48) & 0x3FFFFFFF;
          if ( v16 != 0x3FFFFFFF )
          {
            MiUpdateSubsectionCrossPartitionRefs((_DWORD *)v10, v16 - 1);
            if ( v18 == 1 )
            {
              v11 = MiComputeCrossPartitionSectionCharges(v17);
            }
          }
        }
      }
      if ( *(_QWORD *)(v9 + 64) && (*(_DWORD *)(v9 + 56) & 0x20) == 0 && (*(_DWORD *)(v10 + 32) & 0x10000) == 0 )
      {
        v14 = *(_QWORD *)(v10 + 80);
        if ( !v14 )
        {
          KeBugCheckEx(0x1Au, 0x42001uLL, v10, 0LL, 0LL);
        }
        *(_QWORD *)(v10 + 80) = v14 - 1;
      }
      v6 += v11;
      if ( v7 && !*(_QWORD *)(v5 + 80) && (*(_DWORD *)(v5 + 32) & 0x10000) == 0 )
      {
        v6 += MiInsertUnusedSubsection((_DWORD *)v5);
      }
    }
    if ( v5 == a2 )
    {
      break;
    }
    v5 = *(_QWORD *)(v5 + 16);
    if ( !v7 )
    {
      a3 &= ~8u;
    }
  }
  while ( v5 );
  return v6;
}
