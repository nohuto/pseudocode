/*
 * XREFs of ?PathIsDotOrDotDotW@@YAHPEBG@Z @ 0x180042B38
 * Callers:
 *     ?ValidPathSegment@@YAHPEBG@Z @ 0x180042ABC (-ValidPathSegment@@YAHPEBG@Z.c)
 *     ?ProcessFolder@CAutoPlayDirect@@UEAAJPEBG@Z @ 0x1802FA760 (-ProcessFolder@CAutoPlayDirect@@UEAAJPEBG@Z.c)
 *     SHGetDefaultUserPicture @ 0x180307720 (SHGetDefaultUserPicture.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PathIsDotOrDotDotW(const unsigned __int16 *a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *a1 == 46 && (!a1[1] || a1[1] == 46 && !a1[2]) )
    return 1LL;
  return result;
}
