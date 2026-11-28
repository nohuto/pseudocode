/*
 * XREFs of StrCpyNXW @ 0x1801090A0
 * Callers:
 *     StrCpyNW @ 0x180109080 (StrCpyNW.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall StrCpyNXW(_WORD *a1, __int16 *a2, int a3)
{
  __int16 v4; // ax
  _WORD *v5; // r9

  if ( a3 > 0 )
  {
    if ( a2 )
    {
      while ( --a3 > 0 )
      {
        v4 = *a2;
        v5 = a1;
        *a1++ = *a2++;
        if ( !v4 )
        {
          a1 = v5;
          break;
        }
      }
    }
    *a1 = 0;
  }
  return a1;
}
