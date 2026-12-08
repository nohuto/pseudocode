/*
 * XREFs of NtfsUpdateStandardInformation
 * Callers:
 *     NtfsChangeAttributeCompression
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCommonCleanup
 *     NtfsCommonFlushBuffers
 *     NtfsCreateReparsePointInternal
 *     NtfsDeleteReparsePoint
 *     NtfsDeleteReparsePointInternal
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsModifySecurity
 *     NtfsPersistStorageReserveChanges
 *     NtfsRemoveDataAttributes
 *     NtfsRenameAttributePriv
 *     NtfsRepairPerFileQuota
 *     NtfsReplaceAttribute
 *     NtfsReplaceFileEas
 *     NtfsSetAllocationInfo
 *     NtfsSetBasicInfo
 *     NtfsSetCaseSensitiveInfo
 *     NtfsSetEncryption
 *     NtfsSetEndOfFileInfo
 *     NtfsSetKnownFolderInfo
 *     NtfsSetRenameInfo
 *     NtfsSetReparsePointInternal
 *     NtfsTeardownFromLcb
 *     NtfsUpdateAllInformation
 *     NtfsUpgradeFileSecurity
 *     NtfsUpgradeSecurity
 *     TxfDoModifySecurityWork
 *     TxfInitializeTxfDir
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfSecureMetadata
 *     TxfUndoMoveAttr
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     NtfsAddStructToRollbackList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsUpdateStandardInformation(_LIST_ENTRY *a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v7; // r9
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
    if ( !NtfsLookupInFileRecord(a1, a2, (const UNICODE_STRING *)(a2 + 8), 16LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v15) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x2D00030AF3LL, v7, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x2D00030AF3LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30AF3u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(a2 + 8), (_LIST_ENTRY *)a2, 199411LL);
    }
    v8 = *(_DWORD *)(v15[0] + 16);
    v9 = v8 <= 0x48;
    if ( v8 != 72 )
    {
      if ( v8 != 48 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0xF800030B03LL, v7, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, v15[0], (_LIST_ENTRY *)0xF800030B03LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30B03u);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(a2 + 8), (_LIST_ENTRY *)a2, 199427LL);
      }
      v9 = 1;
    }
    if ( !v9 )
    {
      v8 = 72;
    }
    memmove(v16, (const void *)(v15[0] + *(unsigned __int16 *)(v15[0] + 20)), v8);
    if ( v8 < 0x48 )
    {
      memset((char *)v16 + v8, 0, 72LL - v8);
    }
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
    NtfsChangeAttributeValue((__int64)a1, a2, 0, v16, Length, 0, 0, 0, 0, v15);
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
    v12 = NtfsAddStructToRollbackList((__int64)a1, 1827, a2, 1);
    v13 = ~(unsigned __int8)v12[9] & 0x10;
    v12[9] |= v13;
    v12[8] |= v13 & *(_DWORD *)(a2 + 4);
    v12[1] |= 1u;
    *(_DWORD *)(a2 + 4) &= ~0x10u;
    return (unsigned __int8)NtfsStatusDebugFlags;
  }
  return result;
}
