/*
 * XREFs of LfsReleaseLfcb @ 0x14002A190
 * Callers:
 *     LfsFlushLfcb @ 0x1400286C0 (LfsFlushLfcb.c)
 *     LfsVerifyLogFile @ 0x1400BCF9C (LfsVerifyLogFile.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1401A8754 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     LfsAllocateSpanningBuffer @ 0x1401F5BB0 (LfsAllocateSpanningBuffer.c)
 *     LfsReadNextLogRecord @ 0x1401F65F0 (LfsReadNextLogRecord.c)
 *     LfsFlushToLsn @ 0x1401F9550 (LfsFlushToLsn.c)
 *     LfsOpenLogFile @ 0x140289564 (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x140289894 (LfsRestartLogFile.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsReleaseLfcb(__int64 a1)
{
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 456)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 456));
}
