/*
 * XREFs of NtfsAddStructToRollbackList
 * Callers:
 *     NtfsAddLink
 *     NtfsAdjustFcbAllocatedClusterCount
 *     NtfsAdjustStorageReserveClusterCount
 *     NtfsChangeStorageReserveId
 *     NtfsCommonCleanup
 *     NtfsCreateAttribute
 *     NtfsCreateReparsePointInternal
 *     NtfsDefineStorageReserve
 *     NtfsDeleteFcb
 *     NtfsDeleteReparsePoint
 *     NtfsDeleteReparsePointInternal
 *     NtfsDeleteScb
 *     NtfsDeleteStorageReserve
 *     NtfsEncryptStream
 *     NtfsGrowStandardInformation
 *     NtfsModifyAttributeFlags
 *     NtfsOverwriteAttr
 *     NtfsPersistStorageReserveChanges
 *     NtfsRemoveDataAttributes
 *     NtfsRenameAttributePriv
 *     NtfsRepairStorageReserve
 *     NtfsReplaceAttribute
 *     NtfsSetEncryption
 *     NtfsSetReparsePointInternal
 *     NtfsUpdateFileQuota
 *     NtfsUpdateStandardInformation
 *     TxfAddLink
 *     TxfAddTxfDataAttributeInternal
 *     TxfChangeReparsePoint
 *     TxfClearTxfDataAttribute
 *     TxfDeleteFile
 *     TxfDoAddRemoveNameWork
 *     TxfInsertViewIsoEntry
 *     TxfModifySecurity
 *     TxfMoveAttrToDifferentFile
 *     TxfMoveReparsePoint
 *     TxfRemoveLink
 *     TxfTransWriteLogArray
 *     TxfUpdateTxfDataAttributeMembers
 * Callees:
 *     memset
 *     NtfsWriteLog
 */

_WORD *__fastcall NtfsAddStructToRollbackList(__int64 a1, __int16 a2, __int64 a3, int a4)
{
  _QWORD *v7; // rdi
  _WORD *v8; // rbx
  _QWORD *v9; // rax
  _QWORD *v11; // rcx
  __int64 v12; // rax

  v7 = (_QWORD *)(a1 + 272);
  v8 = 0LL;
  v9 = *(_QWORD **)(a1 + 272);
  if ( v9 != (_QWORD *)(a1 + 272) )
  {
    while ( v9 != v7 )
    {
      if ( v9[2] == a3 )
      {
        v8 = v9 - 1;
        break;
      }
      v9 = (_QWORD *)*v9;
    }
  }
  if ( !v8 && a4 )
  {
    v8 = ExAllocateFromLookasideListEx(&NtfsRollbackStructLookasideList);
    if ( !*(_DWORD *)(a1 + 24) )
    {
      NtfsWriteLog(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL), 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
    }
    memset(v8, 0, 0x88uLL);
    v11 = v8 + 4;
    v12 = *v7;
    if ( *(_QWORD **)(*v7 + 8LL) != v7 )
    {
      __fastfail(3u);
    }
    *v11 = v12;
    *((_QWORD *)v8 + 2) = v7;
    *(_QWORD *)(v12 + 8) = v11;
    *v7 = v11;
    *v8 = a2;
    v8[1] = 136;
    *((_QWORD *)v8 + 3) = a3;
  }
  return v8;
}
