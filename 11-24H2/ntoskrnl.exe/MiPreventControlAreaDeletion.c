/*
 * XREFs of MiPreventControlAreaDeletion
 * Callers:
 *     MiLocateSharedPageViews
 *     MiPurgeBadFileOnlyPages
 *     MiTrimSharedPage
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiIncrementSubsectionViewCount
 *     MiRemoveUnusedSegment
 */

__int64 __fastcall MiPreventControlAreaDeletion(__int64 a1, __int64 *a2, _QWORD *a3)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v7; // rbx
  __int64 v8; // rdi
  int v9; // ecx
  __int64 v10; // rbp
  __int64 v11; // r12
  __int64 *v12; // rcx
  __int64 *v14; // rdx
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v3 = qword_140E2DD00;
  v4 = *(_QWORD *)(a1 + 16);
  *a3 = 0LL;
  *a2 = 0LL;
  if ( v3 && (v4 & 0x10) == 0 )
  {
    v4 &= ~v3;
  }
  v7 = v4 >> 16;
  if ( (*(_DWORD *)(v7 + 32) & 0x20000) != 0 )
  {
    return 0LL;
  }
  v8 = *(_QWORD *)v7;
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(*(_QWORD *)v7 + 72LL));
  v9 = *(_DWORD *)(v8 + 56);
  if ( v9 & 1 | ((v9 & 2) != 0) )
  {
    goto LABEL_17;
  }
  if ( (v9 & 0x20) == 0 )
  {
    if ( (*(_DWORD *)(v7 + 32) & 0x10000) == 0 && *(_QWORD *)(v7 + 8) && !*(_DWORD *)(v7 + 108) )
    {
      v10 = *(_QWORD *)v7;
      v11 = *(_QWORD *)(*(_QWORD *)v7 + 64LL);
      if ( (int)MiIncrementSubsectionViewCount((__int64 *)v7, 0) > 1 && v11 && (*(_DWORD *)(v10 + 56) & 0x20) == 0 )
      {
        *(_DWORD *)(v7 + 32) |= 1u;
      }
      *a2 = v7;
      goto LABEL_13;
    }
LABEL_17:
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v8 + 72));
    return 0LL;
  }
LABEL_13:
  v12 = *(__int64 **)(v8 + 80);
  if ( v12 )
  {
    do
    {
      v14 = (__int64 *)*v12;
      if ( (v12[1] & 4) != 0 )
      {
        *((_DWORD *)v12 + 3) = 1;
      }
      v12 = v14;
    }
    while ( v14 );
  }
  ++*(_DWORD *)(v8 + 76);
  *a3 = 0LL;
  MiRemoveUnusedSegment(v8);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    *(_DWORD *)(v8 + 72) = 0;
  }
  else
  {
    ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)(v8 + 72), retaddr);
  }
  return v8;
}
