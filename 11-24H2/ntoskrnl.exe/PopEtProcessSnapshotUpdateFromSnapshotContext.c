/*
 * XREFs of PopEtProcessSnapshotUpdateFromSnapshotContext
 * Callers:
 *     PopEtProcessSnapshotUpdate
 * Callees:
 *     PopEtStringReference
 *     RtlInternEntryDereference
 */

__int16 __fastcall PopEtProcessSnapshotUpdateFromSnapshotContext(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  __int64 v4; // r14
  volatile signed __int64 *v6; // rdx
  __int64 v7; // rbp
  __int64 v8; // rdi
  _OWORD *v9; // rax
  _OWORD *v10; // rcx
  __int64 v11; // rdx
  __int128 v12; // xmm1
  __int16 result; // ax

  v2 = a2[1];
  v4 = a2[2];
  v6 = *(volatile signed __int64 **)(a1 + 24);
  v7 = *(_QWORD *)(v2 + 1640);
  v8 = *(_QWORD *)(v7 + 464);
  if ( v6 )
  {
    RtlInternEntryDereference(PopEtGlobals + 56, v6);
  }
  *(_QWORD *)(a1 + 24) = v8;
  if ( v8 )
  {
    PopEtStringReference(v8);
  }
  v9 = (_OWORD *)a2[3];
  v10 = (_OWORD *)(a1 + 48);
  v11 = 3LL;
  do
  {
    *v10 = *v9;
    v10[1] = v9[1];
    v10[2] = v9[2];
    v10[3] = v9[3];
    v10[4] = v9[4];
    v10[5] = v9[5];
    v10[6] = v9[6];
    v10 += 8;
    v12 = v9[7];
    v9 += 8;
    *(v10 - 1) = v12;
    --v11;
  }
  while ( v11 );
  *v10 = *v9;
  v10[1] = v9[1];
  v10[2] = v9[2];
  *((_QWORD *)v10 + 6) = *((_QWORD *)v9 + 6);
  *(_DWORD *)(a1 + 488) = *(_DWORD *)(v7 + 476);
  result = *(_WORD *)(v4 + 36) & *(_WORD *)(v7 + 472);
  *(_WORD *)(a1 + 44) = result;
  return result;
}
