/*
 * XREFs of TxfClearTxfDataAttribute @ 0x14010C098
 * Callers:
 *     TxfUndoAddTxfFileId @ 0x14010C9F8 (TxfUndoAddTxfFileId.c)
 *     TxfResetRm @ 0x14010D994 (TxfResetRm.c)
 *     NtfsAddLink @ 0x14013FED0 (NtfsAddLink.c)
 *     TxfPrepareFileForTxfLogging @ 0x1401AAF68 (TxfPrepareFileForTxfLogging.c)
 *     TxfIoCreateFile @ 0x1401EDCB8 (TxfIoCreateFile.c)
 *     TxfInitializeTxfDir @ 0x140224DF4 (TxfInitializeTxfDir.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsAddStructToRollbackList @ 0x14015C4E0 (NtfsAddStructToRollbackList.c)
 *     NtfsDeleteAttributeRecord @ 0x14019A790 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall TxfClearTxfDataAttribute(__int64 a1, __int64 a2)
{
  __int64 v4; // r15
  __int64 v5; // rdi
  __int64 v6; // rcx
  int v7; // r9d
  int v8; // ecx
  int v9; // edx
  int v10; // edx
  _DWORD *v11; // rax
  int v12; // edx
  _QWORD v14[12]; // [rsp+50h] [rbp-78h] BYREF

  v4 = *(_QWORD *)(a2 + 320);
  memset(v14, 0, 0x58uLL);
  v5 = NtfsAddStructToRollbackList(a1, 1827LL, a2, 1LL);
  if ( (unsigned __int8)NtfsLookupInFileRecord(
                          a1,
                          a2,
                          (PCUNICODE_STRING)&TxfDataAttributeName,
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v14) )
  {
    if ( (*(_DWORD *)(v14[0] + *(unsigned __int16 *)(v14[0] + 20LL) + 8LL) & 1) != 0 )
    {
      v8 = *(_DWORD *)(v5 + 4);
      if ( (v8 & 4) == 0 )
      {
        *(_QWORD *)(v5 + 56) = *(_QWORD *)(a2 + 240);
        *(_DWORD *)(v5 + 4) = v8 | 4;
      }
      *(_QWORD *)(a2 + 240) = CLFS_LSN_NULL_EXT;
      v9 = *(_DWORD *)(v5 + 4);
      if ( (v9 & 8) == 0 )
      {
        *(_QWORD *)(v5 + 64) = *(_QWORD *)(a2 + 256);
        *(_DWORD *)(v5 + 4) = v9 | 8;
      }
      *(_QWORD *)(a2 + 256) = CLFS_LSN_NULL_EXT;
      v10 = *(_DWORD *)(v5 + 4);
      if ( (v10 & 0x80u) == 0 )
      {
        *(_QWORD *)(v5 + 72) = *(_QWORD *)(a2 + 248);
        *(_DWORD *)(v5 + 4) = v10 | 0x80;
      }
      *(_QWORD *)(a2 + 248) = CLFS_LSN_NULL_EXT;
      v11 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, a2, 1LL);
      v12 = ~v11[9] & 0x40000;
      v11[9] |= v12;
      v11[8] |= *(_DWORD *)(a2 + 4) & v12;
      v11[1] |= 1u;
      *(_DWORD *)(a2 + 4) &= ~0x40000u;
    }
    NtfsDeleteAttributeRecord(a1, a2);
  }
  else if ( v4 != *(_QWORD *)(*(_QWORD *)(v4 + 16) + 6248LL) )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfIdSup.c", 4258, "Status", -1073741566);
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2560173, v7, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9C002710ADLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2710ADu);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2560173LL);
  }
  return NtfsCleanupAttributeContext(v6, v14);
}
