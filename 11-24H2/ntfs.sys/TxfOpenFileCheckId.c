/*
 * XREFs of TxfOpenFileCheckId
 * Callers:
 *     TxfAddRemoveLinkOnAbortRecovery
 *     TxfCLRAndUndoWriteFile
 *     TxfDoSetShortNameWork
 *     TxfOpenFileCheckId
 *     TxfOpenFileCheckIdNoncached
 *     TxfRebuildNamespaceIsolationDuringRecovery
 *     TxfRedoAddTxfFileId
 *     TxfRedoCreateAttr
 *     TxfRedoCreateBackupFile
 *     TxfRedoCreateNewFile
 *     TxfRedoModifySecurityFile
 *     TxfRedoMoveAttr
 *     TxfRedoRemoveAttr
 *     TxfRedoRenameStream
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfRedoUndoFileRename
 *     TxfRedoWriteFile
 *     TxfRedoZeroUserRange
 *     TxfTransSetAttrSizes
 *     TxfUndoAddTxfFileId
 *     TxfUndoCreateAttr
 *     TxfUndoCreateBackupFile
 *     TxfUndoModifySecurityFile
 *     TxfUndoMoveAttr
 *     TxfUndoRenameStream
 *     TxfUndoTempBitChangeFile
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     NtfsStatusTraceAndDebugInternal
 *     TxfOpenFileCheckId
 *     TxfOpenFileCheckIdNoncached
 *     TxfOpenNamedAttribute
 */

__int64 __fastcall TxfOpenFileCheckId(
        _LIST_ENTRY *a1,
        PRTL_AVL_TABLE *a2,
        __int64 a3,
        unsigned __int64 *a4,
        unsigned __int16 *a5,
        int a6,
        char a7,
        _BYTE *a8,
        _QWORD *a9,
        _QWORD *a10)
{
  _LIST_ENTRY *v11; // r10
  NTSTATUS v12; // edi
  int v13; // r12d
  void *v14; // r15
  unsigned __int16 v15; // r14
  PRTL_AVL_TABLE v16; // rax
  __int128 *inserted; // rbx
  BOOLEAN v18; // al
  __int16 v20; // r9
  _LIST_ENTRY *v21; // r14
  NTSTATUS v22; // eax
  NTSTATUS v23; // ebx
  RTL_AVL_TABLE *PoolWithTag; // rax
  BOOLEAN NewElement[4]; // [rsp+50h] [rbp-E8h] BYREF
  NTSTATUS Status; // [rsp+54h] [rbp-E4h]
  int v27[2]; // [rsp+60h] [rbp-D8h]
  int v28[2]; // [rsp+68h] [rbp-D0h]
  int v29[2]; // [rsp+70h] [rbp-C8h] BYREF
  int v30[2]; // [rsp+78h] [rbp-C0h]
  __int128 *v31; // [rsp+80h] [rbp-B8h]
  _QWORD v32[2]; // [rsp+88h] [rbp-B0h] BYREF
  _QWORD *v33; // [rsp+98h] [rbp-A0h]
  _QWORD *v34; // [rsp+A0h] [rbp-98h]
  __int128 v35; // [rsp+A8h] [rbp-90h] BYREF
  __int128 v36; // [rsp+B8h] [rbp-80h] BYREF
  __int128 Buffer; // [rsp+C8h] [rbp-70h] BYREF
  __int128 v38; // [rsp+D8h] [rbp-60h]
  void *v39; // [rsp+E8h] [rbp-50h]

  *(_QWORD *)v27 = a4;
  *(_QWORD *)v30 = a3;
  v11 = a1;
  *(_QWORD *)v28 = a1;
  v32[1] = a2;
  v33 = a9;
  v34 = a10;
  Buffer = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  NewElement[0] = 0;
  v12 = 0;
  Status = 0;
  v32[0] = 0LL;
  *(_QWORD *)v29 = 0LL;
  if ( a8 )
  {
    *a8 = 0;
  }
  v13 = 8;
  if ( (a6 & 1) == 0 )
  {
    v13 = a6;
  }
  if ( a5 && (v15 = *a5) != 0 )
  {
    v14 = (void *)(a3 + a5[1]);
  }
  else
  {
    v14 = 0LL;
    v15 = 0;
  }
  *a9 = 0LL;
  if ( a10 )
  {
    *a10 = 0LL;
  }
  if ( (v13 & 6) != 0 )
  {
    if ( !a2[27] )
    {
      PoolWithTag = (RTL_AVL_TABLE *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x70uLL, 'THXT');
      a2[27] = PoolWithTag;
      RtlInitializeGenericTableAvl(PoolWithTag, TxfCompareCachedHandles, TxfAllocateCachedHandle, TxfFreeTableSpace, a2);
      a4 = *(unsigned __int64 **)v27;
    }
    Buffer = *a4;
    WORD4(v38) = 128;
    WORD5(v38) = v15;
    v39 = v14;
    LODWORD(a2[27][1].BalancedRoot.Parent) = 2 * v15 - 10;
    v16 = a2[27];
    if ( SLODWORD(v16[1].BalancedRoot.Parent) < 0 )
    {
      LODWORD(v16[1].BalancedRoot.Parent) = 0;
    }
    inserted = (__int128 *)RtlInsertElementGenericTableAvl(a2[27], &Buffer, 0x28u, NewElement);
    v31 = inserted;
    v18 = NewElement[0];
    v11 = *(_LIST_ENTRY **)v28;
    a3 = *(_QWORD *)v30;
    a4 = *(unsigned __int64 **)v27;
  }
  else
  {
    v18 = 1;
    NewElement[0] = 1;
    inserted = &v35;
    v31 = &v35;
  }
  if ( !v18 )
  {
LABEL_16:
    if ( v12 < 0 )
    {
      return (unsigned int)v12;
    }
    goto LABEL_43;
  }
  *((_WORD *)inserted + 12) &= ~0x80u;
  if ( v15 )
  {
    if ( inserted != &v35 )
    {
      memmove((char *)inserted + 28, v14, 2LL * v15);
    }
    v12 = TxfOpenFileCheckId(v28[0], (_DWORD)a2, v30[0], v27[0], 0LL, 2, a7, 0LL, (__int64)v32, (__int64)v29);
    Status = v12;
    if ( v12 >= 0 )
    {
      v20 = v15;
      v21 = *(_LIST_ENTRY **)v28;
      v22 = TxfOpenNamedAttribute(
              *(_LIST_ENTRY **)v28,
              *(__int64 *)v29,
              (WCHAR *)v14,
              v20,
              (HANDLE *)inserted + 1,
              (PVOID *)inserted + 2);
      v12 = v22;
      Status = v22;
      if ( v22 < 0 )
      {
        if ( a8 )
        {
          if ( v22 != STATUS_OBJECT_PATH_NOT_FOUND && v22 != STATUS_OBJECT_NAME_NOT_FOUND )
          {
            v23 = Status;
            if ( NtfsStatusDebugFlags
              && (unsigned int)Status < 0xFFFFFFED
              && Status != STATUS_MORE_PROCESSING_REQUIRED
              && Status != STATUS_END_OF_FILE
              && (unsigned int)(Status + 2147483643) > 1
              && Status != STATUS_CANT_WAIT )
            {
              NtfsStatusTraceAndDebugInternal(v21, Status, 0x270430u);
            }
            ExRaiseStatus(v23);
          }
          RtlDeleteElementGenericTableAvl(a2[27], &Buffer);
          inserted = &v35;
          v31 = &v35;
          v35 = 0LL;
          v36 = 0LL;
          if ( (v13 & 3) == 2 )
          {
            *a8 = 1;
            *((_QWORD *)&v35 + 1) = v32[0];
            *(_QWORD *)&v36 = *(_QWORD *)v29;
            v12 = 0;
            Status = 0;
          }
          else
          {
            v12 = TxfOpenFileCheckId(
                    (_DWORD)v21,
                    (_DWORD)a2,
                    v30[0],
                    v27[0],
                    0LL,
                    v13,
                    0,
                    0LL,
                    (__int64)&v35 + 8,
                    (__int64)&v36);
            Status = v12;
            if ( v12 >= 0 )
            {
              *a8 = 1;
            }
          }
        }
      }
    }
  }
  else
  {
    v12 = TxfOpenFileCheckIdNoncached(
            v11,
            (__int64 *)a2,
            a3,
            (__int64)a4,
            a7,
            (HANDLE *)inserted + 1,
            (PVOID *)inserted + 2);
    Status = v12;
    if ( v12 >= 0 )
    {
      *((_WORD *)inserted + 12) = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)inserted + 2) + 24LL) + 184LL) + 176LL) & 0x10000000) != 0;
    }
  }
  if ( v12 < 0 )
  {
    if ( inserted != &v35 )
    {
      RtlDeleteElementGenericTableAvl(a2[27], &Buffer);
    }
    goto LABEL_16;
  }
LABEL_43:
  *v33 = *((_QWORD *)inserted + 1);
  if ( v34 )
  {
    *v34 = *((_QWORD *)inserted + 2);
  }
  return (unsigned int)v12;
}
