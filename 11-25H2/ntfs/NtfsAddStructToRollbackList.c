/*
 * XREFs of NtfsAddStructToRollbackList @ 0x14015C400
 * Callers:
 *     NtfsModifyAttributeFlags @ 0x1400C0394 (NtfsModifyAttributeFlags.c)
 *     NtfsRenameAttributePriv @ 0x1400C1064 (NtfsRenameAttributePriv.c)
 *     NtfsDefineStorageReserve @ 0x1400FC078 (NtfsDefineStorageReserve.c)
 *     TxfClearTxfDataAttribute @ 0x14010C098 (TxfClearTxfDataAttribute.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x1401362A0 (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsReplaceAttribute @ 0x14013D588 (NtfsReplaceAttribute.c)
 *     NtfsCreateAttribute @ 0x14013F580 (NtfsCreateAttribute.c)
 *     NtfsAddLink @ 0x14013FE50 (NtfsAddLink.c)
 *     NtfsPersistStorageReserveChanges @ 0x140153BD0 (NtfsPersistStorageReserveChanges.c)
 *     NtfsUpdateStandardInformation @ 0x140154E70 (NtfsUpdateStandardInformation.c)
 *     NtfsDeleteScb @ 0x140159320 (NtfsDeleteScb.c)
 *     NtfsDeleteFcb @ 0x14015BAA0 (NtfsDeleteFcb.c)
 *     NtfsCreateReparsePointInternal @ 0x1401603C8 (NtfsCreateReparsePointInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x140161D78 (NtfsDeleteReparsePointInternal.c)
 *     TxfDoAddRemoveNameWork @ 0x140167218 (TxfDoAddRemoveNameWork.c)
 *     TxfMoveAttrToDifferentFile @ 0x140185010 (TxfMoveAttrToDifferentFile.c)
 *     TxfRemoveLink @ 0x14019B3B0 (TxfRemoveLink.c)
 *     TxfDeleteFile @ 0x14019C8A8 (TxfDeleteFile.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D640 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1401AB998 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsCommonCleanup @ 0x1401C19C0 (NtfsCommonCleanup.c)
 *     NtfsRepairStorageReserve @ 0x1401C7E50 (NtfsRepairStorageReserve.c)
 *     TxfTransWriteLogArray @ 0x1401D8CFC (TxfTransWriteLogArray.c)
 *     TxfModifySecurity @ 0x1401DA778 (TxfModifySecurity.c)
 *     TxfAddLink @ 0x1401DB17C (TxfAddLink.c)
 *     TxfMoveReparsePoint @ 0x1401DCDC0 (TxfMoveReparsePoint.c)
 *     TxfInsertViewIsoEntry @ 0x1401DD00C (TxfInsertViewIsoEntry.c)
 *     NtfsUpdateFileQuota @ 0x14020760C (NtfsUpdateFileQuota.c)
 *     NtfsDeleteStorageReserve @ 0x140212FF0 (NtfsDeleteStorageReserve.c)
 *     NtfsChangeStorageReserveId @ 0x14024DA68 (NtfsChangeStorageReserveId.c)
 *     NtfsRemoveDataAttributes @ 0x140253800 (NtfsRemoveDataAttributes.c)
 *     NtfsSetReparsePointInternal @ 0x140255AA8 (NtfsSetReparsePointInternal.c)
 *     TxfChangeReparsePoint @ 0x140256DE4 (TxfChangeReparsePoint.c)
 *     NtfsAdjustStorageReserveClusterCount @ 0x1402574D0 (NtfsAdjustStorageReserveClusterCount.c)
 *     NtfsDeleteReparsePoint @ 0x14026E304 (NtfsDeleteReparsePoint.c)
 *     NtfsSetEncryption @ 0x140270C50 (NtfsSetEncryption.c)
 *     NtfsEncryptStream @ 0x140277B38 (NtfsEncryptStream.c)
 *     NtfsGrowStandardInformation @ 0x14027D9AC (NtfsGrowStandardInformation.c)
 *     NtfsOverwriteAttr @ 0x1402A9F98 (NtfsOverwriteAttr.c)
 * Callees:
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsWriteLog @ 0x14015CD20 (NtfsWriteLog.c)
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
      NtfsWriteLog(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL), 0, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
    memset(v8, 0, 0x88uLL);
    v11 = v8 + 4;
    v12 = *v7;
    if ( *(_QWORD **)(*v7 + 8LL) != v7 )
      __fastfail(3u);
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
