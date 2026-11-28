/*
 * XREFs of NtfsClearPerFileQuota @ 0x1400E9380
 * Callers:
 *     TxfInitializeTopsStream @ 0x14011F34C (TxfInitializeTopsStream.c)
 *     TxfInitializeTxfSystemDirectory @ 0x140224A94 (TxfInitializeTxfSystemDirectory.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x14020EB70 (NtfsChangeAttributeValue.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x140262078 (NtfsDereferenceQuotaControlBlock.c)
 */

__int64 __fastcall NtfsClearPerFileQuota(__int64 a1, __int64 a2)
{
  __int64 v4; // r12
  __int64 v5; // r15
  int v7; // r9d
  __int64 v8; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-B8h]
  __int64 v10[12]; // [rsp+50h] [rbp-88h] BYREF

  memset(v10, 0, 0x58uLL);
  v4 = *(_QWORD *)(a2 + 120);
  v5 = *(_QWORD *)(a2 + 96);
  if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
  {
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v10) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2753350, v7, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8D002A0346LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2A0346u);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2753350LL);
    }
    LODWORD(Length) = 8;
    NtfsChangeAttributeValue(a1, a2, Length, 0, 0, 0, 0, (__int64)v10);
    if ( v4 )
      NtfsDereferenceQuotaControlBlock(v5, a2 + 120, 0LL);
    NtfsCleanupAttributeContext(v8, v10);
  }
  return 0LL;
}
