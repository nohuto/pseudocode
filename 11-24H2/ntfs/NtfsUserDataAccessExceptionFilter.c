/*
 * XREFs of NtfsUserDataAccessExceptionFilter @ 0x14004DC1C
 * Callers:
 *     NtfsLockUserBuffer @ 0x14000CB60 (NtfsLockUserBuffer.c)
 *     NtfsFillIrpBuffer @ 0x1400147AC (NtfsFillIrpBuffer.c)
 *     NtfsFillMdl @ 0x1400148E4 (NtfsFillMdl.c)
 *     NtfsCopyFromMdl @ 0x14001A4F0 (NtfsCopyFromMdl.c)
 *     NtfsCopyIntoMdl @ 0x140033B44 (NtfsCopyIntoMdl.c)
 *     NtfsPerformHotFix @ 0x1400CFAC0 (NtfsPerformHotFix.c)
 *     NtfsReadFileUsnData @ 0x14013B850 (NtfsReadFileUsnData.c)
 *     NtfsQueryAllocatedRanges @ 0x1401C998C (NtfsQueryAllocatedRanges.c)
 *     NtfsGetMftRecord @ 0x1401CE060 (NtfsGetMftRecord.c)
 *     NtfsWriteUsnCloseRecord @ 0x1401D7AF0 (NtfsWriteUsnCloseRecord.c)
 *     NtfsQueryViewIndex @ 0x1401DDDA4 (NtfsQueryViewIndex.c)
 *     NtfsWriteBytes @ 0x1402147C8 (NtfsWriteBytes.c)
 *     NtfsGetRetrievalPointers @ 0x140244460 (NtfsGetRetrievalPointers.c)
 *     NtfsGetVolumeBitmap @ 0x140244D70 (NtfsGetVolumeBitmap.c)
 *     NtfsQueryFileLayout @ 0x140254198 (NtfsQueryFileLayout.c)
 *     NtfsEncryptionFsctl @ 0x140266858 (NtfsEncryptionFsctl.c)
 *     NtfsEnumerateUsnData @ 0x14026A39C (NtfsEnumerateUsnData.c)
 *     NtfsSetEncryption @ 0x140270D30 (NtfsSetEncryption.c)
 *     NtfsCreateUsnJournal @ 0x140283D14 (NtfsCreateUsnJournal.c)
 *     NtfsWriteRawEncrypted @ 0x140287454 (NtfsWriteRawEncrypted.c)
 *     NtfsReadRawEncrypted @ 0x1402945A4 (NtfsReadRawEncrypted.c)
 *     NtfsFindFilesOwnedBySid @ 0x140297CD8 (NtfsFindFilesOwnedBySid.c)
 *     NtfsQueryCachedRuns @ 0x140298508 (NtfsQueryCachedRuns.c)
 *     NtfsQueryDirectAccessExtents @ 0x14029AC74 (NtfsQueryDirectAccessExtents.c)
 *     NtfsSetShortNameBehavior @ 0x1402A82C8 (NtfsSetShortNameBehavior.c)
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
