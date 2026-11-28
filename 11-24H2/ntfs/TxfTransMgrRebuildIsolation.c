/*
 * XREFs of TxfTransMgrRebuildIsolation @ 0x14010F450
 * Callers:
 *     TxfKtmNotification @ 0x1401E8B30 (TxfKtmNotification.c)
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x140003260 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsSetIrpContextVcb @ 0x140003300 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     TxfHardErrorFcn @ 0x14003AFFC (TxfHardErrorFcn.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     TxfFreeAllTopsVersionsForTransactionAtRecovery @ 0x14010FE1C (TxfFreeAllTopsVersionsForTransactionAtRecovery.c)
 *     TxfDereferenceTransaction @ 0x140190424 (TxfDereferenceTransaction.c)
 *     TxfTransFreeze @ 0x1401E9F6C (TxfTransFreeze.c)
 *     TxfTransCleanupOnTransEnd @ 0x1401EB918 (TxfTransCleanupOnTransEnd.c)
 *     TxfTransDoNextUndo @ 0x140263F24 (TxfTransDoNextUndo.c)
 *     TxfCloseHandlesForTransaction @ 0x140286448 (TxfCloseHandlesForTransaction.c)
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
  __int64 v10; // r8
  int v11; // r12d
  __int64 v12; // rdx
  CLFS_LSN *v13; // r12
  CLFS_LSN *v14; // rcx
  CLFS_LSN **v15; // rax
  CLFS_LSN *ullOffset; // rbx
  CLFS_LSN v17; // rax
  int Undo; // [rsp+50h] [rbp-378h]
  CLFS_LSN plsn; // [rsp+58h] [rbp-370h] BYREF
  CLFS_LSN plsn1; // [rsp+60h] [rbp-368h] BYREF
  int v22; // [rsp+68h] [rbp-360h]
  int v23; // [rsp+6Ch] [rbp-35Ch]
  __int64 v24; // [rsp+70h] [rbp-358h] BYREF
  _DWORD *v25; // [rsp+78h] [rbp-350h] BYREF
  LONGLONG rgcbReservation[7]; // [rsp+80h] [rbp-348h] BYREF
  LONGLONG *v27; // [rsp+B8h] [rbp-310h]
  _DWORD *v28; // [rsp+C0h] [rbp-308h]
  _OWORD v29[2]; // [rsp+D0h] [rbp-2F8h] BYREF
  __int64 v30; // [rsp+F0h] [rbp-2D8h]
  _DWORD v31[164]; // [rsp+100h] [rbp-2C8h] BYREF

  v24 = a2;
  memset(v29, 0, sizeof(v29));
  v30 = 0LL;
  Undo = 0;
  plsn.ullOffset = 0LL;
  plsn1.ullOffset = 0LL;
  v3 = *(_QWORD *)(a2 + 208);
  rgcbReservation[4] = v3;
  rgcbReservation[0] = 0LL;
  rgcbReservation[2] = (LONGLONG)v31;
  v25 = v31;
  memset(v31, 0, 0x288uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v25) )
    *((_WORD *)v25 + 1) = 648;
  v4 = NtfsInitializeTopLevelIrp((__int64)v29, 3, *(_QWORD *)(v3 + 16));
  NtfsUpdateIrpContextWithTopLevel((__int64)v31, v4);
  NtfsSetIrpContextVcb((__int64)v31, *(_QWORD *)(v3 + 16));
  TxfTransFreeze(a2, 1LL);
  v31[3] |= 0x10001u;
  v31[106] = v31[106] & 0xFFF7FFF7 | 8;
  v31[107] = v31[106];
  v27 = (LONGLONG *)(a2 + 48);
  v5 = *(_QWORD *)(a2 + 48);
  rgcbReservation[5] = v5;
  v28 = (_DWORD *)(a2 + 16);
  v6 = (volatile signed __int32 *)(a2 + 16);
  rgcbReservation[6] = a2 + 16;
  v22 = *(_DWORD *)(a2 + 16);
  v23 = v22;
  _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x1000u);
  TxfFreeAllTopsVersionsForTransactionAtRecovery(a2);
  TxfTransCleanupOnTransEnd((unsigned int)v31, a2, 0, 1, 0);
  plsn = *(CLFS_LSN *)(a2 + 48);
  do
  {
    if ( ClfsLsnNull(&plsn) )
      break;
    plsn1 = plsn;
    Undo = TxfTransDoNextUndo((int)v31);
  }
  while ( Undo >= 0 );
  _InterlockedAnd(v6, 0xFFFFEFFF);
  if ( *(_QWORD *)(a2 + 224) )
  {
    NtfsPurgeFileRecordCache((__int64)v31);
    v31[1] |= 0x200u;
    ClfsTerminateReadLog(*(PVOID *)(a2 + 224));
    v31[1] &= ~0x200u;
    *(_QWORD *)(a2 + 224) = 0LL;
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 528));
  }
  v7 = Undo;
  if ( Undo < 0 )
  {
    v8 = 3147773;
LABEL_16:
    TxfHardErrorFcn((__int64)v31, v3, v7, v8);
    goto LABEL_17;
  }
  NtfsPurgeFileRecordCache((__int64)v31);
  v31[1] |= 0x200u;
  rgcbReservation[0] = 80LL;
  appended = ClfsReserveAndAppendLog(*(PVOID *)(v3 + 512), 0LL, 0, 0LL, 0LL, 1u, rgcbReservation, 0, 0LL);
  Undo = appended;
  v31[1] &= ~0x200u;
  if ( appended < 0 )
  {
    v8 = 3147801;
LABEL_15:
    v7 = appended;
    goto LABEL_16;
  }
  if ( *(_DWORD *)(a2 + 288) )
  {
    NtfsPurgeFileRecordCache((__int64)v31);
    v31[1] |= 0x200u;
    appended = ClfsAllocReservedLog(*(PVOID *)(v3 + 512), *(_DWORD *)(a2 + 288), (PLONGLONG)(a2 + 280));
    Undo = appended;
    v31[1] &= ~0x200u;
    if ( appended < 0 )
    {
      v8 = 3147829;
      goto LABEL_15;
    }
  }
LABEL_17:
  v11 = v22;
  LOBYTE(v10) = 1;
  TxfCloseHandlesForTransaction(v31, a2, v10);
  *v27 = v5;
  *v28 = v11;
  if ( ClfsLsnLess(&plsn1, (const CLFS_LSN *)(a2 + 32)) )
  {
    *(CLFS_LSN *)(a2 + 32) = plsn1;
    KeWaitForSingleObject(*(PVOID *)(v3 + 184), Executive, 0, 0, 0LL);
    v13 = (CLFS_LSN *)(a2 + 120);
    v14 = *(CLFS_LSN **)(a2 + 120);
    v15 = *(CLFS_LSN ***)(a2 + 128);
    if ( v14[1].ullOffset != a2 + 120 || *v15 != v13 )
      goto LABEL_27;
    *v15 = v14;
    v14[1].ullOffset = (ULONGLONG)v15;
    ullOffset = *(CLFS_LSN **)(v3 + 176);
    if ( ullOffset != (CLFS_LSN *)(v3 + 168) )
    {
      do
      {
        if ( ClfsLsnGreater(ullOffset - 11, &plsn1) )
          break;
        ullOffset = (CLFS_LSN *)ullOffset[1].ullOffset;
      }
      while ( ullOffset != (CLFS_LSN *)(v3 + 168) );
      v13 = (CLFS_LSN *)(a2 + 120);
    }
    v17 = *ullOffset;
    if ( *(CLFS_LSN **)(ullOffset->ullOffset + 8) != ullOffset )
LABEL_27:
      __fastfail(3u);
    *v13 = v17;
    v13[1].ullOffset = (ULONGLONG)ullOffset;
    *(_QWORD *)(v17.ullOffset + 8) = v13;
    ullOffset->ullOffset = (ULONGLONG)v13;
    KeReleaseMutex(*(PRKMUTEX *)(v3 + 184), 0);
  }
  _InterlockedAnd(v6, 0xFFFFFFDF);
  _InterlockedOr(v6, 0x4000u);
  v24 = a2;
  LOBYTE(v12) = 1;
  TxfDereferenceTransaction(&v24, v12);
  v31[3] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v31, 0);
  return (unsigned int)Undo;
}
