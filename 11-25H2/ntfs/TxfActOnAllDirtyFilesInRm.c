/*
 * XREFs of TxfActOnAllDirtyFilesInRm @ 0x140288F0C
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x140005560 (NtfsPreRequestProcessingExtend.c)
 *     TxfRollforwardUndo @ 0x14010E488 (TxfRollforwardUndo.c)
 *     TxfAdvanceBaseLsn @ 0x140112018 (TxfAdvanceBaseLsn.c)
 *     TxfAsyncCheckpoint @ 0x140112BD0 (TxfAsyncCheckpoint.c)
 *     TxfRollforwardRedo @ 0x140262844 (TxfRollforwardRedo.c)
 *     TxfShutdownRm @ 0x140274288 (TxfShutdownRm.c)
 * Callees:
 *     TxfReleaseTxfFcbCheckDelete @ 0x140039BA0 (TxfReleaseTxfFcbCheckDelete.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     TxfTransMgrSearchAddTrans @ 0x14018F548 (TxfTransMgrSearchAddTrans.c)
 *     TxfDereferenceTransaction @ 0x140190344 (TxfDereferenceTransaction.c)
 *     TxfActOnFile @ 0x1401EA664 (TxfActOnFile.c)
 *     TxfDereferenceTxfFcb @ 0x1401EBFD8 (TxfDereferenceTxfFcb.c)
 *     LfsFlushToLsn @ 0x1401F9550 (LfsFlushToLsn.c)
 */

__int64 __fastcall TxfActOnAllDirtyFilesInRm(__int64 a1, __int64 a2, char a3, CLFS_LSN *a4, CLFS_LSN *a5, _QWORD *a6)
{
  int v8; // r12d
  char v9; // dl
  int v10; // eax
  int v11; // esi
  int v12; // r14d
  CLFS_LSN *v13; // rbx
  __int64 *v14; // rdi
  __int64 *ullOffset; // rcx
  __int64 **v16; // rax
  struct _ERESOURCE *v17; // rcx
  int v18; // eax
  __int64 v19; // rcx
  CLFS_LSN v20; // rcx
  __int64 **v21; // rax
  struct _ERESOURCE *v22; // rcx
  char v24; // [rsp+40h] [rbp-A8h]
  GUID *v25; // [rsp+48h] [rbp-A0h] BYREF
  __int64 *v26; // [rsp+50h] [rbp-98h]
  int v27; // [rsp+58h] [rbp-90h]
  int v28; // [rsp+5Ch] [rbp-8Ch]
  int v29; // [rsp+60h] [rbp-88h]
  CLFS_LSN plsn1; // [rsp+68h] [rbp-80h] BYREF
  _QWORD *v31; // [rsp+70h] [rbp-78h]
  __int64 *v32; // [rsp+78h] [rbp-70h] BYREF
  CLFS_LSN *plsn2; // [rsp+80h] [rbp-68h]
  __int64 v34; // [rsp+88h] [rbp-60h]
  __int64 v35; // [rsp+90h] [rbp-58h]
  GUID v36; // [rsp+98h] [rbp-50h] BYREF

  plsn2 = a4;
  v35 = a1;
  v34 = a2;
  v31 = a6;
  v8 = 0;
  v9 = 0;
  v24 = 0;
  v26 = 0LL;
  plsn1.ullOffset = CLFS_LSN_NULL_EXT;
  if ( a6 )
    *a6 = 0LL;
  v10 = *(_DWORD *)(a1 + 12);
  v11 = (v10 & 1) == 0;
  v29 = v11;
  v12 = ~v10 & 0x10000;
  v28 = v12;
  *(_DWORD *)(a1 + 12) = v10 | 0x10001;
  v27 = a3 & 2;
  if ( (a3 & 2) != 0 )
  {
    if ( !a5 )
    {
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 8912));
      plsn1 = *(CLFS_LSN *)(a2 + 8920);
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 8912));
      goto LABEL_7;
    }
    plsn1 = *a5;
  }
  while ( 1 )
  {
    if ( !v9 )
    {
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a2 + 24) + 856LL), Executive, 0, 0, 0LL);
      v24 = 1;
    }
    v13 = *(CLFS_LSN **)(a2 + 632);
    if ( v13 == (CLFS_LSN *)(a2 + 632) )
      goto LABEL_40;
    v14 = (__int64 *)&v13[-13];
    v32 = (__int64 *)&v13[-13];
    ExAcquireResourceExclusiveLite((PERESOURCE)v13[4].ullOffset, 1u);
    if ( ClfsLsnInvalid(v13 + 2) )
    {
      ullOffset = (__int64 *)v13->ullOffset;
      v16 = (__int64 **)v13[1].ullOffset;
      if ( *(CLFS_LSN **)(v13->ullOffset + 8) != v13 || *v16 != (__int64 *)v13 )
        goto LABEL_38;
      *v16 = ullOffset;
      ullOffset[1] = (__int64)v16;
      v13[1].ullOffset = (ULONGLONG)v13;
      v13->ullOffset = (ULONGLONG)v13;
      TxfReleaseTxfFcbCheckDelete((PVOID *)&v32);
      goto LABEL_7;
    }
    if ( v27 )
      break;
    if ( (a3 & 1) != 0 )
    {
      v20 = *v13;
      v21 = (__int64 **)v13[1].ullOffset;
      if ( *(CLFS_LSN **)(v13->ullOffset + 8) != v13 || *v21 != (__int64 *)v13 )
LABEL_38:
        __fastfail(3u);
      *v21 = (__int64 *)v20.ullOffset;
      *(_QWORD *)(v20.ullOffset + 8) = v21;
      v13[1].ullOffset = (ULONGLONG)v13;
      v13->ullOffset = (ULONGLONG)v13;
      v14[15] = CLFS_LSN_INVALID_EXT.ullOffset;
      v22 = (struct _ERESOURCE *)v14[17];
    }
    else
    {
      v22 = (struct _ERESOURCE *)v13[4].ullOffset;
    }
    ExReleaseResourceLite(v22);
LABEL_7:
    v9 = v24;
  }
  if ( plsn2 && ClfsLsnGreater(v13 + 2, plsn2) )
  {
    v17 = (struct _ERESOURCE *)v13[4].ullOffset;
    goto LABEL_30;
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v13[-8].ullOffset + 16) + 6176LL));
  ++LOWORD(v13[-11].offset.idxRecord);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v13[-8].ullOffset + 16) + 6176LL));
  v26 = (__int64 *)&v13[-13];
  KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(a2 + 24) + 856LL), 0);
  v24 = 0;
  while ( 1 )
  {
    do
    {
      ExReleaseResourceLite((PERESOURCE)v14[17]);
      v18 = TxfActOnFile(a1, (PERESOURCE *)v14, 1, 0, 0, &plsn1, a2);
      v8 = v18;
      if ( !v18 )
      {
        TxfDereferenceTxfFcb(v14, 0);
        v26 = 0LL;
        goto LABEL_7;
      }
      if ( v18 != -30 )
        goto LABEL_40;
      ExAcquireResourceExclusiveLite((PERESOURCE)v14[17], 1u);
      v19 = v14[3];
    }
    while ( !v19 );
    if ( !v31 )
      goto LABEL_29;
    if ( ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v19 + 24) + 80LL), 0) )
    {
      ++*(_DWORD *)(v14[3] + 4);
      *v31 = v14[3];
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v14[3] + 24) + 80LL));
      goto LABEL_29;
    }
    v25 = 0LL;
    v36 = 0LL;
    v36 = *(GUID *)(v14[3] + 256);
    ExReleaseResourceLite((PERESOURCE)v14[17]);
    v8 = TxfTransMgrSearchAddTrans(a2, &v36, 0LL, 0x14u, 0LL, &v25);
    if ( v25 )
      break;
    ExAcquireResourceExclusiveLite((PERESOURCE)v14[17], 1u);
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v25[1].Data4 + 80LL), 1u);
  ++*(_DWORD *)&v25->Data2;
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v25[1].Data4 + 80LL));
  *v31 = v25;
  TxfDereferenceTransaction((__int64 *)&v25, 1);
LABEL_29:
  v17 = (struct _ERESOURCE *)v14[17];
LABEL_30:
  ExReleaseResourceLite(v17);
LABEL_40:
  if ( v24 )
    KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(a2 + 24) + 856LL), 0);
  if ( v26 )
    TxfDereferenceTxfFcb(v26, 0);
  *(_DWORD *)(a1 + 12) &= ~v12 & ~v11;
  if ( v8 >= 0 && (a3 & 4) != 0 )
    LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), NtfsLargeMax);
  return (unsigned int)v8;
}
