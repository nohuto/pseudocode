/*
 * XREFs of NtfsNormalizeAndCleanupTransaction @ 0x14002A660
 * Callers:
 *     TxfFlushStreamForOpenProcessing @ 0x14002A4E0 (TxfFlushStreamForOpenProcessing.c)
 *     NtfsWriteBootSector @ 0x1400D245C (NtfsWriteBootSector.c)
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     NtfsZeroRangeInStream @ 0x140131630 (NtfsZeroRangeInStream.c)
 *     NtfsSetDesiredStorageClass @ 0x14014F894 (NtfsSetDesiredStorageClass.c)
 *     TxfOpenFileProcessing @ 0x14018D1F0 (TxfOpenFileProcessing.c)
 *     NtfsFlushAndPurgeScb @ 0x1401A93A8 (NtfsFlushAndPurgeScb.c)
 *     NtfsCacheCoherencyFlush @ 0x1401A9794 (NtfsCacheCoherencyFlush.c)
 *     UndoPass @ 0x1401C909C (UndoPass.c)
 *     NtfsQueryAllocatedRanges @ 0x1401C98AC (NtfsQueryAllocatedRanges.c)
 *     NtfsFlushStreamThroughCache @ 0x1401CBDEC (NtfsFlushStreamThroughCache.c)
 *     NtfsDeallocateRecord @ 0x14020A22C (NtfsDeallocateRecord.c)
 *     OpenAttributeForRestart @ 0x14020B3B8 (OpenAttributeForRestart.c)
 *     NtfsExtendDataStream @ 0x14020C074 (NtfsExtendDataStream.c)
 *     NtfsDefragFileInternal @ 0x140240A90 (NtfsDefragFileInternal.c)
 *     NtfsSetReparsePointInternal @ 0x140255AA8 (NtfsSetReparsePointInternal.c)
 *     NtfsReadBootSector @ 0x140267F68 (NtfsReadBootSector.c)
 *     NtOfsFlushAttribute @ 0x14026CBE8 (NtOfsFlushAttribute.c)
 *     NtfsFlushFcb @ 0x140277F28 (NtfsFlushFcb.c)
 *     NtfsWriteRawEncrypted @ 0x140287374 (NtfsWriteRawEncrypted.c)
 *     NtfsEncryptDecryptOnline @ 0x140290E60 (NtfsEncryptDecryptOnline.c)
 *     NtfsReadRawEncrypted @ 0x1402944C4 (NtfsReadRawEncrypted.c)
 *     TxfPrepareToMoveAttribute @ 0x1402A2540 (TxfPrepareToMoveAttribute.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 */

__int64 __fastcall NtfsNormalizeAndCleanupTransaction(__int64 a1, NTSTATUS *a2)
{
  __int64 result; // rax
  int v5; // edx
  unsigned __int32 v6; // edx

  result = *(_QWORD *)(a1 + 136);
  if ( a1 != result && *(_BYTE *)(a1 + 28) == 3 )
    result = a1;
  v5 = *(_DWORD *)(result + 20);
  if ( v5 < 0 )
    NtfsRaiseStatusInternal(a1, v5, 0, 0, 0LL);
  if ( *a2 < 0 )
  {
    v6 = FsRtlNormalizeNtstatus(*a2, -1073741591);
    *a2 = v6;
    if ( NtfsStatusDebugFlags
      && v6
      && v6 != 294
      && v6 - 298 > 1
      && v6 < 0xFFFFFFED
      && v6 != -1073741608
      && v6 != -1073741802
      && v6 != -1073741807
      && v6 + 2147483643 > 1
      && v6 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v6, 0x445049u);
    }
    NtfsRaiseStatusInternal(a1, *a2, 0, 0, 0LL);
  }
  return result;
}
