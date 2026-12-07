/*
 * XREFs of TxfReadTxfDataAttribute
 * Callers:
 *     TxfFsctlReadBackupInformation
 *     TxfInitializeRootDirScb
 *     TxfInitializeTxfDir
 *     TxfIoCreateFile
 *     TxfPrepareFileForTxfLogging
 *     TxfReadRmRootFlags
 *     TxfReadTxfEpoch
 *     TxfRedoCreateBackupFile
 *     TxfWriteUsnRecordsAtCommitHelper
 * Callees:
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

bool __fastcall TxfReadTxfDataAttribute(_LIST_ENTRY *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 v7; // r9
  __int64 v8; // r12
  __int64 *v9; // r14
  _QWORD v11[12]; // [rsp+50h] [rbp-78h] BYREF

  memset(v11, 0, 0x58uLL);
  v6 = 0LL;
  if ( NtfsLookupInFileRecord(
         a1,
         a2,
         (_DWORD *)(a2 + 8),
         256LL,
         (PCUNICODE_STRING)&TxfDataAttributeName,
         0LL,
         0,
         0LL,
         0,
         (__int64)v11) )
  {
    v8 = v11[0];
    v6 = v11[0] + *(unsigned __int16 *)(v11[0] + 20LL);
    if ( *(_BYTE *)(v11[0] + 8LL) || *(_DWORD *)(v11[0] + 16LL) < 0x38u )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0xFE00270C2DLL, v7, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, v8, (_LIST_ENTRY *)0xFE00270C2DLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x270C2Du);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 2559021LL);
    }
    if ( *(_DWORD *)v6 == *(_DWORD *)(a2 + 8) && (v9 = (__int64 *)(a2 + 8), *(_QWORD *)(v6 + 16))
      || (*(_DWORD *)(v6 + 8) & 1) == 0
      && ((v9 = (__int64 *)(a2 + 8), !ClfsLsnNull((const CLFS_LSN *)(v6 + 24)))
       || !ClfsLsnNull((const CLFS_LSN *)(v6 + 32))
       || !ClfsLsnNull((const CLFS_LSN *)(v6 + 40)))
      || (v9 = (__int64 *)(a2 + 8), (*(_BYTE *)(v6 + 8) & 3) == 3) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0xFF00270C3DLL, v7, v9, a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, v8, (_LIST_ENTRY *)0xFF00270C3DLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x270C3Du);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, v9, a2, 2559037LL);
    }
    *(_OWORD *)a3 = *(_OWORD *)v6;
    *(_OWORD *)(a3 + 16) = *(_OWORD *)(v6 + 16);
    *(_OWORD *)(a3 + 32) = *(_OWORD *)(v6 + 32);
    *(_QWORD *)(a3 + 48) = *(_QWORD *)(v6 + 48);
  }
  if ( v11[2] )
  {
    CcUnpinData((PVOID)v11[2]);
    v11[2] = 0LL;
  }
  if ( v11[5] )
  {
    CcUnpinData((PVOID)v11[5]);
    v11[5] = 0LL;
  }
  if ( v11[9] )
  {
    CcUnpinData((PVOID)v11[9]);
  }
  return v6 != 0;
}
