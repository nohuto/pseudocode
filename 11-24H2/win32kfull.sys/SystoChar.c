/*
 * XREFs of SystoChar
 * Callers:
 *     ?xxxSBTrackLoop@@YAXPEAUtagWND@@_JPEAUtagSBCALC@@@Z
 *     xxxTranslateAccelerator
 * Callees:
 *     <none>
 */

__int64 __fastcall SystoChar(unsigned int a1, int a2)
{
  if ( a1 - 260 <= 3 && (a2 & 0x20000000) == 0 )
  {
    a1 -= 4;
  }
  return a1;
}
