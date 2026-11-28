/*
 * XREFs of FsLibRangeTrackInitialize @ 0x1402A8968
 * Callers:
 *     FsLibRangeTrackPromoteChunkSize @ 0x14012FB08 (FsLibRangeTrackPromoteChunkSize.c)
 *     FsLibRangeTrackReset @ 0x14012FD84 (FsLibRangeTrackReset.c)
 *     NtfsUsnTrackRanges @ 0x1401D6CD0 (NtfsUsnTrackRanges.c)
 *     NtfsInitializeRangeTrackFromExistingRangeTrack @ 0x1402520B4 (NtfsInitializeRangeTrackFromExistingRangeTrack.c)
 * Callees:
 *     memset @ 0x14005AFC0 (memset.c)
 */

__int64 __fastcall FsLibRangeTrackInitialize(__int64 a1, _QWORD *a2, unsigned __int64 a3)
{
  __int64 result; // rax

  memset(a2, 0, 0x48uLL);
  *(_QWORD *)(a1 + 48) = a2;
  *(_DWORD *)(a1 + 4) = 1;
  *(_DWORD *)a1 = 1;
  *(_QWORD *)(a1 + 56) = a2;
  *(_QWORD *)(a1 + 8) = a3;
  if ( !a3 || (a3 & 0x3FFF) != 0 )
  {
    a3 = 0x4000LL;
    *(_QWORD *)(a1 + 8) = 0x4000LL;
  }
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 40) = 0xFFFFFFFF * a3;
  *(_QWORD *)(a1 + 24) = a3 - 1;
  result = ~(a3 - 1);
  *(_QWORD *)(a1 + 32) = result;
  if ( a3 > 1 )
  {
    result = 0LL;
    do
    {
      ++result;
      a3 >>= 1;
    }
    while ( a3 > 1 );
    *(_QWORD *)(a1 + 16) = result;
  }
  *a2 = 0LL;
  a2[1] = -1LL;
  return result;
}
