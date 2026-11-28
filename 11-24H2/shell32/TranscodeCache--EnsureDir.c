/*
 * XREFs of TranscodeCache::EnsureDir @ 0x180211960
 * Callers:
 *     ?PopulateHDRSidecars@TranscodeCache@@YAXPEBG0@Z @ 0x18050DA44 (-PopulateHDRSidecars@TranscodeCache@@YAXPEBG0@Z.c)
 *     TranscodeCache::Write @ 0x18050E200 (TranscodeCache--Write.c)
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
