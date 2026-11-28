/*
 * XREFs of FsLibRangeTrackReset @ 0x14012FD84
 * Callers:
 *     NtfsUsnDeleteRangeTrack @ 0x14003C470 (NtfsUsnDeleteRangeTrack.c)
 * Callees:
 *     FsLibRangeTrackUninitialize @ 0x14012FDBC (FsLibRangeTrackUninitialize.c)
 *     FsLibRangeTrackInitialize @ 0x1402A8968 (FsLibRangeTrackInitialize.c)
 */

__int64 __fastcall FsLibRangeTrackReset(__int64 a1, __int64 a2)
{
  FsLibRangeTrackUninitialize(a1);
  return FsLibRangeTrackInitialize(a1, *(_QWORD *)(a1 + 56), a2);
}
