/*
 * XREFs of FsLibRangeTrackLookupArrayIndex @ 0x14012F87C
 * Callers:
 *     FsLibRangeTrackLookupEntry @ 0x14012F8D0 (FsLibRangeTrackLookupEntry.c)
 *     FsLibRangeTrackRemoveEntry @ 0x14012FCB8 (FsLibRangeTrackRemoveEntry.c)
 *     FsLibRangeTrackAddEntryByChunk @ 0x14024052C (FsLibRangeTrackAddEntryByChunk.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FsLibRangeTrackLookupArrayIndex(__int64 a1, __int64 a2)
{
  int v2; // r8d
  __int64 v3; // rbx
  int v4; // r9d
  int v5; // r11d
  __int64 v6; // rcx

  v2 = 0;
  v3 = *(_QWORD *)(a1 + 48);
  v4 = *(_DWORD *)a1 - 1;
  v5 = v4;
  while ( 1 )
  {
    while ( 1 )
    {
      v6 = (unsigned int)(v5 + v2) >> 1;
      if ( *(_QWORD *)(v3 + 24 * v6) <= a2 || !(_DWORD)v6 )
        break;
      v5 = v6 - 1;
    }
    if ( *(_QWORD *)(v3 + 24 * v6 + 8) >= a2 || (_DWORD)v6 == v4 )
      break;
    v2 = v6 + 1;
  }
  return (unsigned int)v6;
}
