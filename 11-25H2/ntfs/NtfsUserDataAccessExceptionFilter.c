/*
 * XREFs of NtfsUserDataAccessExceptionFilter @ 0x14004DBCC
 * Callers:
 *     NtfsLockUserBuffer @ 0x14000CB60 (NtfsLockUserBuffer.c)
 *     NtfsFillIrpBuffer @ 0x1400147AC (NtfsFillIrpBuffer.c)
 *     NtfsFillMdl @ 0x1400148E4 (NtfsFillMdl.c)
 *     NtfsCopyFromMdl @ 0x14001A4F0 (NtfsCopyFromMdl.c)
 *     NtfsCopyIntoMdl @ 0x140033B44 (NtfsCopyIntoMdl.c)
 *     NtfsPerformHotFix @ 0x1400CFAC0 (NtfsPerformHotFix.c)
 *     NtfsReadFileUsnData @ 0x14013B7D0 (NtfsReadFileUsnData.c)
 *     NtfsQueryAllocatedRanges @ 0x1401C98AC (NtfsQueryAllocatedRanges.c)
 *     NtfsGetMftRecord @ 0x1401CDF80 (NtfsGetMftRecord.c)
 *     NtfsWriteUsnCloseRecord @ 0x1401D7A10 (NtfsWriteUsnCloseRecord.c)
 *     NtfsQueryViewIndex @ 0x1401DDCC4 (NtfsQueryViewIndex.c)
 *     NtfsWriteBytes @ 0x1402146E8 (NtfsWriteBytes.c)
 *     NtfsGetRetrievalPointers @ 0x140244380 (NtfsGetRetrievalPointers.c)
 *     NtfsGetVolumeBitmap @ 0x140244C90 (NtfsGetVolumeBitmap.c)
 *     NtfsQueryFileLayout @ 0x1402540B8 (NtfsQueryFileLayout.c)
 *     NtfsEncryptionFsctl @ 0x140266778 (NtfsEncryptionFsctl.c)
 *     NtfsEnumerateUsnData @ 0x14026A2BC (NtfsEnumerateUsnData.c)
 *     NtfsSetEncryption @ 0x140270C50 (NtfsSetEncryption.c)
 *     NtfsCreateUsnJournal @ 0x140283C34 (NtfsCreateUsnJournal.c)
 *     NtfsWriteRawEncrypted @ 0x140287374 (NtfsWriteRawEncrypted.c)
 *     NtfsReadRawEncrypted @ 0x1402944C4 (NtfsReadRawEncrypted.c)
 *     NtfsFindFilesOwnedBySid @ 0x140297BF8 (NtfsFindFilesOwnedBySid.c)
 *     NtfsQueryCachedRuns @ 0x140298428 (NtfsQueryCachedRuns.c)
 *     NtfsQueryDirectAccessExtents @ 0x14029ABE4 (NtfsQueryDirectAccessExtents.c)
 *     NtfsSetShortNameBehavior @ 0x1402A8238 (NtfsSetShortNameBehavior.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsUserDataAccessExceptionFilter(__int64 a1, unsigned int **a2, char a3, unsigned int *a4)
{
  unsigned int v7; // ebx

  v7 = **a2;
  if ( NtfsStatusDebugFlags
    && v7 != 294
    && v7
    && v7 - 298 > 1
    && v7 < 0xFFFFFFED
    && v7 != -1073741608
    && v7 != -1073741802
    && v7 != -1073741807
    && v7 + 2147483643 > 1
    && v7 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v7, 0x190488u);
  }
  if ( a4 )
    *a4 = v7;
  if ( FsRtlIsNtstatusExpected(v7) || !a3 )
    return 0LL;
  if ( a1 )
    *(_DWORD *)(a1 + 4) &= ~0x100u;
  return 1LL;
}
