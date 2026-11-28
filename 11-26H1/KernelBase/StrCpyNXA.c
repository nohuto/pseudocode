/*
 * XREFs of StrCpyNXA @ 0x180136A70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BYTE *__fastcall StrCpyNXA(_BYTE *a1, char *a2, int a3)
{
  char v3; // al
  _BYTE *v4; // r9

  if ( a3 > 0 )
  {
    if ( a2 )
    {
      while ( --a3 > 0 )
      {
        v3 = *a2;
        v4 = a1;
        *a1++ = *a2++;
        if ( !v3 )
        {
          a1 = v4;
          break;
        }
      }
    }
    *a1 = 0;
  }
  return a1;
}
