/*
 * XREFs of TranscodeCache::EnsureDir @ 0x1802104D8
 * Callers:
 *     ?PopulateHDRSidecars@TranscodeCache@@YAXPEBG0@Z @ 0x18051DEA4 (-PopulateHDRSidecars@TranscodeCache@@YAXPEBG0@Z.c)
 *     TranscodeCache::Write @ 0x18051E660 (TranscodeCache--Write.c)
 * Callees:
 *     <none>
 */

signed int __fastcall TranscodeCache::EnsureDir(const WCHAR *a1)
{
  if ( CreateDirectoryW(a1, 0LL) || GetLastError() == 183 )
    return 0;
  else
    return ResultFromKnownLastError();
}
