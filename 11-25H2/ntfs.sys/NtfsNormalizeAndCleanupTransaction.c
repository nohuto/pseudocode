/*
 * XREFs of NtfsNormalizeAndCleanupTransaction
 * Callers:
 *     NtfsCacheCoherencyFlush
 *     NtfsChangeVolumeSize
 *     NtfsDeallocateRecord
 *     NtfsDefragFileInternal
 *     NtfsEncryptDecryptOnline
 *     NtfsExtendDataStream
 *     NtfsFlushAndPurgeScb
 *     NtfsFlushFcb
 *     NtfsFlushStreamThroughCache
 *     NtfsQueryAllocatedRanges
 *     NtfsReadBootSector
 *     NtfsReadRawEncrypted
 *     NtfsSetDesiredStorageClass
 *     NtfsSetReparsePointInternal
 *     NtfsWriteBootSector
 *     NtfsWriteRawEncrypted
 *     NtfsZeroRangeInStream
 *     NtOfsFlushAttribute
 *     OpenAttributeForRestart
 *     TxfFlushStreamForOpenProcessing
 *     TxfOpenFileProcessing
 *     TxfPrepareToMoveAttribute
 *     UndoPass
 * Callees:
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsNormalizeAndCleanupTransaction(__int64 a1, NTSTATUS *a2)
{
  __int64 result; // rax
  int v4; // ebx
  int v5; // edx
  unsigned __int32 v6; // edx

  result = *(_QWORD *)(a1 + 136);
  v4 = a1;
  if ( a1 != result && *(_BYTE *)(a1 + 28) == 3 )
  {
    result = a1;
  }
  v5 = *(_DWORD *)(result + 20);
  if ( v5 < 0 )
  {
    NtfsRaiseStatusInternal(a1, v5, 0, 0, 0LL);
    __debugbreak();
  }
  if ( *a2 < 0 )
  {
    v6 = FsRtlNormalizeNtstatus(*a2, STATUS_UNEXPECTED_IO_ERROR);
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
    NtfsRaiseStatusInternal(v4, *a2, 0, 0, 0LL);
    __debugbreak();
  }
  return result;
}
