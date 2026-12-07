/*
 * XREFs of MiInsertUnusedSubsectionInternal
 * Callers:
 *     MiDeleteCachedSubsection
 *     MiInsertUnusedSubsection
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSetEvent
 *     MiUpdateSubsectionCrossPartitionRefs
 */

__int64 __fastcall MiInsertUnusedSubsectionInternal(_DWORD *a1, __int64 a2)
{
  int v2; // ebp
  __int64 v3; // r15
  unsigned __int64 v6; // rbx
  __int64 v7; // rsi
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rbx
  __int64 v10; // rbx
  unsigned int v11; // r8d
  _QWORD *v12; // rax
  __int64 v13; // rcx
  _QWORD *v14; // rdx
  _QWORD *v15; // rdx

  v2 = 0;
  v3 = (unsigned int)a1[11];
  v6 = 8 * v3;
  v7 = *((_QWORD *)qword_140E30208 + (*(_WORD *)(*(_QWORD *)a1 + 60LL) & 0x3FF));
  if ( (unsigned __int64)(8 * v3) <= 0xFE0 )
  {
    v8 = v6 + 31;
    goto LABEL_7;
  }
  if ( ((8 * (_WORD)v3) & 0xFFFu) <= 0xFC0 && v6 < 0x10000 )
  {
    v8 = v6 + 15;
LABEL_7:
    v9 = v8 & 0xFFFFFFFFFFFFFFF0uLL;
    goto LABEL_8;
  }
  v9 = (v6 + 4095) & 0xFFFFFFFFFFFFF000uLL;
LABEL_8:
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v7 + 1728));
  a1[8] |= 0x80000u;
  *(_QWORD *)(v7 + 2104) += v9;
  _InterlockedAdd64(&qword_140E2CE98, v9);
  v10 = 0LL;
  if ( (*(_BYTE *)(*(_QWORD *)a1 + 62LL) & 0xC) == 0 && (a1[12] & 0x3FFFFFFF) != 0 )
  {
    MiUpdateSubsectionCrossPartitionRefs(a1, 0);
    v10 = a1[11] - (v11 & a1[13]);
  }
  v12 = a1 + 22;
  if ( a1[26] )
  {
    v13 = v7 + 2112;
    if ( a2 )
    {
      v13 = *(_QWORD *)(a2 + 16);
    }
    v14 = *(_QWORD **)(v13 + 8);
    if ( *v14 == v13 )
    {
      *v12 = v13;
      *((_QWORD *)a1 + 12) = v14;
      *v14 = v12;
      *(_QWORD *)(v13 + 8) = v12;
      goto LABEL_20;
    }
LABEL_17:
    __fastfail(3u);
  }
  v15 = *(_QWORD **)(v7 + 2136);
  if ( *v15 != v7 + 2128 )
  {
    goto LABEL_17;
  }
  *v12 = v7 + 2128;
  *((_QWORD *)a1 + 12) = v15;
  *v15 = v12;
  *(_QWORD *)(v7 + 2136) = v12;
  *(_QWORD *)(v7 + 1808) += v3;
  if ( *(_QWORD *)(v7 + 1808) >= 0x20000uLL )
  {
    v2 = 1;
  }
LABEL_20:
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v7 + 1728));
  if ( v2 )
  {
    KeSetEvent((PRKEVENT)(v7 + 1760), 0, 0);
  }
  return v10;
}
