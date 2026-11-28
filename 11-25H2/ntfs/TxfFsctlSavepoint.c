/*
 * XREFs of TxfFsctlSavepoint @ 0x14010AE5C
 * Callers:
 *     TxfFsctl @ 0x140260B48 (TxfFsctl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     TxfClearAllSavepoints @ 0x140113A60 (TxfClearAllSavepoints.c)
 *     TxfClearSavepoint @ 0x140113B78 (TxfClearSavepoint.c)
 *     TxfRollbackToSavepoint @ 0x14011C500 (TxfRollbackToSavepoint.c)
 *     TxfSetSavepoint @ 0x14011CC58 (TxfSetSavepoint.c)
 *     TxfDereferenceTransaction @ 0x140190344 (TxfDereferenceTransaction.c)
 *     TxfReferenceTransaction @ 0x14025B508 (TxfReferenceTransaction.c)
 */

__int64 __fastcall TxfFsctlSavepoint(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int128 *a4,
        unsigned int a5,
        int *a6,
        _DWORD *a7)
{
  __int128 *v7; // rdi
  int *v10; // r15
  int *v11; // rsi
  unsigned __int32 v12; // ebx
  unsigned int v13; // r8d
  __int64 v14; // rdx
  unsigned __int32 v15; // eax
  PVOID Object; // [rsp+58h] [rbp-40h] BYREF
  int *v18; // [rsp+60h] [rbp-38h]
  __int64 v19; // [rsp+68h] [rbp-30h] BYREF
  __int128 v20; // [rsp+70h] [rbp-28h] BYREF
  __int64 v21; // [rsp+A8h] [rbp+10h] BYREF

  v7 = a4;
  Object = 0LL;
  v21 = 0LL;
  v20 = 0LL;
  v10 = 0LL;
  v18 = 0LL;
  if ( !a4 || (v11 = a6, a4 != (__int128 *)a6) )
  {
    v12 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_34;
    v13 = 2693293;
    goto LABEL_33;
  }
  if ( IoIs32bitProcess(*(PIRP *)(a1 + 104)) )
  {
    if ( a3 >= 0xC && a5 >= 0xC )
    {
      v10 = v11;
      v18 = v11;
      *(_QWORD *)&v20 = *(int *)v7;
      *((_QWORD *)&v20 + 1) = *(_QWORD *)((char *)v7 + 4);
      v7 = &v20;
      v11 = (int *)&v20;
      a6 = (int *)&v20;
      goto LABEL_11;
    }
    v12 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_34;
    v13 = 2693308;
LABEL_33:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v13);
    goto LABEL_34;
  }
  if ( a3 < 0x10 || a5 < 0x10 )
  {
    v12 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_34;
    v13 = 2693340;
    goto LABEL_33;
  }
LABEL_11:
  v12 = ObReferenceObjectByHandle(*(HANDLE *)v7, 0, (POBJECT_TYPE)TmTransactionObjectType, 1, &Object, 0LL);
  if ( v12 )
    goto LABEL_34;
  v12 = TxfReferenceTransaction(0LL, 1, 0, 1, 1, (__int64)&v21);
  if ( v12 )
    goto LABEL_34;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v21 + 24) + 80LL), 1u);
  ++*(_DWORD *)(v21 + 4);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v21 + 24) + 80LL));
  v19 = v21;
  LOBYTE(v14) = 1;
  TxfDereferenceTransaction(&v19, v14);
  switch ( *((_DWORD *)v7 + 2) )
  {
    case 1:
      v15 = TxfSetSavepoint(v21, v11 + 3);
      break;
    case 2:
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v15 = TxfRollbackToSavepoint(v21, *((unsigned int *)v7 + 3));
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      break;
    case 4:
      v15 = TxfClearSavepoint(v21);
      break;
    case 0x10:
      v15 = TxfClearAllSavepoints(v21);
      break;
    default:
      v12 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x291939u);
      v11 = a6;
      v10 = v18;
      goto LABEL_25;
  }
  v12 = v15;
LABEL_25:
  if ( !v12 )
  {
    if ( IoIs32bitProcess(*(PIRP *)(a1 + 104)) )
    {
      v10[2] = v11[3];
      *a7 = 12;
    }
    else
    {
      *a7 = 16;
    }
  }
LABEL_34:
  if ( v21 )
    TxfDereferenceTransaction(&v21, 0LL);
  if ( Object )
    ObfDereferenceObject(Object);
  return v12;
}
