/*
 * XREFs of NtfsNormalizeAndCleanupTransaction @ 0x14002A660
 * Callers:
 *     TxfFlushStreamForOpenProcessing @ 0x14002A4E0 (TxfFlushStreamForOpenProcessing.c)
 *     NtfsWriteBootSector @ 0x1400D245C (NtfsWriteBootSector.c)
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     NtfsZeroRangeInStream @ 0x1401316B0 (NtfsZeroRangeInStream.c)
 *     NtfsSetDesiredStorageClass @ 0x14014F974 (NtfsSetDesiredStorageClass.c)
 *     TxfOpenFileProcessing @ 0x14018D2D0 (TxfOpenFileProcessing.c)
 *     NtfsFlushAndPurgeScb @ 0x1401A9488 (NtfsFlushAndPurgeScb.c)
 *     NtfsCacheCoherencyFlush @ 0x1401A9874 (NtfsCacheCoherencyFlush.c)
 *     UndoPass @ 0x1401C917C (UndoPass.c)
 *     NtfsQueryAllocatedRanges @ 0x1401C998C (NtfsQueryAllocatedRanges.c)
 *     NtfsFlushStreamThroughCache @ 0x1401CBECC (NtfsFlushStreamThroughCache.c)
 *     NtfsDeallocateRecord @ 0x14020A30C (NtfsDeallocateRecord.c)
 *     OpenAttributeForRestart @ 0x14020B498 (OpenAttributeForRestart.c)
 *     NtfsExtendDataStream @ 0x14020C154 (NtfsExtendDataStream.c)
 *     NtfsDefragFileInternal @ 0x140240B70 (NtfsDefragFileInternal.c)
 *     NtfsSetReparsePointInternal @ 0x140255B88 (NtfsSetReparsePointInternal.c)
 *     NtfsReadBootSector @ 0x140268048 (NtfsReadBootSector.c)
 *     NtOfsFlushAttribute @ 0x14026CCC8 (NtOfsFlushAttribute.c)
 *     NtfsFlushFcb @ 0x140278008 (NtfsFlushFcb.c)
 *     NtfsWriteRawEncrypted @ 0x140287454 (NtfsWriteRawEncrypted.c)
 *     NtfsEncryptDecryptOnline @ 0x140290F40 (NtfsEncryptDecryptOnline.c)
 *     NtfsReadRawEncrypted @ 0x1402945A4 (NtfsReadRawEncrypted.c)
 *     TxfPrepareToMoveAttribute @ 0x1402A25D0 (TxfPrepareToMoveAttribute.c)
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
