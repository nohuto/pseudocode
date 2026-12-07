/*
 * XREFs of TxfProcessTransactionSummaryRecord
 * Callers:
 *     TxfRollforwardRedo
 * Callees:
 *     TxfDereferenceTransaction
 *     TxfHandleRecoveryError
 *     TxfHardErrorFcn
 *     TxfRmInForcedRecovery
 *     TxfTransMgrSearchAddTrans
 */

__int64 __fastcall TxfProcessTransactionSummaryRecord(__int64 a1, __int64 a2, unsigned __int16 *a3, _QWORD *a4)
{
  __int64 v4; // rsi
  int v5; // ebx
  char *v6; // rsi
  unsigned int i; // r12d
  GUID *v11; // rdx
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // ecx
  unsigned __int16 v17; // cx
  unsigned int v18; // edi
  GUID *v19; // rcx
  _QWORD *v20; // rdi
  unsigned __int8 **v21; // rcx
  __int64 v22; // rdx
  unsigned __int8 *Data4; // rax
  GUID *v25; // [rsp+90h] [rbp+50h] BYREF
  _QWORD *v26; // [rsp+98h] [rbp+58h]

  v26 = a4;
  v4 = a3[42];
  v5 = 0;
  v25 = 0LL;
  v6 = (char *)a3 + v4;
  for ( i = 0; i < a3[40]; ++i )
  {
    v5 = TxfTransMgrSearchAddTrans(a2, (GUID *)v6 + 1, 0LL, 0x13u, 0LL, &v25);
    if ( v5 < 0 || (v11 = v25) == 0LL )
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
      v11 = v25;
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
      _InterlockedOr((volatile signed __int32 *)&v11[1], 0x40000u);
      v11 = v25;
    }
    if ( ClfsLsnNull((const CLFS_LSN *)v11[2].Data4) )
    {
      _InterlockedAnd((volatile signed __int32 *)&v25[1], 0xFCFFFFFF);
      _InterlockedOr((volatile signed __int32 *)&v25[1], v18);
      v20 = v26;
      *(_QWORD *)&v25[3].Data1 = *(_QWORD *)v6;
      *(_QWORD *)v25[4].Data4 = *((_QWORD *)v6 + 1);
      *(_QWORD *)v25[3].Data4 = *v20;
      *(_QWORD *)v25[2].Data4 = *(_QWORD *)v6;
      *(_QWORD *)&v25[2].Data1 = *v20;
      KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
      v21 = (unsigned __int8 **)(a2 + 168);
      v22 = *(_QWORD *)(a2 + 168);
      Data4 = v25[7].Data4;
      if ( *(_QWORD *)(v22 + 8) != a2 + 168 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)Data4 = v22;
      *((_QWORD *)Data4 + 1) = v21;
      *(_QWORD *)(v22 + 8) = Data4;
      *v21 = Data4;
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 236));
      KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
    }
    else
    {
      v19 = v25;
      if ( (v25[1].Data1 & 0x3000001) == v18 )
      {
        if ( ClfsLsnEqual((const CLFS_LSN *)&v25[3], (const CLFS_LSN *)v6)
          && !ClfsLsnEqual((const CLFS_LSN *)v25[4].Data4, (const CLFS_LSN *)v6 + 1)
          && ClfsLsnEqual((const CLFS_LSN *)&v25[3], (const CLFS_LSN *)v25[2].Data4) )
        {
          ClfsLsnLess((const CLFS_LSN *)v25[4].Data4, (const CLFS_LSN *)v6 + 1);
        }
        v19 = v25;
      }
      *(_QWORD *)v19[3].Data4 = *v26;
    }
    TxfDereferenceTransaction((__int64 *)&v25, 1);
LABEL_37:
    v6 += a3[41];
  }
  return (unsigned int)v5;
}
