/*
 * XREFs of TxfUndoModifySecurityFile @ 0x1401EDF5C
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x140115EA4 (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1401F0590 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x140263E44 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAlreadyWroteClr @ 0x14003C288 (TxfAlreadyWroteClr.c)
 *     TxfRaiseBoundsCheckFailure @ 0x140105C68 (TxfRaiseBoundsCheckFailure.c)
 *     TxfShouldProcessRedoCancelBasedOnLsn @ 0x14011CDD4 (TxfShouldProcessRedoCancelBasedOnLsn.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D640 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfLogModifySecurityRecord @ 0x1401DA0AC (TxfLogModifySecurityRecord.c)
 *     TxfDoModifySecurityWork @ 0x1401EE3FC (TxfDoModifySecurityWork.c)
 *     TxfOpenFileCheckId @ 0x1401EFE14 (TxfOpenFileCheckId.c)
 */

void __fastcall TxfUndoModifySecurityFile(
        __int64 a1,
        const CLFS_LSN *a2,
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
  CLFS_LSN *v27; // r13
  const CLFS_LSN *v28; // rcx
  CLFS_LSN *v29; // rbx
  CLFS_LSN v30; // rax
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // [rsp+20h] [rbp-A8h]
  CLFS_LSN v34; // [rsp+70h] [rbp-58h] BYREF
  __int64 v35; // [rsp+78h] [rbp-50h] BYREF
  __int64 v36; // [rsp+80h] [rbp-48h]
  __int64 v37; // [rsp+88h] [rbp-40h] BYREF
  __int64 v38; // [rsp+90h] [rbp-38h] BYREF
  __int64 v39; // [rsp+E0h] [rbp+18h] BYREF

  v36 = 0LL;
  v34.ullOffset = 0LL;
  v38 = 0LL;
  v37 = 0LL;
  v39 = 0LL;
  v35 = 0LL;
  v10 = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x94u )
    TxfRaiseBoundsCheckFailure();
  if ( (a2[2].offset.idxRecord & 0x1000) != 0 )
    return;
  if ( (*(_BYTE *)(a3 + 112) & 2) == 0 )
  {
    v11 = TxfOpenFileCheckId(a1, (_DWORD)a2, a3, (int)a3 + 96, 0LL, 2, 0, 0LL, (__int64)&v37, (__int64)&v35);
    v12 = v11;
    if ( v11 < 0 )
    {
      if ( (a2[2].offset.idxRecord & 0x10) != 0 )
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
    v36 = *(_QWORD *)(v35 + 24);
  }
  v19 = TxfOpenFileCheckId(
          a1,
          (_DWORD)a2,
          a3,
          (int)a3 + 80,
          0LL,
          2,
          *(_BYTE *)(a3 + 74) & 8,
          0LL,
          (__int64)&v38,
          (__int64)&v39);
  v21 = v19;
  if ( v19 >= 0 )
  {
    v27 = *(CLFS_LSN **)(*(_QWORD *)(v39 + 24) + 184LL);
    if ( a6 )
    {
      if ( !TxfAlreadyWroteClr(a1, a2, *(_DWORD *)(a3 + 4), 1) )
        TxfLogModifySecurityRecord(a1, (LONGLONG)a2, 65, v27, 0LL, *(_DWORD *)(a3 + 140), 0, 0LL, 0LL, 0LL, a3);
      v34 = a2[37];
      goto LABEL_56;
    }
    v28 = v27 + 30;
    v29 = a5;
    if ( a5 )
    {
      if ( TxfShouldProcessRedoCancelBasedOnLsn((__int64)v28, v20, v27 + 30, a4, a5) )
      {
        v30 = *v29;
LABEL_49:
        v34 = v30;
LABEL_56:
        v10 = 1;
      }
    }
    else if ( ClfsLsnLess(v28, a4) )
    {
      v30 = *a4;
      goto LABEL_49;
    }
    if ( v10 )
    {
      TxfDoModifySecurityWork(a1, v36);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        (__int64)v27,
        v31,
        v32,
        v33,
        0,
        (v27->offset.cidContainer & 0x100000) == 0,
        &v34,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      NtfsCheckpointCurrentTransaction(a1);
    }
    return;
  }
  if ( (a2[2].offset.idxRecord & 0x10) != 0 )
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
