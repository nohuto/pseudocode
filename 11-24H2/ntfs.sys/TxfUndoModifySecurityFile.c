/*
 * XREFs of TxfUndoModifySecurityFile
 * Callers:
 *     TxfProcessRedoCancelRecord
 *     TxfTransDoNextRedo
 *     TxfTransDoNextUndo
 * Callees:
 *     NtfsCheckpointCurrentTransaction
 *     NtfsStatusTraceAndDebugInternal
 *     TxfAlreadyWroteClr
 *     TxfDoModifySecurityWork
 *     TxfLogModifySecurityRecord
 *     TxfOpenFileCheckId
 *     TxfRaiseBoundsCheckFailure
 *     TxfShouldProcessRedoCancelBasedOnLsn
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall TxfUndoModifySecurityFile(
        _LIST_ENTRY *a1,
        LONGLONG a2,
        __int64 a3,
        const CLFS_LSN *a4,
        CLFS_LSN *a5,
        char a6)
{
  char v10; // r14
  int v11; // eax
  int v12; // ebx
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // eax
  unsigned int v18; // r8d
  int v19; // eax
  __int64 v20; // rdx
  int v21; // ebx
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // rbx
  __int64 v28; // r13
  const CLFS_LSN *v29; // rcx
  CLFS_LSN *v30; // rbx
  CLFS_LSN v31; // rax
  __int64 v32; // r8
  __int64 v33; // r9
  int v34; // [rsp+20h] [rbp-A8h]
  ULONGLONG Internal; // [rsp+70h] [rbp-58h] BYREF
  __int64 v36; // [rsp+78h] [rbp-50h] BYREF
  __int64 v37; // [rsp+80h] [rbp-48h]
  __int64 v38; // [rsp+88h] [rbp-40h] BYREF
  __int64 v39; // [rsp+90h] [rbp-38h] BYREF
  __int64 v40; // [rsp+E0h] [rbp+18h] BYREF

  v37 = 0LL;
  Internal = 0LL;
  v39 = 0LL;
  v38 = 0LL;
  v40 = 0LL;
  v36 = 0LL;
  v10 = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x94u )
  {
    TxfRaiseBoundsCheckFailure(a1);
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
  {
    return;
  }
  if ( (*(_BYTE *)(a3 + 112) & 2) == 0 )
  {
    v11 = TxfOpenFileCheckId(a1, (PRTL_AVL_TABLE *)a2, a3, (unsigned __int64 *)(a3 + 96), 0LL, 2, 0, 0LL, &v38, &v36);
    v12 = v11;
    if ( v11 < 0 )
    {
      if ( (*(_DWORD *)(a2 + 16) & 0x10) != 0 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 33123, "Status", v11);
        if ( v12 == -1073741801
          || (v13 = (unsigned int)(v12 + 1073741697), (unsigned int)v13 <= 0x22)
          && (v14 = 0x408000001LL, _bittest64(&v14, v13)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v12 == -1072037845
               || v12 == -1073741202
               || v12 == -1073741435
               || v12 == -1073741496
               || (v15 = (unsigned int)(v12 + 1073741667), (unsigned int)v15 <= 0x23)
               && (v16 = 0x800000041LL, _bittest64(&v16, v15))
               || (unsigned int)(v12 + 1073741811) <= 0x15 && (v17 = 2097219, _bittest(&v17, v12 + 1073741811))
               || v12 == -2147483626
               || v12 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        if ( NtfsStatusDebugFlags )
        {
          v18 = 3244388;
LABEL_24:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, v18);
          return;
        }
      }
      return;
    }
    v37 = *(_QWORD *)(v36 + 24);
  }
  v19 = TxfOpenFileCheckId(
          a1,
          (PRTL_AVL_TABLE *)a2,
          a3,
          (unsigned __int64 *)(a3 + 80),
          0LL,
          2,
          *(_BYTE *)(a3 + 74) & 8,
          0LL,
          &v39,
          &v40);
  v21 = v19;
  if ( v19 >= 0 )
  {
    v27 = v40;
    v28 = *(_QWORD *)(*(_QWORD *)(v40 + 24) + 184LL);
    if ( a6 )
    {
      if ( !TxfAlreadyWroteClr((__int64)a1, (const CLFS_LSN *)a2, *(_DWORD *)(a3 + 4), 1) )
      {
        TxfLogModifySecurityRecord((__int64)a1, a2, 65, (_QWORD *)v28, 0LL, *(_DWORD *)(a3 + 140), 0, 0LL, 0LL, 0LL, a3);
      }
      Internal = *(_QWORD *)(a2 + 296);
      goto LABEL_56;
    }
    v29 = (const CLFS_LSN *)(v28 + 240);
    v30 = a5;
    if ( a5 )
    {
      if ( TxfShouldProcessRedoCancelBasedOnLsn((__int64)v29, v20, (const CLFS_LSN *)(v28 + 240), a4, a5) )
      {
        v31.Internal = v30->Internal;
LABEL_49:
        Internal = v31.Internal;
        v27 = v40;
LABEL_56:
        v10 = 1;
LABEL_57:
        if ( v10 )
        {
          TxfDoModifySecurityWork((__int64)a1, v27, a3, 0, v37);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            v28,
            v32,
            v33,
            v34,
            0,
            (*(_DWORD *)(v28 + 4) & 0x100000) == 0,
            &Internal,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
          NtfsCheckpointCurrentTransaction((__int64)a1);
        }
        return;
      }
    }
    else if ( ClfsLsnLess(v29, a4) )
    {
      v31.Internal = a4->Internal;
      goto LABEL_49;
    }
    v27 = v40;
    goto LABEL_57;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x10) != 0 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 33171, "Status", v19);
    if ( v21 == -1073741801
      || (v22 = (unsigned int)(v21 + 1073741697), (unsigned int)v22 <= 0x22)
      && (v23 = 0x408000001LL, _bittest64(&v23, v22)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v21 == -1072037845
           || v21 == -1073741202
           || v21 == -1073741435
           || v21 == -1073741496
           || (v24 = (unsigned int)(v21 + 1073741667), (unsigned int)v24 <= 0x23)
           && (v25 = 0x800000041LL, _bittest64(&v25, v24))
           || (unsigned int)(v21 + 1073741811) <= 0x15 && (v26 = 2097219, _bittest(&v26, v21 + 1073741811))
           || v21 == -2147483626
           || v21 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    if ( NtfsStatusDebugFlags )
    {
      v18 = 3244436;
      goto LABEL_24;
    }
  }
}
