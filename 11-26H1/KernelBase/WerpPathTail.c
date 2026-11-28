/*
 * XREFs of WerpPathTail @ 0x1801272E8
 * Callers:
 *     WerpIsProcessInAeDebugExclusionList @ 0x180126FFC (WerpIsProcessInAeDebugExclusionList.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall WerpPathTail(unsigned __int64 a1)
{
  unsigned __int64 result; // rax
  __int64 v2; // rcx
  _WORD *v3; // rcx
  _WORD *v4; // rdx

  result = a1;
  if ( a1 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( *(_WORD *)(result + 2 * v2) );
    v3 = (_WORD *)(result + 2 * v2);
    do
    {
      v4 = v3;
      if ( (unsigned __int64)v3 <= result )
        break;
      if ( *--v3 == 92 )
        break;
    }
    while ( *v3 != 47 && *v3 != 58 );
    return (unsigned __int64)v4;
  }
  return result;
}
