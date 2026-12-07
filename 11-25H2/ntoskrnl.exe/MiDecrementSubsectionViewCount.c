/*
 * XREFs of MiDecrementSubsectionViewCount
 * Callers:
 *     MiAppendSubsectionChain
 *     MiCreatePrototypePtes
 *     MiDecrementSubsection
 *     MiDeleteCachedSubsection
 *     MiDeleteControlArea
 *     MiDeleteSubsectionPages
 *     MiExtendSection
 *     MiFlushSection
 *     MiReturnCrossPartitionControlAreaCharges
 *     MiUpControlAreaRefs
 *     MmPurgeSection
 * Callees:
 *     KeBugCheckEx
 *     MiComputeCrossPartitionSectionCharges
 *     MiGetSubsectionHoldingCrossPartitionReferences
 *     MiUpdateSubsectionCrossPartitionRefs
 */

__int64 __fastcall MiDecrementSubsectionViewCount(__int64 *BugCheckParameter2, __int64 Blink_high)
{
  __int64 v2; // r8
  ULONG_PTR v3; // r10
  __int64 v4; // r9
  __int64 v5; // rax
  ULONG *v7; // rax
  __int64 SubsectionHoldingCrossPartitionReferences; // rax
  int v9; // r11d
  __int64 *v10; // rcx
  int v11; // r11d

  v2 = *BugCheckParameter2;
  v3 = (ULONG_PTR)BugCheckParameter2;
  if ( *(_QWORD *)(*BugCheckParameter2 + 64)
    && (*(_DWORD *)(v2 + 56) & 0x20) == 0
    && (BugCheckParameter2[4] & 0x10000) == 0
    && !BugCheckParameter2[10] )
  {
    KeBugCheckEx(0x1Au, 0x42001uLL, (ULONG_PTR)BugCheckParameter2, 0LL, 0LL);
  }
  v4 = 0LL;
  if ( (Blink_high & 4) == 0
    && (Blink_high & 8) != 0
    && (*(_BYTE *)(v2 + 62) & 0xC) == 0
    && (*(_QWORD *)(v2 + 64) || (*(_DWORD *)(v2 + 92) & 0x10000) == 0) )
  {
    if ( (Blink_high & 0x10) != 0 )
    {
      v7 = 0LL;
    }
    else if ( (Blink_high & 0x80u) != 0LL )
    {
      v7 = &MiSystemPartition;
    }
    else
    {
      Blink_high = HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink);
      v7 = (ULONG *)*((_QWORD *)qword_140E30208 + Blink_high);
    }
    if ( v7 != *((ULONG **)qword_140E30208 + (*(_WORD *)(v2 + 60) & 0x3FF)) )
    {
      SubsectionHoldingCrossPartitionReferences = MiGetSubsectionHoldingCrossPartitionReferences(
                                                    (__int64)BugCheckParameter2,
                                                    Blink_high,
                                                    v2,
                                                    0LL);
      v9 = *(_DWORD *)(MiGetSubsectionHoldingCrossPartitionReferences(SubsectionHoldingCrossPartitionReferences) + 48) & 0x3FFFFFFF;
      if ( v9 != 0x3FFFFFFF )
      {
        MiUpdateSubsectionCrossPartitionRefs((_DWORD *)v3, v9 - 1);
        if ( v11 == 1 )
        {
          v4 = MiComputeCrossPartitionSectionCharges(v10);
        }
      }
    }
  }
  if ( *(_QWORD *)(v2 + 64) && (*(_DWORD *)(v2 + 56) & 0x20) == 0 && (*(_DWORD *)(v3 + 32) & 0x10000) == 0 )
  {
    v5 = *(_QWORD *)(v3 + 80);
    if ( !v5 )
    {
      KeBugCheckEx(0x1Au, 0x42001uLL, v3, 0LL, 0LL);
    }
    *(_QWORD *)(v3 + 80) = v5 - 1;
  }
  return v4;
}
