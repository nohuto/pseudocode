/*
 * XREFs of NtfsUpdateStandardInformation @ 0x140154F50
 * Callers:
 *     TxfSecureMetadata @ 0x14003B204 (TxfSecureMetadata.c)
 *     NtfsRenameAttributePriv @ 0x1400C1064 (NtfsRenameAttributePriv.c)
 *     NtfsRepairPerFileQuota @ 0x1400EB170 (NtfsRepairPerFileQuota.c)
 *     TxfUndoMoveAttr @ 0x14011D9D8 (TxfUndoMoveAttr.c)
 *     NtfsReplaceAttribute @ 0x14013D608 (NtfsReplaceAttribute.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1401519C0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsPersistStorageReserveChanges @ 0x140153CB0 (NtfsPersistStorageReserveChanges.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownFromLcb @ 0x14015A670 (NtfsTeardownFromLcb.c)
 *     NtfsCreateReparsePointInternal @ 0x1401604A8 (NtfsCreateReparsePointInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x140161E58 (NtfsDeleteReparsePointInternal.c)
 *     NtfsUpgradeFileSecurity @ 0x14018CF00 (NtfsUpgradeFileSecurity.c)
 *     NtfsSetEndOfFileInfo @ 0x140197034 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x140198B28 (NtfsSetAllocationInfo.c)
 *     NtfsSetBasicInfo @ 0x1401A3730 (NtfsSetBasicInfo.c)
 *     NtfsUpdateAllInformation @ 0x1401A45BC (NtfsUpdateAllInformation.c)
 *     NtfsCommonFlushBuffers @ 0x1401A7680 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonCleanup @ 0x1401C1AA0 (NtfsCommonCleanup.c)
 *     NtfsModifySecurity @ 0x1401D5F3C (NtfsModifySecurity.c)
 *     TxfDoModifySecurityWork @ 0x1401EE4DC (TxfDoModifySecurityWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401EF494 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     NtfsSetRenameInfo @ 0x140219410 (NtfsSetRenameInfo.c)
 *     NtfsChangeAttributeCompression @ 0x14021FE50 (NtfsChangeAttributeCompression.c)
 *     TxfInitializeTxfDir @ 0x140224DF4 (TxfInitializeTxfDir.c)
 *     NtfsReplaceFileEas @ 0x140243498 (NtfsReplaceFileEas.c)
 *     NtfsRemoveDataAttributes @ 0x1402538E0 (NtfsRemoveDataAttributes.c)
 *     NtfsSetReparsePointInternal @ 0x140255B88 (NtfsSetReparsePointInternal.c)
 *     NtfsDeleteReparsePoint @ 0x14026E3E4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetEncryption @ 0x140270D30 (NtfsSetEncryption.c)
 *     NtfsUpgradeSecurity @ 0x14027D604 (NtfsUpgradeSecurity.c)
 *     NtfsSetKnownFolderInfo @ 0x14029C69C (NtfsSetKnownFolderInfo.c)
 *     NtfsSetCaseSensitiveInfo @ 0x14029DD4C (NtfsSetCaseSensitiveInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsAddStructToRollbackList @ 0x14015C4E0 (NtfsAddStructToRollbackList.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x14020EB70 (NtfsChangeAttributeValue.c)
 */

__int64 __fastcall NtfsUpdateStandardInformation(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  int v7; // r9d
  unsigned int v8; // edi
  bool v9; // cc
  __int64 v10; // rax
  unsigned int v11; // ecx
  _DWORD *v12; // rax
  int v13; // edx
  SIZE_T Length; // [rsp+20h] [rbp-128h]
  __int64 v15[12]; // [rsp+60h] [rbp-E8h] BYREF
  _QWORD v16[10]; // [rsp+C0h] [rbp-88h] BYREF

  memset(v15, 0, 0x58uLL);
  memset(v16, 0, 0x48uLL);
  result = *(_QWORD *)(a2 + 96);
  if ( (*(_DWORD *)(result + 4) & 0x2000000) == 0 )
  {
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v15) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199411, v7, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2D00030AF3LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30AF3u);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199411LL);
    }
    v8 = *(_DWORD *)(v15[0] + 16);
    v9 = v8 <= 0x48;
    if ( v8 != 72 )
    {
      if ( v8 != 48 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199427, v7, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, v15[0], (_LIST_ENTRY *)0xF800030B03LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30B03u);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199427LL);
      }
      v9 = 1;
    }
    if ( !v9 )
      v8 = 72;
    memmove(v16, (const void *)(v15[0] + *(unsigned __int16 *)(v15[0] + 20)), v8);
    if ( v8 < 0x48 )
      memset((char *)v16 + v8, 0, 72LL - v8);
    v10 = *(_QWORD *)(a2 + 192);
    if ( *(_QWORD *)(a2 + 152) != v10 )
    {
      *(_QWORD *)(a2 + 152) = v10;
      *(_DWORD *)(a2 + 184) |= 0x20u;
    }
    *(_DWORD *)(a2 + 184) &= ~0x20000000u;
    v16[0] = *(_QWORD *)(a2 + 128);
    v16[1] = *(_QWORD *)(a2 + 136);
    v16[2] = *(_QWORD *)(a2 + 144);
    v16[3] = *(_QWORD *)(a2 + 152);
    LODWORD(v16[4]) = *(_DWORD *)(a2 + 176) & 0xEFFFFFFF;
    if ( a3 )
    {
      v11 = v16[5] & 0xFFFFFFFE | (*(_DWORD *)(*(_QWORD *)(a3 + 184) + 16LL) >> 10) & 1;
      LODWORD(v16[5]) = v11;
    }
    else
    {
      v11 = v16[5];
    }
    LODWORD(v16[5]) = v11 & 0xFFFFFFF1 | (2 * (*(_BYTE *)(a2 + 36) & 7));
    LODWORD(v16[5]) ^= (LOBYTE(v16[5]) ^ (unsigned __int8)(16 * *(_BYTE *)(a2 + 37))) & 0x30;
    LODWORD(v16[5]) ^= (LOWORD(v16[5]) ^ (unsigned __int16)(*(unsigned __int8 *)(a2 + 38) << 8)) & 0xF00;
    if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
    {
      LODWORD(v16[6]) = *(_DWORD *)(a2 + 264);
      HIDWORD(v16[6]) = *(_DWORD *)(a2 + 280);
      v16[8] = *(_QWORD *)(a2 + 288);
    }
    LODWORD(Length) = v8;
    NtfsChangeAttributeValue(a1, a2, Length, 0, 0, 0, 0, (__int64)v15);
    if ( v15[2] )
    {
      CcUnpinData((PVOID)v15[2]);
      v15[2] = 0LL;
    }
    if ( v15[5] )
    {
      CcUnpinData((PVOID)v15[5]);
      v15[5] = 0LL;
    }
    if ( v15[9] )
    {
      CcUnpinData((PVOID)v15[9]);
      v15[9] = 0LL;
    }
    v12 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, a2, 1LL);
    v13 = ~(unsigned __int8)v12[9] & 0x10;
    v12[9] |= v13;
    v12[8] |= v13 & *(_DWORD *)(a2 + 4);
    v12[1] |= 1u;
    *(_DWORD *)(a2 + 4) &= ~0x10u;
    return (unsigned __int8)NtfsStatusDebugFlags;
  }
  return result;
}
