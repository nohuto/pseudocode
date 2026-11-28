/*
 * XREFs of ConvertChar @ 0x1800BB2A0
 * Callers:
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x18001CD2C (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ConvertChar(unsigned __int16 *a1, __int16 a2, unsigned __int16 a3, int a4)
{
  __int64 result; // rax

  for ( result = *a1; (_WORD)result; ++a1 )
  {
    if ( a4 && ((_WORD)result == 63 || (_WORD)result == 35) )
      break;
    if ( (_WORD)result == a2 )
      *a1 = a3;
    result = a1[1];
  }
  return result;
}
