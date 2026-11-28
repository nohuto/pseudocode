/*
 * XREFs of ConvertChar @ 0x1800BA790
 * Callers:
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x18002FCFC (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ConvertChar(_WORD *a1, __int16 a2, __int16 a3, int a4)
{
  for ( ; *a1; ++a1 )
  {
    if ( a4 && (*a1 == 63 || *a1 == 35) )
      break;
    if ( *a1 == a2 )
      *a1 = a3;
  }
}
