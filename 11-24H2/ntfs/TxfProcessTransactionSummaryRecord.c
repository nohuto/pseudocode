/*
 * XREFs of TxfProcessTransactionSummaryRecord @ 0x14010E11C
 * Callers:
 *     TxfRollforwardRedo @ 0x140262924 (TxfRollforwardRedo.c)
 * Callees:
 *     TxfHandleRecoveryError @ 0x140038C24 (TxfHandleRecoveryError.c)
 *     TxfRmInForcedRecovery @ 0x140039170 (TxfRmInForcedRecovery.c)
 *     TxfHardErrorFcn @ 0x14003AFFC (TxfHardErrorFcn.c)
 *     TxfTransMgrSearchAddTrans @ 0x14018F628 (TxfTransMgrSearchAddTrans.c)
 *     TxfDereferenceTransaction @ 0x140190424 (TxfDereferenceTransaction.c)
 */

__int64 __fastcall TxfProcessTransactionSummaryRecord(__int64 a1, __int64 a2, unsigned __int16 *a3, const CLFS_LSN *a4)
{
  __int64 v4; // rsi
  int v5; // ebx
  char *v6; // rsi
  unsigned int i; // r12d
  const CLFS_LSN *v11; // rdx
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // ecx
  unsigned __int16 v17; // cx
  unsigned int v18; // edi
  __int64 v19; // rdx
  const CLFS_LSN *v20; // rcx
  const CLFS_LSN *v21; // rdi
  CLFS_LSN **v22; // rcx
  ULONGLONG v23; // rdx
  CLFS_LSN *v24; // rax
  const CLFS_LSN *v26; // [rsp+90h] [rbp+50h] BYREF
  const CLFS_LSN *v27; // [rsp+98h] [rbp+58h]

  v27 = a4;
  v4 = a3[42];
  v5 = 0;
  v26 = 0LL;
  v6 = (char *)a3 + v4;
  for ( i = 0; i < a3[40]; ++i )
  {
    v5 = TxfTransMgrSearchAddTrans(a2, v6 + 16, 0LL, 19LL, 0LL, &v26);
    if ( v5 < 0 || (v11 = v26) == 0LL )
    {
      if ( TxfRmInForcedRecovery(a2) )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 1094, "Status", v5);
        if ( v5 == -1073741801
          || (v12 = (unsigned int)(v5 + 1073741697), (unsigned int)v12 <= 0x22)
          && (v13 = 0x408000001LL, _bittest64(&v13, v12)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v5 == -1072037845
               || v5 == -1073741202
               || v5 == -1073741435
               || v5 == -1073741496
               || (v14 = (unsigned int)(v5 + 1073741667), (unsigned int)v14 <= 0x23)
               && (v15 = 0x800000041LL, _bittest64(&v15, v14))
               || (unsigned int)(v5 + 1073741811) <= 0x15 && (v16 = 2097219, _bittest(&v16, v5 + 1073741811))
               || v5 == -2147483626
               || v5 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        TxfHandleRecoveryError(a1, a2, 0x100u, v5, (__int64)a3);
        v5 = 0;
        goto LABEL_37;
      }
      v11 = v26;
    }
    if ( v5 )
    {
      TxfHardErrorFcn(a1, a2, v5, 0x300454u);
      return (unsigned int)v5;
    }
    v17 = *((_WORD *)v6 + 16);
    v18 = (v17 >> 3) & 1 | ((v17 & 2) << 24) | ((v17 & 1) << 24);
    if ( (v17 & 0x10) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&v11[2], 0x40000u);
      v11 = v26;
    }
    if ( ClfsLsnNull(v11 + 5) )
    {
      _InterlockedAnd((volatile signed __int32 *)&v26[2], 0xFCFFFFFF);
      _InterlockedOr((volatile signed __int32 *)&v26[2], v18);
      v21 = v27;
      v26[6] = *(const CLFS_LSN *)v6;
      v26[9] = *(const CLFS_LSN *)(v6 + 8);
      v26[7] = *v21;
      v26[5] = *(const CLFS_LSN *)v6;
      v26[4] = *v21;
      KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
      v22 = (CLFS_LSN **)(a2 + 168);
      v23 = *(_QWORD *)(a2 + 168);
      v24 = (CLFS_LSN *)&v26[15];
      if ( *(_QWORD *)(v23 + 8) != a2 + 168 )
        __fastfail(3u);
      v24->ullOffset = v23;
      v24[1].ullOffset = (ULONGLONG)v22;
      *(_QWORD *)(v23 + 8) = v24;
      *v22 = v24;
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 236));
      KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
    }
    else
    {
      v20 = v26;
      if ( (v26[2].offset.idxRecord & 0x3000001) == v18 )
      {
        if ( ClfsLsnEqual(v26 + 6, (const CLFS_LSN *)v6)
          && !ClfsLsnEqual(v26 + 9, (const CLFS_LSN *)v6 + 1)
          && ClfsLsnEqual(v26 + 6, v26 + 5) )
        {
          ClfsLsnLess(v26 + 9, (const CLFS_LSN *)v6 + 1);
        }
        v20 = v26;
      }
      v20[7] = *v27;
    }
    LOBYTE(v19) = 1;
    TxfDereferenceTransaction(&v26, v19);
LABEL_37:
    v6 += a3[41];
  }
  return (unsigned int)v5;
}
