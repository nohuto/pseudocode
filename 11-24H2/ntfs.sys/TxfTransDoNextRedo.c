/*
 * XREFs of TxfTransDoNextRedo
 * Callers:
 *     TxfRollforwardRedo
 * Callees:
 *     NtfsCheckpointForLogFileFull
 *     NtfsCleanupIrpContext
 *     NtfsExceptionFilter
 *     NtfsProcessException
 *     NtfsStatusTraceAndDebugInternal
 *     TxfCloseHandlesForTransaction
 *     TxfCLRAndUndoWriteFile
 *     TxfDereferenceTransaction
 *     TxfDereferenceTxfFcb
 *     TxfProcessRedoCancelRecord
 *     TxfRedoAddFileName
 *     TxfRedoAddTxfFileId
 *     TxfRedoCreateAttr
 *     TxfRedoCreateBackupFile
 *     TxfRedoCreateNewFile
 *     TxfRedoDeleteFile
 *     TxfRedoModifySecurityFile
 *     TxfRedoMoveAttr
 *     TxfRedoRemoveAttr
 *     TxfRedoRenameStream
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfRedoUndoFileRename
 *     TxfRedoWriteFile
 *     TxfRedoZeroFlushTops
 *     TxfRedoZeroUserRange
 *     TxfRemoveTransactionFromList
 *     TxfRmInForcedRecovery
 *     TxfTransCleanupOnTransEnd
 *     TxfTransSetAttrSizes
 *     TxfUndoCreateAttr
 *     TxfUndoCreateBackupFile
 *     TxfUndoModifySecurityFile
 *     TxfUndoMoveAttr
 *     TxfUndoRenameStream
 *     TxfWriteUsnRecordsAtCommit
 */

__int64 TxfTransDoNextRedo(__int64 a1, CLFS_LSN *a2, ...)
{
  __int64 v2; // r15
  __int64 Internal; // rdi
  __int64 v5; // r14
  ULONGLONG v6; // rax
  __int16 v7; // cx
  unsigned int v8; // edi
  __int64 v9; // rsi
  _QWORD *v11; // rax
  _QWORD *v12; // rcx
  __int64 v13; // rdx
  int v14; // eax
  unsigned int v15; // eax
  void *v16; // rcx
  unsigned int v17; // edx
  int v18; // eax
  unsigned int v19; // r8d
  __int64 v20; // rsi
  __int64 v21; // r12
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
  ULONG Timeout; // [rsp+20h] [rbp-88h]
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
  plsn1.Internal = va_arg(plsn2a, _QWORD);
  va_copy(va2, plsn2a);
  plsn2.Internal = va_arg(va2, _QWORD);
  v45 = va_arg(va2, _WORD *);
  v40 = a2;
  v2 = (__int64)a2;
  *(_QWORD *)v38 = a2;
  Internal = a2[26].Internal;
  if ( (*(_DWORD *)(Internal + 136) & 0x8000) == 0 )
  {
    a2[5].Internal = plsn1.Internal;
    if ( TxfRmInForcedRecovery(Internal)
      && !ClfsLsnGreater((const CLFS_LSN *)plsn1a, (const CLFS_LSN *)(Internal + 448)) )
    {
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225730LL;
      }
      v22 = 3225703;
      goto LABEL_105;
    }
    *(CLFS_LSN *)(Internal + 448) = plsn1;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(Internal + 472));
    if ( ClfsLsnGreater((const CLFS_LSN *)plsn1a, (const CLFS_LSN *)(Internal + 464)) )
    {
      do
      {
        v25 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(Internal + 464),
                NtfsLarge0.QuadPart,
                NtfsLarge0.QuadPart);
      }
      while ( v25 != _InterlockedCompareExchange64((volatile signed __int64 *)(Internal + 464), plsn1.Internal, v25) );
      v2 = (__int64)v40;
      *(_QWORD *)v38 = v40;
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(Internal + 472));
    v5 = (__int64)v45;
    if ( (*v45 & 2) != 0 )
    {
      v6 = plsn1.Internal;
    }
    else
    {
      if ( (*v45 & 0x40) == 0
        && !ClfsLsnNull((const CLFS_LSN *)(v2 + 48))
        && (*(_BYTE *)v5 & 0x18) == 0
        && (*(_BYTE *)(v5 + 74) & 2) == 0 )
      {
LABEL_7:
        if ( !TxfRmInForcedRecovery(Internal)
          || ClfsLsnGreater((const CLFS_LSN *)plsn1a, (const CLFS_LSN *)plsn2a)
          && (!ClfsLsnGreater((const CLFS_LSN *)(v2 + 72), (const CLFS_LSN *)(v5 + 48)) || (*(_BYTE *)v5 & 0x40) != 0) )
        {
          *(_QWORD *)(v2 + 72) = *(_QWORD *)(v5 + 48);
        }
        if ( ClfsLsnNull((const CLFS_LSN *)(v2 + 32)) && (*(_BYTE *)(v5 + 72) & 4) == 0 )
        {
          *(CLFS_LSN *)(v2 + 32) = plsn1;
          v11 = (_QWORD *)(v2 + 120);
          v12 = (_QWORD *)(Internal + 168);
          v13 = *(_QWORD *)(Internal + 168);
          if ( *(_QWORD *)(v13 + 8) != Internal + 168 )
          {
LABEL_116:
            __fastfail(3u);
          }
          *v11 = v13;
          *(_QWORD *)(v2 + 128) = v12;
          *(_QWORD *)(v13 + 8) = v11;
          *v12 = v11;
          _InterlockedIncrement((volatile signed __int32 *)(Internal + 236));
          v2 = (__int64)v40;
          *(_QWORD *)v38 = v40;
        }
        v7 = *(_WORD *)v5;
        if ( (*(_WORD *)v5 & 0x18) != 0 )
        {
          if ( *(_QWORD *)(v2 + 88) == v2 + 88 )
          {
            if ( (v7 & 0x10) != 0 )
            {
              *(_QWORD *)(v2 + 384) = *(_QWORD *)(v5 + 88);
              TxfWriteUsnRecordsAtCommit(a1, v2);
            }
            TxfTransCleanupOnTransEnd(a1, v2, *(_WORD *)v5 & 0x10, 0, 1);
            _InterlockedAnd((volatile signed __int32 *)(v2 + 16), 0xFFFFFFFE);
            TxfRemoveTransactionFromList((__int64)v40);
            TxfDereferenceTransaction((__int64 *)&v40, 0);
            KeWaitForSingleObject(*(PVOID *)(Internal + 544), Executive, 0, 0, 0LL);
            v24 = *(_QWORD *)(v5 + 80);
            if ( v24 > *(_QWORD *)(Internal + 536) )
            {
              *(_QWORD *)(Internal + 536) = v24;
            }
            KeReleaseMutex(*(PRKMUTEX *)(Internal + 544), 0);
            v9 = (__int64)v40;
            v8 = 0;
            goto LABEL_17;
          }
          if ( !NtfsStatusDebugFlags )
          {
            return 3221225730LL;
          }
          v22 = 3225824;
        }
        else if ( (v7 & 4) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v2 + 16), 1u);
          v9 = (__int64)v40;
          v40[48].Internal = *(ULONGLONG *)(v5 + 88);
          if ( *(_QWORD *)(v9 + 88) == v9 + 88 )
          {
            KeWaitForSingleObject(*(PVOID *)(Internal + 544), Executive, 0, 0, 0LL);
            v26 = *(_QWORD *)(v5 + 80);
            if ( v26 > *(_QWORD *)(Internal + 536) )
            {
              *(_QWORD *)(Internal + 536) = v26;
            }
            KeReleaseMutex(*(PRKMUTEX *)(Internal + 544), 0);
            v8 = 0;
            goto LABEL_17;
          }
          if ( !NtfsStatusDebugFlags )
          {
            return 3221225730LL;
          }
          v22 = 3225904;
        }
        else
        {
          if ( (v7 & 1) == 0 )
          {
            goto LABEL_15;
          }
          if ( (v7 & 0x40) == 0 || (*(_DWORD *)(v2 + 16) & 8) != 0 || (*(_BYTE *)(v5 + 74) & 4) == 0 )
          {
            v8 = 0;
LABEL_99:
            if ( (*(_BYTE *)(v5 + 74) & 2) == 0 )
            {
              goto LABEL_16;
            }
            v20 = *(_QWORD *)(v2 + 184);
            v21 = v2 + 176;
            while ( v20 != v21 )
            {
              v30 = (CLFS_LSN *)v20;
              v31 = (CLFS_LSN ***)(v20 + 8);
              v20 = *(_QWORD *)(v20 + 8);
              if ( !ClfsLsnNull(v30 + 2) )
              {
                if ( !ClfsLsnGreater(v30 + 2, (const CLFS_LSN *)plsn2a) )
                {
                  break;
                }
                v32 = v30->Internal;
                v33 = *v31;
                if ( *(CLFS_LSN **)(v30->Internal + 8) != v30 || *v33 != v30 )
                {
                  goto LABEL_116;
                }
                *v33 = (CLFS_LSN *)v32;
                *(_QWORD *)(v32 + 8) = v33;
                v34 = (_QWORD *)v30[4].Internal;
                if ( v34 )
                {
                  TxfDereferenceTxfFcb(v34, 0);
                }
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
                  NtfsCheckpointForLogFileFull((_LIST_ENTRY *)a1);
                  if ( (unsigned int)++v36 >= 2 )
                  {
                    *(_DWORD *)(a1 + 4) |= 0x10u;
                  }
                  v8 = -1073741608;
                  v9 = (__int64)v40;
                }
                while ( 1 )
                {
                  v14 = *(_DWORD *)(a1 + 288);
                  if ( !v14 )
                  {
                    break;
                  }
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
                {
                  TxfCloseHandlesForTransaction(a1, v9, 0);
                }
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
                    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v17, 0x313A07u);
                  }
                  ExRaiseStatus(*(_DWORD *)(a1 + 20));
                }
                if ( v8 != -1073741608 )
                {
                  break;
                }
                v8 = 0;
                v18 = *(_DWORD *)(v5 + 4);
                if ( v18 == 18 )
                {
                  if ( (*(_BYTE *)v5 & 0x40) != 0 )
                  {
                    TxfUndoRenameStream((_LIST_ENTRY *)a1, v9, v5, (CLFS_LSN *)plsn1a, 0LL, 0);
                  }
                  else
                  {
                    TxfRedoRenameStream((_LIST_ENTRY *)a1, (PRTL_AVL_TABLE *)v9, v5, (CLFS_LSN *)plsn1a);
                  }
                }
                else if ( v18 == 17 )
                {
                  if ( (*(_BYTE *)v5 & 0x40) != 0 )
                  {
                    TxfUndoCreateAttr(a1, v9, (int *)v5, 0, (CLFS_LSN *)plsn1a, 0LL);
                  }
                  else
                  {
                    TxfRedoCreateAttr(a1, (PRTL_AVL_TABLE *)v9, v5, (CLFS_LSN *)plsn1a, &Handle);
                  }
                }
                else
                {
                  switch ( v18 )
                  {
                    case 1:
                      TxfRedoCreateNewFile(a1, v9, v5, (CLFS_LSN *)plsn1a, &Handle);
                      break;
                    case 2:
                    case 5:
                      TxfRedoAddFileName(
                        (_LIST_ENTRY *)a1,
                        (CLFS_LSN *)v9,
                        v5,
                        (CLFS_LSN *)plsn1a,
                        (__int64)&Handle,
                        (__int64)v39);
                      break;
                    case 3:
                      TxfRedoDeleteFile((_LIST_ENTRY *)a1, v9, v5, (CLFS_LSN *)plsn1a, Timeout, &Handle, v39);
                      break;
                    case 4:
                      TxfRedoUndoFileRename(a1, v9, 0, v5, (CLFS_LSN *)plsn1a, 0LL, &Handle, v39);
                      break;
                    case 6:
                      if ( (*(_BYTE *)v5 & 0x40) != 0 )
                      {
                        Timeout = 0;
                        TxfCLRAndUndoWriteFile(a1, v9, v5, (const CLFS_LSN *)plsn1a);
                      }
                      else
                      {
                        TxfRedoWriteFile(a1, v9, v5, (CLFS_LSN *)plsn1a);
                      }
                      break;
                    case 7:
                      TxfRedoUndoFcbInfoUpdateFile(a1, v9, (_BYTE *)v5, (CLFS_LSN *)plsn1a);
                      break;
                    case 9:
                      TxfTransSetAttrSizes(
                        a1,
                        v9,
                        v5,
                        *(_QWORD *)(v5 + 136),
                        *(_QWORD *)(v5 + 128),
                        (CLFS_LSN *)plsn1a,
                        0);
                      break;
                    case 10:
                      if ( (*(_BYTE *)v5 & 0x40) != 0 )
                      {
                        TxfUndoModifySecurityFile((_LIST_ENTRY *)a1, v9, v5, (const CLFS_LSN *)plsn1a, 0LL, 0);
                      }
                      else
                      {
                        TxfRedoModifySecurityFile((_LIST_ENTRY *)a1, (PRTL_AVL_TABLE *)v9, v5, (const CLFS_LSN *)plsn1a);
                      }
                      break;
                    case 11:
                      v8 = TxfRedoAddTxfFileId(a1, v9, v5, (CLFS_LSN *)plsn1a, &Handle);
                      break;
                    case 13:
                      v8 = TxfProcessRedoCancelRecord(a1, (CLFS_LSN *)v9, v5, (CLFS_LSN *)plsn1a, Timeout, &Handle, v39);
                      break;
                    case 14:
                      if ( (*(_BYTE *)v5 & 0x40) != 0 )
                      {
                        TxfUndoCreateBackupFile((_LIST_ENTRY *)a1, v9, v5, 0, &Handle);
                      }
                      else
                      {
                        TxfRedoCreateBackupFile((_LIST_ENTRY *)a1, v9, v5, (CLFS_LSN *)plsn1a);
                      }
                      break;
                    case 15:
                      if ( (*(_BYTE *)v5 & 0x40) != 0 )
                      {
                        TxfUndoMoveAttr((_LIST_ENTRY *)a1, (const CLFS_LSN *)v9, v5, (CLFS_LSN *)plsn1a, 0LL, 0);
                      }
                      else
                      {
                        TxfRedoMoveAttr(a1, v9, v5, (CLFS_LSN *)plsn1a);
                      }
                      break;
                    case 16:
                      if ( (*(_BYTE *)v5 & 0x40) != 0 )
                      {
                        if ( !NtfsStatusDebugFlags )
                        {
                          goto LABEL_93;
                        }
                        v19 = 3226335;
                        goto LABEL_92;
                      }
                      TxfRedoRemoveAttr((_LIST_ENTRY *)a1, (PRTL_AVL_TABLE *)v9, v5, (CLFS_LSN *)plsn1a);
                      break;
                    case 19:
                    case 24:
                      break;
                    case 20:
                      TxfRedoZeroUserRange((_LIST_ENTRY *)a1, (PRTL_AVL_TABLE *)v9, v5, (const CLFS_LSN *)plsn1a);
                      break;
                    case 21:
                      TxfRedoZeroFlushTops((_LIST_ENTRY *)a1, v9, v5, (CLFS_LSN *)plsn1a);
                      break;
                    case 23:
                      if ( ClfsLsnNull((const CLFS_LSN *)(v5 + 80)) && *(_WORD *)(v9 + 414) )
                      {
                        if ( !NtfsStatusDebugFlags )
                        {
                          goto LABEL_93;
                        }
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
          _InterlockedOr((volatile signed __int32 *)(v2 + 16), 8u);
          v2 = (__int64)v40;
          *(_QWORD *)v38 = v40;
          if ( (CLFS_LSN *)v40[11].Internal == &v40[11] )
          {
            v23 = v40 + 22;
            while ( 1 )
            {
              v27 = (ULONGLONG *)v23->Internal;
              if ( (CLFS_LSN *)v23->Internal == v23 )
              {
                break;
              }
              v28 = *v27;
              if ( (CLFS_LSN *)v27[1] != v23 || *(ULONGLONG **)(v28 + 8) != v27 )
              {
                goto LABEL_116;
              }
              v23->Internal = v28;
              *(_QWORD *)(v28 + 8) = v23;
              v29 = (_QWORD *)v27[4];
              if ( v29 )
              {
                TxfDereferenceTxfFcb(v29, 0);
              }
              ExFreeToLookasideListEx(&TxfDeletedLinkLookasideList, v27);
            }
            v8 = 0;
            goto LABEL_99;
          }
          if ( !NtfsStatusDebugFlags )
          {
            return 3221225730LL;
          }
          v22 = 3225954;
        }
LABEL_105:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, v22);
        return 3221225730LL;
      }
      v6 = plsn2.Internal;
    }
    *(_QWORD *)(v2 + 48) = v6;
    goto LABEL_7;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x31384Au);
  }
  return 3222863877LL;
}
