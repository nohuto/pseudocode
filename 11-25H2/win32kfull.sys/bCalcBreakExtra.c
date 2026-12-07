/*
 * XREFs of ?bCalcBreakExtra@@YAEVEFLOAT@@JJPEAJ@Z
 * Callers:
 *     ?bTextExtent@RFONTOBJ@@QEAAHAEAVUDCOBJ@@PEAGHJJJJIPEAUtagSIZE@@@Z
 *     ?vCharPos_G2@ESTROBJ@@QEAAXAEAVUDCOBJ@@AEAVRFONTOBJ@@JJJJJPEAJ@Z
 *     ?vCharPos_G3@ESTROBJ@@QEAAXAEAVUDCOBJ@@AEAVRFONTOBJ@@JJJJJPEBJPEAJ@Z
 *     ?vCharPos_H3@ESTROBJ@@QEAAXAEAVUDCOBJ@@AEAVRFONTOBJ@@JJJJJVEFLOAT@@PEBH@Z
 * Callees:
 *     ??$SafeDivide@JJJ@@YAJJJPEAJ@Z
 *     bFToL
 */

bool __fastcall bCalcBreakExtra(int a1, int a2, int a3, int *a4)
{
  double v7; // xmm0_8
  int v8; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 )
  {
    return 0;
  }
  v8 = 0;
  *(_QWORD *)&v7 = COERCE_UNSIGNED_INT((float)a2);
  *(float *)&v7 = *(float *)&v7 * *(float *)&a1;
  bFToL(v7, &v8, 0);
  return (unsigned int)SafeDivide<long,long,long>(v8, a3, a4) == 0;
}
