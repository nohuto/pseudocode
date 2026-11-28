/*
 * XREFs of WerpPathTail @ 0x180122190
 * Callers:
 *     WerpIsProcessInAeDebugExclusionList @ 0x180121E94 (WerpIsProcessInAeDebugExclusionList.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall WerpPathTail(_WORD *a1)
{
  _WORD *result; // rax
  __int64 v2; // rcx
  _WORD *v3; // rdx
  _WORD *v4; // rcx
  _WORD *v5; // r8

  result = a1;
  if ( a1 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( result[v2] );
    v3 = &result[v2];
    do
    {
      v4 = v3;
      v5 = v3--;
    }
    while ( v4 > result && *v3 != 92 && *v3 != 47 && *v3 != 58 );
    return v5;
  }
  return result;
}
