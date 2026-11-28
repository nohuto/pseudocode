/*
 * XREFs of RemoveScriptFromLocaleName @ 0x1800DE980
 * Callers:
 *     CreateTransientSpecificChain @ 0x18010C4C0 (CreateTransientSpecificChain.c)
 * Callees:
 *     <none>
 */

char *__fastcall RemoveScriptFromLocaleName(char *a1, unsigned __int64 a2)
{
  char *v2; // r8
  char *result; // rax
  char *v4; // rcx
  __int16 v5; // cx

  v2 = a1;
  while ( 1 )
  {
    result = a1;
    if ( (unsigned __int64)a1 >= a2 )
      break;
    do
    {
      if ( *(_WORD *)result == 45 )
        break;
      if ( *(_WORD *)result == 95 )
        break;
      result += 2;
    }
    while ( (unsigned __int64)result < a2 );
    if ( (*(_WORD *)v2 == 45 || *(_WORD *)v2 == 95) && result - v2 == 10 )
    {
      for ( ; (unsigned __int64)result < a2; v2 += 2 )
      {
        v5 = *(_WORD *)result;
        result += 2;
        *(_WORD *)v2 = v5;
      }
      *(_WORD *)v2 = 0;
      return v2;
    }
    v4 = result;
    if ( (unsigned __int64)result >= a2 )
      v4 = v2;
    v2 = v4;
    a1 = result + 2;
    if ( (unsigned __int64)result >= a2 )
      a1 = result;
  }
  return result;
}
