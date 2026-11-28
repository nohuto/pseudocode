/*
 * XREFs of NtfsUsnDeleteRangeTrack @ 0x14003C470
 * Callers:
 *     NtfsUsnTrackRanges @ 0x1401D6BF0 (NtfsUsnTrackRanges.c)
 *     NtfsProcessUsnRecordsForCommit @ 0x1401F4810 (NtfsProcessUsnRecordsForCommit.c)
 * Callees:
 *     FsLibRangeTrackReset @ 0x14012FD08 (FsLibRangeTrackReset.c)
 *     FsLibRangeTrackUninitialize @ 0x14012FD40 (FsLibRangeTrackUninitialize.c)
 */

void __fastcall NtfsUsnDeleteRangeTrack(_DWORD *P)
{
  int v1; // eax

  v1 = P[36];
  if ( (v1 & 8) != 0 )
  {
    if ( (v1 & 1) != 0 )
    {
      FsLibRangeTrackReset(P);
    }
    else
    {
      *((_QWORD *)P + 17) = 0LL;
      P[36] = v1 & 0xFFFFFFFB;
    }
    P[36] &= 0xFFFFFFCD;
  }
  else
  {
    if ( (v1 & 1) != 0 )
      FsLibRangeTrackUninitialize(P);
    ExFreePoolWithTag(P, 0);
  }
}
