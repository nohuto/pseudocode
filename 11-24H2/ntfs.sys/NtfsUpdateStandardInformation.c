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
  __int64 v8; // rax
  unsigned int v9; // edi
  bool v10; // cc
  __int64 v11; // rax
  unsigned int v12; // ecx
  _DWORD *v13; // rax
  int v14; // edx
  SIZE_T Length; // [rsp+20h] [rbp-128h]
  __int64 v16[12]; // [rsp+60h] [rbp-E8h] BYREF
  _QWORD v17[10]; // [rsp+C0h] [rbp-88h] BYREF

  memset(v16, 0, 0x58uLL);
  memset(v17, 0, 0x48uLL);
  result = *(_QWORD *)(a2 + 96);
  if ( (*(_DWORD *)(result + 4) & 0x2000000) != 0 )
  {
    return result;
  }
  if ( !(unsigned __int8)NtfsLookupInFileRecord((_DWORD)a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v16) )
  {
    v9 = 199411;
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x2D00030AF3LL, v7, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x2D00030AF3LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30AF3u);
    }
    v8 = NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, (int)a2 + 8, a2, 199411LL);
    goto LABEL_17;
  }
  v8 = v16[0];
  v9 = *(_DWORD *)(v16[0] + 16);
  v10 = v9 <= 0x48;
  if ( v9 != 72 )
  {
LABEL_17:
    if ( v9 != 48 )
    {
      v9 = 199427;
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0xF800030B03LL, v7, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, v16[0], (_LIST_ENTRY *)0xF800030B03LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30B03u);
      }
      v8 = NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, (int)a2 + 8, a2, 199427LL);
    }
    v10 = v9 <= 0x48;
  }
  if ( !v10 )
  {
    v9 = 72;
  }
  memmove(v17, (const void *)(v8 + *(unsigned __int16 *)(v8 + 20)), v9);
  if ( v9 < 0x48 )
  {
    memset((char *)v17 + v9, 0, 72LL - v9);
  }
  v11 = *(_QWORD *)(a2 + 192);
  if ( *(_QWORD *)(a2 + 152) != v11 )
  {
    *(_QWORD *)(a2 + 152) = v11;
    *(_DWORD *)(a2 + 184) |= 0x20u;
  }
  *(_DWORD *)(a2 + 184) &= ~0x20000000u;
  v17[0] = *(_QWORD *)(a2 + 128);
  v17[1] = *(_QWORD *)(a2 + 136);
  v17[2] = *(_QWORD *)(a2 + 144);
  v17[3] = *(_QWORD *)(a2 + 152);
  LODWORD(v17[4]) = *(_DWORD *)(a2 + 176) & 0xEFFFFFFF;
  if ( a3 )
  {
    v12 = v17[5] & 0xFFFFFFFE | (*(_DWORD *)(*(_QWORD *)(a3 + 184) + 16LL) >> 10) & 1;
    LODWORD(v17[5]) = v12;
  }
  else
  {
    v12 = v17[5];
  }
  LODWORD(v17[5]) = v12 & 0xFFFFFFF1 | (2 * (*(_BYTE *)(a2 + 36) & 7));
  LODWORD(v17[5]) ^= (LOBYTE(v17[5]) ^ (unsigned __int8)(16 * *(_BYTE *)(a2 + 37))) & 0x30;
  LODWORD(v17[5]) ^= (LOWORD(v17[5]) ^ (unsigned __int16)(*(unsigned __int8 *)(a2 + 38) << 8)) & 0xF00;
  if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
  {
    LODWORD(v17[6]) = *(_DWORD *)(a2 + 264);
    HIDWORD(v17[6]) = *(_DWORD *)(a2 + 280);
    v17[8] = *(_QWORD *)(a2 + 288);
  }
  LODWORD(Length) = v9;
  NtfsChangeAttributeValue((__int64)a1, a2, 0, v17, Length, 0, 0, 0, 0, v16);
  if ( v16[2] )
  {
    CcUnpinData((PVOID)v16[2]);
    v16[2] = 0LL;
  }
  if ( v16[5] )
  {
    CcUnpinData((PVOID)v16[5]);
    v16[5] = 0LL;
  }
  if ( v16[9] )
  {
    CcUnpinData((PVOID)v16[9]);
    v16[9] = 0LL;
  }
  v13 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, a2, 1LL);
  v14 = ~(unsigned __int8)v13[9] & 0x10;
  v13[9] |= v14;
  v13[8] |= v14 & *(_DWORD *)(a2 + 4);
  v13[1] |= 1u;
  *(_DWORD *)(a2 + 4) &= ~0x10u;
  return (unsigned __int8)NtfsStatusDebugFlags;
}
