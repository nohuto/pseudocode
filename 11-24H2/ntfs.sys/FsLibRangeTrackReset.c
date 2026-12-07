/*
 * XREFs of FsLibRangeTrackReset
 * Callers:
 *     NtfsUsnDeleteRangeTrack
 * Callees:
 *     FsLibRangeTrackInitialize
 *     FsLibRangeTrackUninitialize
 */

__int64 __fastcall FsLibRangeTrackReset(__int64 a1, unsigned __int64 a2)
{
  FsLibRangeTrackUninitialize(a1);
  return FsLibRangeTrackInitialize(a1, *(_QWORD **)(a1 + 56), a2);
}
