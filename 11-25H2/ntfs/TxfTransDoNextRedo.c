/*
 * XREFs of TxfTransDoNextRedo @ 0x1401F0590
 * Callers:
 *     TxfRollforwardRedo @ 0x140262844 (TxfRollforwardRedo.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     TxfRmInForcedRecovery @ 0x140039170 (TxfRmInForcedRecovery.c)
 *     TxfCLRAndUndoWriteFile @ 0x140112CC8 (TxfCLRAndUndoWriteFile.c)
 *     TxfProcessRedoCancelRecord @ 0x140115EA4 (TxfProcessRedoCancelRecord.c)
 *     TxfRedoAddFileName @ 0x14011751C (TxfRedoAddFileName.c)
 *     TxfRedoCreateAttr @ 0x14011761C (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x140117D70 (TxfRedoCreateBackupFile.c)
 *     TxfRedoDeleteFile @ 0x1401183A8 (TxfRedoDeleteFile.c)
 *     TxfRedoModifySecurityFile @ 0x14011844C (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x140118588 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x140119554 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x140119D28 (TxfRedoRenameStream.c)
 *     TxfRedoWriteFile @ 0x14011AD54 (TxfRedoWriteFile.c)
 *     TxfRedoZeroFlushTops @ 0x14011BCC0 (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x14011BE5C (TxfRedoZeroUserRange.c)
 *     TxfUndoCreateBackupFile @ 0x14011D4BC (TxfUndoCreateBackupFile.c)
 *     TxfUndoMoveAttr @ 0x14011D9D8 (TxfUndoMoveAttr.c)
 *     TxfDereferenceTransaction @ 0x140190344 (TxfDereferenceTransaction.c)
 *     NtfsCheckpointForLogFileFull @ 0x1401B69C4 (NtfsCheckpointForLogFileFull.c)
 *     TxfRemoveTransactionFromList @ 0x1401E94E4 (TxfRemoveTransactionFromList.c)
 *     TxfTransCleanupOnTransEnd @ 0x1401EB838 (TxfTransCleanupOnTransEnd.c)
 *     TxfDereferenceTxfFcb @ 0x1401EBFD8 (TxfDereferenceTxfFcb.c)
 *     TxfUndoModifySecurityFile @ 0x1401EDF5C (TxfUndoModifySecurityFile.c)
 *     TxfRedoAddTxfFileId @ 0x1401EF010 (TxfRedoAddTxfFileId.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401EF3B4 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfUndoRenameStream @ 0x1401F0FD8 (TxfUndoRenameStream.c)
 *     TxfUndoCreateAttr @ 0x1401F1E40 (TxfUndoCreateAttr.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x140265D70 (TxfWriteUsnRecordsAtCommit.c)
 *     TxfRedoUndoFileRename @ 0x14027E0B8 (TxfRedoUndoFileRename.c)
 *     TxfCloseHandlesForTransaction @ 0x140286368 (TxfCloseHandlesForTransaction.c)
 *     TxfRedoCreateNewFile @ 0x14028EAEC (TxfRedoCreateNewFile.c)
 *     TxfTransSetAttrSizes @ 0x1402A1390 (TxfTransSetAttrSizes.c)
 */

__int64 TxfTransDoNextRedo(__int64 a1, CLFS_LSN *a2, ...)
{
  const CLFS_LSN *v2; // r15
  __int64 ullOffset; // rdi
  __int64 v5; // r14
  CLFS_LSN v6; // rax
  __int16 v7; // cx
  unsigned int v8; // edi
  __int64 v9; // rsi
  CLFS_LSN *v11; // rax
  CLFS_LSN **v12; // rcx
  ULONGLONG v13; // rdx
  int v14; // eax
  unsigned int v15; // eax
  void *v16; // rcx
  unsigned int v17; // edx
  int v18; // eax
  unsigned int v19; // r8d
  CLFS_LSN v20; // rsi
  const CLFS_LSN *v21; // r12
  unsigned int v22; // r8d
  CLFS_LSN *v23; // rsi
  __int64 v24; // rax
  signed __int64 v25; // rcx
  __int64 v26; // rax
  ULONGLONG *v27; // rdi
  ULONGLONG v28; // rax
  _QWORD *v29; // rcx
  CLFS_LSN *v30; // rdi
  CLFS_LSN ***v31; // r15
  ULONGLONG v32; // rcx
  CLFS_LSN **v33; // rax
  _QWORD *v34; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-88h]
  int v36; // [rsp+48h] [rbp-60h]
  HANDLE Handle; // [rsp+50h] [rbp-58h] BYREF
  int v38[2]; // [rsp+58h] [rbp-50h]
  HANDLE v39[9]; // [rsp+60h] [rbp-48h] BYREF
  CLFS_LSN *v40; // [rsp+B8h] [rbp+10h] BYREF
  CLFS_LSN plsn1; // [rsp+C0h] [rbp+18h] BYREF
  va_list plsn1a; // [rsp+C0h] [rbp+18h]
  CLFS_LSN plsn2; // [rsp+C8h] [rbp+20h] BYREF
  va_list plsn2a; // [rsp+C8h] [rbp+20h]
  _WORD *v45; // [rsp+D0h] [rbp+28h]
  va_list va2; // [rsp+D8h] [rbp+30h] BYREF

  va_start(va2, a2);
  va_start(plsn2a, a2);
  va_start(plsn1a, a2);
  plsn1.ullOffset = va_arg(plsn2a, _QWORD);
  va_copy(va2, plsn2a);
  plsn2.ullOffset = va_arg(va2, _QWORD);
  v45 = va_arg(va2, _WORD *);
  v40 = a2;
  v2 = a2;
  *(_QWORD *)v38 = a2;
  ullOffset = a2[26].ullOffset;
  if ( (*(_DWORD *)(ullOffset + 136) & 0x8000) == 0 )
  {
    a2[5] = plsn1;
    if ( TxfRmInForcedRecovery(ullOffset)
      && !ClfsLsnGreater((const CLFS_LSN *)plsn1a, (const CLFS_LSN *)(ullOffset + 448)) )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225730LL;
      v22 = 3225703;
      goto LABEL_105;
    }
    *(CLFS_LSN *)(ullOffset + 448) = plsn1;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(ullOffset + 472));
    if ( ClfsLsnGreater((const CLFS_LSN *)plsn1a, (const CLFS_LSN *)(ullOffset + 464)) )
    {
      do
        v25 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(ullOffset + 464),
                NtfsLarge0.QuadPart,
                NtfsLarge0.QuadPart);
      while ( v25 != _InterlockedCompareExchange64((volatile signed __int64 *)(ullOffset + 464), plsn1.ullOffset, v25) );
      v2 = v40;
      *(_QWORD *)v38 = v40;
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(ullOffset + 472));
    v5 = (__int64)v45;
    if ( (*v45 & 2) != 0 )
    {
      v6 = plsn1;
    }
    else
    {
      if ( (*v45 & 0x40) == 0 && !ClfsLsnNull(v2 + 6) && (*(_BYTE *)v5 & 0x18) == 0 && (*(_BYTE *)(v5 + 74) & 2) == 0 )
      {
LABEL_7:
        if ( !TxfRmInForcedRecovery(ullOffset)
          || ClfsLsnGreater((const CLFS_LSN *)plsn1a, (const CLFS_LSN *)plsn2a)
          && (!ClfsLsnGreater(v2 + 9, (const CLFS_LSN *)(v5 + 48)) || (*(_BYTE *)v5 & 0x40) != 0) )
        {
          v2[9] = *(const CLFS_LSN *)(v5 + 48);
        }
        if ( ClfsLsnNull(v2 + 4) && (*(_BYTE *)(v5 + 72) & 4) == 0 )
        {
          v2[4] = plsn1;
          v11 = (CLFS_LSN *)&v2[15];
          v12 = (CLFS_LSN **)(ullOffset + 168);
          v13 = *(_QWORD *)(ullOffset + 168);
          if ( *(_QWORD *)(v13 + 8) != ullOffset + 168 )
LABEL_116:
            __fastfail(3u);
          v11->ullOffset = v13;
          v2[16].ullOffset = (ULONGLONG)v12;
          *(_QWORD *)(v13 + 8) = v11;
          *v12 = v11;
          _InterlockedIncrement((volatile signed __int32 *)(ullOffset + 236));
          v2 = v40;
          *(_QWORD *)v38 = v40;
        }
        v7 = *(_WORD *)v5;
        if ( (*(_WORD *)v5 & 0x18) != 0 )
        {
          if ( (const CLFS_LSN *)v2[11].ullOffset == &v2[11] )
          {
            if ( (v7 & 0x10) != 0 )
            {
              v2[48] = *(const CLFS_LSN *)(v5 + 88);
              TxfWriteUsnRecordsAtCommit(a1);
            }
            TxfTransCleanupOnTransEnd(a1, (__int64)v2, *(_WORD *)v5 & 0x10, 0, 1);
            _InterlockedAnd((volatile signed __int32 *)&v2[2], 0xFFFFFFFE);
            TxfRemoveTransactionFromList((__int64)v40);
            TxfDereferenceTransaction((__int64 *)&v40, 0);
            KeWaitForSingleObject(*(PVOID *)(ullOffset + 544), Executive, 0, 0, 0LL);
            v24 = *(_QWORD *)(v5 + 80);
            if ( v24 > *(_QWORD *)(ullOffset + 536) )
              *(_QWORD *)(ullOffset + 536) = v24;
            KeReleaseMutex(*(PRKMUTEX *)(ullOffset + 544), 0);
            v9 = (__int64)v40;
            v8 = 0;
            goto LABEL_17;
          }
          if ( !NtfsStatusDebugFlags )
            return 3221225730LL;
          v22 = 3225824;
        }
        else if ( (v7 & 4) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)&v2[2], 1u);
          v9 = (__int64)v40;
          v40[48] = *(CLFS_LSN *)(v5 + 88);
          if ( *(_QWORD *)(v9 + 88) == v9 + 88 )
          {
            KeWaitForSingleObject(*(PVOID *)(ullOffset + 544), Executive, 0, 0, 0LL);
            v26 = *(_QWORD *)(v5 + 80);
            if ( v26 > *(_QWORD *)(ullOffset + 536) )
              *(_QWORD *)(ullOffset + 536) = v26;
            KeReleaseMutex(*(PRKMUTEX *)(ullOffset + 544), 0);
            v8 = 0;
            goto LABEL_17;
          }
          if ( !NtfsStatusDebugFlags )
            return 3221225730LL;
          v22 = 3225904;
        }
        else
        {
          if ( (v7 & 1) == 0 )
            goto LABEL_15;
          if ( (v7 & 0x40) == 0 || (v2[2].offset.idxRecord & 8) != 0 || (*(_BYTE *)(v5 + 74) & 4) == 0 )
          {
            v8 = 0;
LABEL_99:
            if ( (*(_BYTE *)(v5 + 74) & 2) == 0 )
              goto LABEL_16;
            v20 = v2[23];
            v21 = v2 + 22;
            while ( (const CLFS_LSN *)v20.ullOffset != v21 )
            {
              v30 = (CLFS_LSN *)v20.ullOffset;
              v31 = (CLFS_LSN ***)(v20.ullOffset + 8);
              v20 = *(CLFS_LSN *)(v20.ullOffset + 8);
              if ( !ClfsLsnNull(v30 + 2) )
              {
                if ( !ClfsLsnGreater(v30 + 2, (const CLFS_LSN *)plsn2a) )
                  break;
                v32 = v30->ullOffset;
                v33 = *v31;
                if ( *(CLFS_LSN **)(v30->ullOffset + 8) != v30 || *v33 != v30 )
                  goto LABEL_116;
                *v33 = (CLFS_LSN *)v32;
                *(_QWORD *)(v32 + 8) = v33;
                v34 = (_QWORD *)v30[4].ullOffset;
                if ( v34 )
                  TxfDereferenceTxfFcb(v34, 0);
                ExFreeToLookasideListEx(&TxfDeletedLinkLookasideList, v30);
              }
            }
LABEL_15:
            v8 = 0;
LABEL_16:
            v9 = *(_QWORD *)v38;
LABEL_17:
            if ( (*(_BYTE *)v5 & 1) != 0 )
            {
              v36 = 0;
              Handle = 0LL;
              v39[0] = 0LL;
              v8 = -1073741608;
              while ( v8 != -1072103376 )
              {
                if ( v8 == -1073741432 )
                {
                  NtfsCheckpointForLogFileFull(a1);
                  if ( (unsigned int)++v36 >= 2 )
                    *(_DWORD *)(a1 + 4) |= 0x10u;
                  v8 = -1073741608;
                  v9 = (__int64)v40;
                }
                while ( 1 )
                {
                  v14 = *(_DWORD *)(a1 + 288);
                  if ( !v14 )
                    break;
                  v15 = v14 - 1;
                  *(_DWORD *)(a1 + 288) = v15;
                  v16 = *(void **)(a1 + 16 * (v15 + 19LL));
                  if ( v16 )
                  {
                    CcUnpinData(v16);
                    *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
                  }
                }
                *(_DWORD *)(a1 + 4) |= 0x200u;
                if ( Handle )
                {
                  ZwClose(Handle);
                  Handle = 0LL;
                }
                if ( v39[0] )
                {
                  ZwClose(v39[0]);
                  v39[0] = 0LL;
                }
                *(_DWORD *)(a1 + 4) &= ~0x200u;
                if ( (*(_DWORD *)(v9 + 16) & 0x4000000) != 0 )
                  TxfCloseHandlesForTransaction(a1, v9, 0LL);
                v17 = *(_DWORD *)(a1 + 20);
                if ( v17 )
                {
                  if ( NtfsStatusDebugFlags
                    && (((v17 - 294) & 0xFFFFFFFA) != 0 || v17 == 295)
                    && v17 < 0xFFFFFFED
                    && v17 != -1073741608
                    && v17 != -1073741802
                    && v17 != -1073741807
                    && v17 + 2147483643 > 1
                    && v17 != 259 )
                  {
                    NtfsStatusTraceAndDebugInternal(a1, v17, 0x313A07u);
                  }
                  ExRaiseStatus(*(_DWORD *)(a1 + 20));
                }
                if ( v8 != -1073741608 )
                  break;
                v8 = 0;
                v18 = *(_DWORD *)(v5 + 4);
                if ( v18 == 18 )
                {
                  if ( (*(_BYTE *)v5 & 0x40) != 0 )
                    TxfUndoRenameStream(a1, 0LL, 0);
                  else
                    TxfRedoRenameStream(a1, v9, v5, (const CLFS_LSN *)plsn1a);
                }
                else if ( v18 == 17 )
                {
                  if ( (*(_BYTE *)v5 & 0x40) != 0 )
                    TxfUndoCreateAttr(a1, (CLFS_LSN *)plsn1a, 0LL);
                  else
                    TxfRedoCreateAttr(a1, v9, v5, (const CLFS_LSN *)plsn1a, &Handle);
                }
                else
                {
                  switch ( v18 )
                  {
                    case 1:
                      TxfRedoCreateNewFile(a1, v9, v5, (int)plsn1a, &Handle);
                      break;
                    case 2:
                    case 5:
                      TxfRedoAddFileName(
                        a1,
                        (const CLFS_LSN *)v9,
                        v5,
                        (CLFS_LSN *)plsn1a,
                        (__int64)&Handle,
                        (__int64)v39);
                      break;
                    case 3:
                      TxfRedoDeleteFile(a1, v9, v5, (CLFS_LSN *)plsn1a, (int)Timeout, (__int64)&Handle, (__int64)v39);
                      break;
                    case 4:
                      TxfRedoUndoFileRename(a1, v9, 0, v5, (__int64)plsn1a, 0LL, (__int64)&Handle, (__int64)v39);
                      break;
                    case 6:
                      if ( (*(_BYTE *)v5 & 0x40) != 0 )
                      {
                        LODWORD(Timeout) = 0;
                        TxfCLRAndUndoWriteFile(a1, v9, v5, (const CLFS_LSN *)plsn1a);
                      }
                      else
                      {
                        TxfRedoWriteFile(a1, v9, v5, (CLFS_LSN *)plsn1a);
                      }
                      break;
                    case 7:
                      TxfRedoUndoFcbInfoUpdateFile(a1, (const CLFS_LSN *)v9, (_BYTE *)v5, (CLFS_LSN *)plsn1a);
                      break;
                    case 9:
                      Timeout = *(PLARGE_INTEGER *)(v5 + 128);
                      TxfTransSetAttrSizes(a1, v9, v5, *(_QWORD *)(v5 + 136));
                      break;
                    case 10:
                      if ( (*(_BYTE *)v5 & 0x40) != 0 )
                        TxfUndoModifySecurityFile(a1, (const CLFS_LSN *)v9, v5, (const CLFS_LSN *)plsn1a, 0LL, 0);
                      else
                        TxfRedoModifySecurityFile(a1, v9, v5, (const CLFS_LSN *)plsn1a);
                      break;
                    case 11:
                      v8 = TxfRedoAddTxfFileId(a1, v9, v5, (CLFS_LSN *)plsn1a, &Handle);
                      break;
                    case 13:
                      v8 = TxfProcessRedoCancelRecord(
                             a1,
                             (CLFS_LSN *)v9,
                             (const CLFS_LSN *)v5,
                             (CLFS_LSN *)plsn1a,
                             (ULONG)Timeout,
                             (__int64)&Handle,
                             (__int64)v39);
                      break;
                    case 14:
                      if ( (*(_BYTE *)v5 & 0x40) != 0 )
                        TxfUndoCreateBackupFile(a1, (const CLFS_LSN *)v9, v5, 0, (__int64)&Handle);
                      else
                        TxfRedoCreateBackupFile(a1, (_QWORD *)v9, v5, (__int64)plsn1a);
                      break;
                    case 15:
                      if ( (*(_BYTE *)v5 & 0x40) != 0 )
                        TxfUndoMoveAttr(a1, (const CLFS_LSN *)v9, v5, (CLFS_LSN *)plsn1a, 0LL, 0);
                      else
                        TxfRedoMoveAttr(a1, v9, v5, (CLFS_LSN *)plsn1a);
                      break;
                    case 16:
                      if ( (*(_BYTE *)v5 & 0x40) != 0 )
                      {
                        if ( !NtfsStatusDebugFlags )
                          goto LABEL_93;
                        v19 = 3226335;
                        goto LABEL_92;
                      }
                      TxfRedoRemoveAttr(a1, v9, v5, (const CLFS_LSN *)plsn1a);
                      break;
                    case 19:
                    case 24:
                      break;
                    case 20:
                      TxfRedoZeroUserRange(a1, v9, v5, (const CLFS_LSN *)plsn1a);
                      break;
                    case 21:
                      TxfRedoZeroFlushTops(a1, v9, v5, (const CLFS_LSN *)plsn1a);
                      break;
                    case 23:
                      if ( ClfsLsnNull((const CLFS_LSN *)(v5 + 80)) && *(_WORD *)(v9 + 414) )
                      {
                        if ( !NtfsStatusDebugFlags )
                          goto LABEL_93;
                        v19 = 3226424;
                        goto LABEL_92;
                      }
                      ++*(_WORD *)(v9 + 414);
                      break;
                    default:
                      if ( NtfsStatusDebugFlags )
                      {
                        v19 = 3226435;
LABEL_92:
                        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, v19);
                      }
LABEL_93:
                      v8 = -1072103376;
                      v9 = (__int64)v40;
                      break;
                  }
                }
                NtfsCleanupIrpContext(a1, 0);
                *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
              }
            }
            return v8;
          }
          _InterlockedOr((volatile signed __int32 *)&v2[2], 8u);
          v2 = v40;
          *(_QWORD *)v38 = v40;
          if ( (CLFS_LSN *)v40[11].ullOffset == &v40[11] )
          {
            v23 = v40 + 22;
            while ( 1 )
            {
              v27 = (ULONGLONG *)v23->ullOffset;
              if ( (CLFS_LSN *)v23->ullOffset == v23 )
                break;
              v28 = *v27;
              if ( (CLFS_LSN *)v27[1] != v23 || *(ULONGLONG **)(v28 + 8) != v27 )
                goto LABEL_116;
              v23->ullOffset = v28;
              *(_QWORD *)(v28 + 8) = v23;
              v29 = (_QWORD *)v27[4];
              if ( v29 )
                TxfDereferenceTxfFcb(v29, 0);
              ExFreeToLookasideListEx(&TxfDeletedLinkLookasideList, v27);
            }
            v8 = 0;
            goto LABEL_99;
          }
          if ( !NtfsStatusDebugFlags )
            return 3221225730LL;
          v22 = 3225954;
        }
LABEL_105:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, v22);
        return 3221225730LL;
      }
      v6 = plsn2;
    }
    v2[6] = v6;
    goto LABEL_7;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x31384Au);
  return 3222863877LL;
}
