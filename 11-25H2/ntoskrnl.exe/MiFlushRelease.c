/*
 * XREFs of MiFlushRelease
 * Callers:
 *     MiCommitFileBackedSection
 *     MiFreeOverlappedFlushEntry
 *     MmFlushSection
 *     MmFlushVirtualMemory
 *     MmTrimSection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     KeBugCheckEx
 *     MiCheckControlArea
 *     MiComputeCrossPartitionSectionCharges
 *     MiControlAreaExemptFromCrossPartitionCharges
 *     MiGetSubsectionHoldingCrossPartitionReferences
 *     MiInsertUnusedSubsection
 *     MiReturnCrossPartitionSectionCharges
 *     MiUpdateSubsectionCrossPartitionRefs
 */

LONG __fastcall MiFlushRelease(__int64 a1, ULONG_PTR a2, ULONG_PTR a3)
{
  unsigned __int64 v6; // rdi
  __int64 v7; // rbx
  KIRQL v8; // al
  __int64 v9; // rdx
  char v10; // bp
  ULONG_PTR v11; // rbx
  __int64 v12; // r12
  __int64 v13; // r15
  char v14; // bp
  ULONG_PTR v15; // rbx
  __int64 v16; // r14
  __int64 v17; // r15
  LONG result; // eax
  __int64 v19; // r8
  ULONG_PTR v20; // r10
  __int64 v21; // r8
  ULONG_PTR v22; // r10
  __int64 v23; // r9
  ULONG *v24; // rax
  __int64 v25; // rax
  __int64 v26; // r9
  ULONG *v27; // rax
  __int64 v28; // rax
  __int64 SubsectionHoldingCrossPartitionReferences; // rax
  int v30; // r11d
  __int64 *v31; // rcx
  int v32; // r11d
  __int64 v33; // rax
  int v34; // r11d
  __int64 *v35; // rcx
  int v36; // r11d
  KIRQL v37; // [rsp+70h] [rbp+8h]
  __int64 v38; // [rsp+78h] [rbp+10h]

  v6 = 0LL;
  v7 = *((_QWORD *)qword_140E30208 + (*(_WORD *)(a1 + 60) & 0x3FF));
  v38 = v7;
  v8 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
  v37 = v8;
  if ( a2 )
  {
    v10 = 0;
    v11 = a2;
    v12 = 0LL;
    v13 = *(_QWORD *)(*(_QWORD *)a2 + 64LL);
    do
    {
      if ( *(_QWORD *)(v11 + 8) )
      {
        v19 = *(_QWORD *)v11;
        v20 = v11;
        if ( *(_QWORD *)(*(_QWORD *)v11 + 64LL)
          && (*(_DWORD *)(v19 + 56) & 0x20) == 0
          && (*(_DWORD *)(v11 + 32) & 0x10000) == 0
          && !*(_QWORD *)(v11 + 80) )
        {
          KeBugCheckEx(0x1Au, 0x42001uLL, v11, 0LL, 0LL);
        }
        v23 = 0LL;
        if ( (v10 & 0xC) == 8
          && !(unsigned int)MiControlAreaExemptFromCrossPartitionCharges(*(_QWORD *)v11, v9, v19, 0LL) )
        {
          v9 = *((_QWORD *)qword_140E30208 + (*(_WORD *)(v19 + 60) & 0x3FF));
          if ( (v10 & 0x10) != 0 )
          {
            v24 = 0LL;
          }
          else
          {
            v24 = v10 < 0
                ? &MiSystemPartition
                : (ULONG *)*((_QWORD *)qword_140E30208
                           + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink));
          }
          if ( v24 != (ULONG *)v9 )
          {
            SubsectionHoldingCrossPartitionReferences = MiGetSubsectionHoldingCrossPartitionReferences(v11);
            v30 = *(_DWORD *)(MiGetSubsectionHoldingCrossPartitionReferences(SubsectionHoldingCrossPartitionReferences)
                            + 48) & 0x3FFFFFFF;
            if ( v30 != 0x3FFFFFFF )
            {
              MiUpdateSubsectionCrossPartitionRefs((_DWORD *)v20, v30 - 1);
              if ( v32 == 1 )
              {
                v23 = MiComputeCrossPartitionSectionCharges(v31);
              }
            }
          }
        }
        if ( *(_QWORD *)(v19 + 64) && (*(_DWORD *)(v19 + 56) & 0x20) == 0 && (*(_DWORD *)(v20 + 32) & 0x10000) == 0 )
        {
          v25 = *(_QWORD *)(v20 + 80);
          if ( !v25 )
          {
            KeBugCheckEx(0x1Au, 0x42001uLL, v20, 0LL, 0LL);
          }
          *(_QWORD *)(v20 + 80) = v25 - 1;
        }
        v12 += v23;
        if ( v13 && !*(_QWORD *)(v11 + 80) && (*(_DWORD *)(v11 + 32) & 0x10000) == 0 )
        {
          v12 += MiInsertUnusedSubsection((_DWORD *)v11);
        }
      }
      if ( v11 == a2 )
      {
        break;
      }
      v11 = *(_QWORD *)(v11 + 16);
      if ( !v13 )
      {
        v10 &= ~8u;
      }
    }
    while ( v11 );
    v14 = 0;
    v15 = a3;
    v16 = 0LL;
    v17 = *(_QWORD *)(*(_QWORD *)a3 + 64LL);
    do
    {
      if ( *(_QWORD *)(v15 + 8) )
      {
        v21 = *(_QWORD *)v15;
        v22 = v15;
        if ( *(_QWORD *)(*(_QWORD *)v15 + 64LL)
          && (*(_DWORD *)(v21 + 56) & 0x20) == 0
          && (*(_DWORD *)(v15 + 32) & 0x10000) == 0
          && !*(_QWORD *)(v15 + 80) )
        {
          KeBugCheckEx(0x1Au, 0x42001uLL, v15, 0LL, 0LL);
        }
        v26 = 0LL;
        if ( (v14 & 0xC) == 8
          && !(unsigned int)MiControlAreaExemptFromCrossPartitionCharges(*(_QWORD *)v15, v9, v21, 0LL) )
        {
          v9 = *((_QWORD *)qword_140E30208 + (*(_WORD *)(v21 + 60) & 0x3FF));
          if ( (v14 & 0x10) != 0 )
          {
            v27 = 0LL;
          }
          else
          {
            v27 = v14 < 0
                ? &MiSystemPartition
                : (ULONG *)*((_QWORD *)qword_140E30208
                           + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink));
          }
          if ( v27 != (ULONG *)v9 )
          {
            v33 = MiGetSubsectionHoldingCrossPartitionReferences(v15);
            v34 = *(_DWORD *)(MiGetSubsectionHoldingCrossPartitionReferences(v33) + 48) & 0x3FFFFFFF;
            if ( v34 != 0x3FFFFFFF )
            {
              MiUpdateSubsectionCrossPartitionRefs((_DWORD *)v22, v34 - 1);
              if ( v36 == 1 )
              {
                v26 = MiComputeCrossPartitionSectionCharges(v35);
              }
            }
          }
        }
        if ( *(_QWORD *)(v21 + 64) && (*(_DWORD *)(v21 + 56) & 0x20) == 0 && (*(_DWORD *)(v22 + 32) & 0x10000) == 0 )
        {
          v28 = *(_QWORD *)(v22 + 80);
          if ( !v28 )
          {
            KeBugCheckEx(0x1Au, 0x42001uLL, v22, 0LL, 0LL);
          }
          *(_QWORD *)(v22 + 80) = v28 - 1;
        }
        v16 += v26;
        if ( v17 && !*(_QWORD *)(v15 + 80) && (*(_DWORD *)(v15 + 32) & 0x10000) == 0 )
        {
          v16 += MiInsertUnusedSubsection((_DWORD *)v15);
        }
      }
      if ( v15 == a3 )
      {
        break;
      }
      v15 = *(_QWORD *)(v15 + 16);
      if ( !v17 )
      {
        v14 &= ~8u;
      }
    }
    while ( v15 );
    v8 = v37;
    v6 = v16 + v12;
    v7 = v38;
  }
  --*(_QWORD *)(a1 + 40);
  result = MiCheckControlArea(a1, v8);
  if ( v6 )
  {
    return MiReturnCrossPartitionSectionCharges(v7, 1, v6);
  }
  return result;
}
