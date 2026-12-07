/*
 * XREFs of TxfTransMgrRebuildIsolation
 * Callers:
 *     TxfKtmNotification
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsCleanupIrpContext
 *     NtfsExceptionFilter
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsProcessException
 *     NtfsPurgeFileRecordCache
 *     NtfsSetIrpContextVcb
 *     NtfsUpdateIrpContextWithTopLevel
 *     TxfCloseHandlesForTransaction
 *     TxfDereferenceTransaction
 *     TxfFreeAllTopsVersionsForTransactionAtRecovery
 *     TxfHardErrorFcn
 *     TxfTransCleanupOnTransEnd
 *     TxfTransDoNextUndo
 *     TxfTransFreeze
 */

__int64 __fastcall TxfTransMgrRebuildIsolation(__int64 a1, __int64 a2)
{
  __int64 v3; // r14
  ULONG_PTR v4; // rax
  LONGLONG v5; // rbx
  volatile signed __int32 *v6; // r13
  int v7; // r8d
  unsigned int v8; // r9d
  NTSTATUS appended; // eax
  int v10; // r12d
  ULONGLONG *v11; // r12
  ULONGLONG *v12; // rcx
  ULONGLONG **v13; // rax
  CLFS_LSN *Internal; // rbx
  CLFS_LSN v15; // rax
  int v17; // [rsp+50h] [rbp-378h]
  CLFS_LSN plsn; // [rsp+58h] [rbp-370h] BYREF
  CLFS_LSN plsn1; // [rsp+60h] [rbp-368h] BYREF
  int v20; // [rsp+68h] [rbp-360h]
  int v21; // [rsp+6Ch] [rbp-35Ch]
  __int64 v22; // [rsp+70h] [rbp-358h] BYREF
  _DWORD *v23; // [rsp+78h] [rbp-350h] BYREF
  LONGLONG rgcbReservation[7]; // [rsp+80h] [rbp-348h] BYREF
  LONGLONG *v25; // [rsp+B8h] [rbp-310h]
  _DWORD *v26; // [rsp+C0h] [rbp-308h]
  _OWORD v27[2]; // [rsp+D0h] [rbp-2F8h] BYREF
  __int64 v28; // [rsp+F0h] [rbp-2D8h]
  _DWORD v29[164]; // [rsp+100h] [rbp-2C8h] BYREF

  v22 = a2;
  memset(v27, 0, sizeof(v27));
  v28 = 0LL;
  v17 = 0;
  plsn.Internal = 0LL;
  plsn1.Internal = 0LL;
  v3 = *(_QWORD *)(a2 + 208);
  rgcbReservation[4] = v3;
  rgcbReservation[0] = 0LL;
  rgcbReservation[2] = (LONGLONG)v29;
  v23 = v29;
  memset(v29, 0, 0x288uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v23) )
  {
    *((_WORD *)v23 + 1) = 648;
  }
  v4 = NtfsInitializeTopLevelIrp((__int64)v27, 3, *(_QWORD *)(v3 + 16));
  NtfsUpdateIrpContextWithTopLevel((__int64)v29, v4);
  NtfsSetIrpContextVcb((__int64)v29, *(_QWORD *)(v3 + 16));
  TxfTransFreeze(a2, 1);
  v29[3] |= 0x10001u;
  v29[106] = v29[106] & 0xFFF7FFF7 | 8;
  v29[107] = v29[106];
  v25 = (LONGLONG *)(a2 + 48);
  v5 = *(_QWORD *)(a2 + 48);
  rgcbReservation[5] = v5;
  v26 = (_DWORD *)(a2 + 16);
  v6 = (volatile signed __int32 *)(a2 + 16);
  rgcbReservation[6] = a2 + 16;
  v20 = *(_DWORD *)(a2 + 16);
  v21 = v20;
  _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x1000u);
  TxfFreeAllTopsVersionsForTransactionAtRecovery(a2);
  TxfTransCleanupOnTransEnd((__int64)v29, a2, 0, 1, 0);
  plsn.Internal = *(_QWORD *)(a2 + 48);
  do
  {
    if ( ClfsLsnNull(&plsn) )
    {
      break;
    }
    plsn1.Internal = plsn.Internal;
    v17 = TxfTransDoNextUndo((__int64)v29, a2, &plsn);
  }
  while ( v17 >= 0 );
  _InterlockedAnd(v6, 0xFFFFEFFF);
  if ( *(_QWORD *)(a2 + 224) )
  {
    NtfsPurgeFileRecordCache((__int64)v29);
    v29[1] |= 0x200u;
    ClfsTerminateReadLog(*(PVOID *)(a2 + 224));
    v29[1] &= ~0x200u;
    *(_QWORD *)(a2 + 224) = 0LL;
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 528));
  }
  v7 = v17;
  if ( v17 < 0 )
  {
    v8 = 3147773;
LABEL_16:
    TxfHardErrorFcn((__int64)v29, v3, v7, v8);
    goto LABEL_17;
  }
  NtfsPurgeFileRecordCache((__int64)v29);
  v29[1] |= 0x200u;
  rgcbReservation[0] = 80LL;
  appended = ClfsReserveAndAppendLog(*(PVOID *)(v3 + 512), 0LL, 0, 0LL, 0LL, 1u, rgcbReservation, 0, 0LL);
  v17 = appended;
  v29[1] &= ~0x200u;
  if ( appended < 0 )
  {
    v8 = 3147801;
LABEL_15:
    v7 = appended;
    goto LABEL_16;
  }
  if ( *(_DWORD *)(a2 + 288) )
  {
    NtfsPurgeFileRecordCache((__int64)v29);
    v29[1] |= 0x200u;
    appended = ClfsAllocReservedLog(*(PVOID *)(v3 + 512), *(_DWORD *)(a2 + 288), (PLONGLONG)(a2 + 280));
    v17 = appended;
    v29[1] &= ~0x200u;
    if ( appended < 0 )
    {
      v8 = 3147829;
      goto LABEL_15;
    }
  }
LABEL_17:
  v10 = v20;
  TxfCloseHandlesForTransaction((__int64)v29, a2, 1);
  *v25 = v5;
  *v26 = v10;
  if ( ClfsLsnLess(&plsn1, (const CLFS_LSN *)(a2 + 32)) )
  {
    *(CLFS_LSN *)(a2 + 32) = plsn1;
    KeWaitForSingleObject(*(PVOID *)(v3 + 184), Executive, 0, 0, 0LL);
    v11 = (ULONGLONG *)(a2 + 120);
    v12 = *(ULONGLONG **)(a2 + 120);
    v13 = *(ULONGLONG ***)(a2 + 128);
    if ( v12[1] != a2 + 120 || *v13 != v11 )
    {
      goto LABEL_27;
    }
    *v13 = v12;
    v12[1] = (ULONGLONG)v13;
    Internal = *(CLFS_LSN **)(v3 + 176);
    if ( Internal != (CLFS_LSN *)(v3 + 168) )
    {
      do
      {
        if ( ClfsLsnGreater(Internal - 11, &plsn1) )
        {
          break;
        }
        Internal = (CLFS_LSN *)Internal[1].Internal;
      }
      while ( Internal != (CLFS_LSN *)(v3 + 168) );
      v11 = (ULONGLONG *)(a2 + 120);
    }
    v15.Internal = Internal->Internal;
    if ( *(CLFS_LSN **)(Internal->Internal + 8) != Internal )
    {
LABEL_27:
      __fastfail(3u);
    }
    *v11 = v15.Internal;
    v11[1] = (ULONGLONG)Internal;
    *(_QWORD *)(v15.Internal + 8) = v11;
    Internal->Internal = (ULONGLONG)v11;
    KeReleaseMutex(*(PRKMUTEX *)(v3 + 184), 0);
  }
  _InterlockedAnd(v6, 0xFFFFFFDF);
  _InterlockedOr(v6, 0x4000u);
  v22 = a2;
  TxfDereferenceTransaction(&v22, 1);
  v29[3] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v29, 0);
  return (unsigned int)v17;
}
