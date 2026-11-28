/*
 * XREFs of NtfsAddStructToRollbackList @ 0x14015C4E0
 * Callers:
 *     NtfsModifyAttributeFlags @ 0x1400C0394 (NtfsModifyAttributeFlags.c)
 *     NtfsRenameAttributePriv @ 0x1400C1064 (NtfsRenameAttributePriv.c)
 *     NtfsDefineStorageReserve @ 0x1400FC078 (NtfsDefineStorageReserve.c)
 *     TxfClearTxfDataAttribute @ 0x14010C098 (TxfClearTxfDataAttribute.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x140136320 (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsReplaceAttribute @ 0x14013D608 (NtfsReplaceAttribute.c)
 *     NtfsCreateAttribute @ 0x14013F600 (NtfsCreateAttribute.c)
 *     NtfsAddLink @ 0x14013FED0 (NtfsAddLink.c)
 *     NtfsPersistStorageReserveChanges @ 0x140153CB0 (NtfsPersistStorageReserveChanges.c)
 *     NtfsUpdateStandardInformation @ 0x140154F50 (NtfsUpdateStandardInformation.c)
 *     NtfsDeleteScb @ 0x140159400 (NtfsDeleteScb.c)
 *     NtfsDeleteFcb @ 0x14015BB80 (NtfsDeleteFcb.c)
 *     NtfsCreateReparsePointInternal @ 0x1401604A8 (NtfsCreateReparsePointInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x140161E58 (NtfsDeleteReparsePointInternal.c)
 *     TxfDoAddRemoveNameWork @ 0x1401672F8 (TxfDoAddRemoveNameWork.c)
 *     TxfMoveAttrToDifferentFile @ 0x1401850F0 (TxfMoveAttrToDifferentFile.c)
 *     TxfRemoveLink @ 0x14019B490 (TxfRemoveLink.c)
 *     TxfDeleteFile @ 0x14019C988 (TxfDeleteFile.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D720 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1401ABA78 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsCommonCleanup @ 0x1401C1AA0 (NtfsCommonCleanup.c)
 *     NtfsRepairStorageReserve @ 0x1401C7F30 (NtfsRepairStorageReserve.c)
 *     TxfTransWriteLogArray @ 0x1401D8DDC (TxfTransWriteLogArray.c)
 *     TxfModifySecurity @ 0x1401DA858 (TxfModifySecurity.c)
 *     TxfAddLink @ 0x1401DB25C (TxfAddLink.c)
 *     TxfMoveReparsePoint @ 0x1401DCEA0 (TxfMoveReparsePoint.c)
 *     TxfInsertViewIsoEntry @ 0x1401DD0EC (TxfInsertViewIsoEntry.c)
 *     NtfsUpdateFileQuota @ 0x1402076EC (NtfsUpdateFileQuota.c)
 *     NtfsDeleteStorageReserve @ 0x1402130D0 (NtfsDeleteStorageReserve.c)
 *     NtfsChangeStorageReserveId @ 0x14024DB48 (NtfsChangeStorageReserveId.c)
 *     NtfsRemoveDataAttributes @ 0x1402538E0 (NtfsRemoveDataAttributes.c)
 *     NtfsSetReparsePointInternal @ 0x140255B88 (NtfsSetReparsePointInternal.c)
 *     TxfChangeReparsePoint @ 0x140256EC4 (TxfChangeReparsePoint.c)
 *     NtfsAdjustStorageReserveClusterCount @ 0x1402575B0 (NtfsAdjustStorageReserveClusterCount.c)
 *     NtfsDeleteReparsePoint @ 0x14026E3E4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetEncryption @ 0x140270D30 (NtfsSetEncryption.c)
 *     NtfsEncryptStream @ 0x140277C18 (NtfsEncryptStream.c)
 *     NtfsGrowStandardInformation @ 0x14027DA8C (NtfsGrowStandardInformation.c)
 *     NtfsOverwriteAttr @ 0x1402AA028 (NtfsOverwriteAttr.c)
 * Callees:
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsWriteLog @ 0x14015CE00 (NtfsWriteLog.c)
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
