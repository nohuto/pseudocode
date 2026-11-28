/*
 * XREFs of LfsReleaseLch @ 0x140020020
 * Callers:
 *     LfsSetDefragLsn @ 0x14001FF40 (LfsSetDefragLsn.c)
 *     LfsGetActiveLsnRange @ 0x1400B9610 (LfsGetActiveLsnRange.c)
 *     LfsVerifyLogFile @ 0x1400BCF9C (LfsVerifyLogFile.c)
 *     LfsReadRestartArea @ 0x14012857C (LfsReadRestartArea.c)
 *     LfsDeleteLogHandle @ 0x14017F050 (LfsDeleteLogHandle.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1401A8754 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     LfsQueryLastLsn @ 0x1401D82E0 (LfsQueryLastLsn.c)
 *     LfsReadLogRecord @ 0x1401F63FC (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1401F65F0 (LfsReadNextLogRecord.c)
 *     LfsWrite @ 0x1401F72F0 (LfsWrite.c)
 *     LfsWriteRestartArea @ 0x1401F8210 (LfsWriteRestartArea.c)
 *     LfsFlushToLsn @ 0x1401F9550 (LfsFlushToLsn.c)
 *     LfsQueryLogFileUsage @ 0x140235BE0 (LfsQueryLogFileUsage.c)
 *     LfsResetUndoTotal @ 0x14023AD60 (LfsResetUndoTotal.c)
 *     LfsQueryLogFileInformation @ 0x14024CA84 (LfsQueryLogFileInformation.c)
 *     LfsSetDurableLsn @ 0x140255080 (LfsSetDurableLsn.c)
 *     LfsTerminateLogQuery @ 0x14026C6A4 (LfsTerminateLogQuery.c)
 *     LfsCloseLogFile @ 0x1402A7BF0 (LfsCloseLogFile.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsReleaseLch(__int64 a1)
{
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
}
