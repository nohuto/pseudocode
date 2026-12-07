/*
 * XREFs of AslStringHasWildcard
 * Callers:
 *     AslpPathWildcardMakeLeaves
 * Callees:
 *     <none>
 */

__int64 __fastcall AslStringHasWildcard(_WORD *a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
  {
    while ( *a1 )
    {
      if ( *a1 == 42 || *a1 == 63 )
      {
        return 1LL;
      }
      ++a1;
    }
  }
  return result;
}
