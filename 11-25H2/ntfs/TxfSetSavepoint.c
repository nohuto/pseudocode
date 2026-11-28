/*
 * XREFs of TxfSetSavepoint @ 0x14011CC58
 * Callers:
 *     TxfFsctlSavepoint @ 0x14010AE5C (TxfFsctlSavepoint.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceTransaction @ 0x140190344 (TxfDereferenceTransaction.c)
 *     TxfTransFreeze @ 0x1401E9E8C (TxfTransFreeze.c)
 */

__int64 __fastcall TxfSetSavepoint(const CLFS_LSN *a1, int *a2)
{
  unsigned int v4; // ebx
  unsigned int v5; // r8d
  int v6; // eax
  CLFS_LSN *v7; // rsi
  const CLFS_LSN *ullOffset; // rdx
  char *v9; // rax
  ULONGLONG *v10; // rax
  ULONGLONG v11; // rcx
  __int64 v12; // rdx
  const CLFS_LSN *v14; // [rsp+60h] [rbp+18h] BYREF

  v4 = 0;
  TxfTransFreeze(a1, 0LL);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a1[3].ullOffset + 80), 1u);
  if ( (a1[2].offset.idxRecord & 0x80u) == 0 )
  {
    if ( a1[56].offset.idxRecord )
    {
      v4 = -1072103352;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_13;
      v5 = 3216475;
      goto LABEL_4;
    }
    v6 = a1[44].offset.idxRecord + 1;
    a1[44].offset.idxRecord = v6;
    *a2 = v6;
    v7 = (CLFS_LSN *)&a1[40];
    ullOffset = (const CLFS_LSN *)a1[40].ullOffset;
    if ( ullOffset == &a1[40] || ClfsLsnGreater(a1 + 6, ullOffset - 2) )
    {
      v9 = (char *)ExAllocateFromLookasideListEx(&TxfSavepointLookasideList);
      *(_OWORD *)v9 = 0LL;
      *((_OWORD *)v9 + 1) = 0LL;
      *((_OWORD *)v9 + 2) = 0LL;
      *(_DWORD *)v9 = 3147545;
      *((CLFS_LSN *)v9 + 1) = a1[5];
      *((CLFS_LSN *)v9 + 2) = a1[6];
      *((_DWORD *)v9 + 1) = *a2;
      v10 = (ULONGLONG *)(v9 + 32);
      v11 = v7->ullOffset;
      if ( *(CLFS_LSN **)(v7->ullOffset + 8) != v7 )
        __fastfail(3u);
      *v10 = v11;
      v10[1] = (ULONGLONG)v7;
      *(_QWORD *)(v11 + 8) = v10;
      v7->ullOffset = (ULONGLONG)v10;
    }
  }
  else
  {
    v4 = -1072103421;
    if ( NtfsStatusDebugFlags )
    {
      v5 = 3216465;
LABEL_4:
      NtfsStatusTraceAndDebugInternal(0LL, v4, v5);
    }
  }
LABEL_13:
  ExReleaseResourceLite((PERESOURCE)(a1[3].ullOffset + 80));
  v14 = a1;
  LOBYTE(v12) = 1;
  TxfDereferenceTransaction(&v14, v12);
  return v4;
}
