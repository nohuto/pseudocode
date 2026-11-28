/*
 * XREFs of LfsReleaseLch @ 0x140020020
 * Callers:
 *     LfsSetDefragLsn @ 0x14001FF40 (LfsSetDefragLsn.c)
 *     LfsGetActiveLsnRange @ 0x1400B9610 (LfsGetActiveLsnRange.c)
 *     LfsVerifyLogFile @ 0x1400BCF9C (LfsVerifyLogFile.c)
 *     LfsReadRestartArea @ 0x14012857C (LfsReadRestartArea.c)
 *     LfsDeleteLogHandle @ 0x14017F130 (LfsDeleteLogHandle.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1401A8834 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     LfsQueryLastLsn @ 0x1401D83C0 (LfsQueryLastLsn.c)
 *     LfsReadLogRecord @ 0x1401F64DC (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1401F66D0 (LfsReadNextLogRecord.c)
 *     LfsWrite @ 0x1401F73D0 (LfsWrite.c)
 *     LfsWriteRestartArea @ 0x1401F82F0 (LfsWriteRestartArea.c)
 *     LfsFlushToLsn @ 0x1401F9630 (LfsFlushToLsn.c)
 *     LfsQueryLogFileUsage @ 0x140235CC0 (LfsQueryLogFileUsage.c)
 *     LfsResetUndoTotal @ 0x14023AE40 (LfsResetUndoTotal.c)
 *     LfsQueryLogFileInformation @ 0x14024CB64 (LfsQueryLogFileInformation.c)
 *     LfsSetDurableLsn @ 0x140255160 (LfsSetDurableLsn.c)
 *     LfsTerminateLogQuery @ 0x14026C784 (LfsTerminateLogQuery.c)
 *     LfsCloseLogFile @ 0x1402A7C80 (LfsCloseLogFile.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsReleaseLch(__int64 a1)
{
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
}
