/*
 * XREFs of MiRemoveViewsFromSection
 * Callers:
 *     MiConvertStaticSubsections
 *     MiRemoveMappedPtes
 *     MiRemoveSystemCacheReferences
 *     MmUnmapViewInSystemCache
 * Callees:
 *     KeBugCheckEx
 *     MiComputeCrossPartitionSectionCharges
 *     MiGetSubsectionHoldingCrossPartitionReferences
 *     MiInsertUnusedSubsection
 *     MiUpdateSubsectionCrossPartitionRefs
 */

__int64 __fastcall MiRemoveViewsFromSection(__int64 *BugCheckParameter2, unsigned __int64 a2, char a3)
{
  __int64 v3; // r9
  ULONG_PTR v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // r14
  ULONG_PTR v9; // r8
  __int64 v10; // r10
  ULONG *v11; // rdx
  ULONG *v12; // rax
  __int64 v13; // rax
  unsigned __int64 v14; // rax
  __int64 SubsectionHoldingCrossPartitionReferences; // rax
  __int64 v17; // rdx
  int v18; // r11d
  __int64 *v19; // rcx
  int v20; // r11d

  v3 = *BugCheckParameter2;
  v6 = (ULONG_PTR)BugCheckParameter2;
  v7 = 0LL;
  v8 = *(_QWORD *)(*BugCheckParameter2 + 64);
  while ( 1 )
  {
    v9 = v6;
    if ( *(_QWORD *)(v3 + 64)
      && (*(_DWORD *)(v3 + 56) & 0x20) == 0
      && (*(_DWORD *)(v6 + 32) & 0x10000) == 0
      && !*(_QWORD *)(v6 + 80) )
    {
      KeBugCheckEx(0x1Au, 0x42001uLL, v6, 0LL, 0LL);
    }
    v10 = 0LL;
    if ( (a3 & 0xC) == 8
      && (*(_BYTE *)(v3 + 62) & 0xC) == 0
      && (*(_QWORD *)(v3 + 64) || (*(_DWORD *)(v3 + 92) & 0x10000) == 0) )
    {
      v11 = (ULONG *)*((_QWORD *)qword_140E30108 + (*(_WORD *)(v3 + 60) & 0x3FF));
      if ( (a3 & 0x10) != 0 )
      {
        v12 = 0LL;
      }
      else
      {
        v12 = a3 < 0
            ? &MiSystemPartition
            : (ULONG *)*((_QWORD *)qword_140E30108
                       + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink));
      }
      if ( v12 != v11 )
      {
        SubsectionHoldingCrossPartitionReferences = MiGetSubsectionHoldingCrossPartitionReferences(v6, v11, v6);
        v18 = *(_DWORD *)(MiGetSubsectionHoldingCrossPartitionReferences(
                            SubsectionHoldingCrossPartitionReferences,
                            v17,
                            SubsectionHoldingCrossPartitionReferences)
                        + 48) & 0x3FFFFFFF;
        if ( v18 != 0x3FFFFFFF )
        {
          MiUpdateSubsectionCrossPartitionRefs((_DWORD *)v9, v18 - 1);
          if ( v20 == 1 )
          {
            v10 = MiComputeCrossPartitionSectionCharges(v19);
          }
        }
      }
    }
    if ( *(_QWORD *)(v3 + 64) && (*(_DWORD *)(v3 + 56) & 0x20) == 0 && (*(_DWORD *)(v9 + 32) & 0x10000) == 0 )
    {
      v13 = *(_QWORD *)(v9 + 80);
      if ( !v13 )
      {
        KeBugCheckEx(0x1Au, 0x42001uLL, v9, 0LL, 0LL);
      }
      *(_QWORD *)(v9 + 80) = v13 - 1;
    }
    v7 += v10;
    if ( v8 && !*(_QWORD *)(v6 + 80) && (*(_DWORD *)(v6 + 32) & 0x10000) == 0 )
    {
      v7 += MiInsertUnusedSubsection((_DWORD *)v6);
    }
    if ( a2 )
    {
      v14 = *(unsigned int *)(v6 + 44);
      if ( a2 <= v14 )
      {
        return v7;
      }
      a2 -= v14;
    }
    v6 = *(_QWORD *)(v6 + 16);
    if ( !v8 )
    {
      a3 &= ~8u;
    }
    if ( !v6 )
    {
      break;
    }
    v3 = *(_QWORD *)v6;
  }
  return v7;
}
