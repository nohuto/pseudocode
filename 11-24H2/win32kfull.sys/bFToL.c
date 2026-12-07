/*
 * XREFs of bFToL
 * Callers:
 *     ?bCalcBreakExtra@@YAEVEFLOAT@@JJPEAJ@Z
 *     ?bCalculateWishCell@MAPPER@@AEAAHXZ
 *     ?bComputeIntersect@pathwide@@YAHPEAVEVECTORFX@@0000@Z
 *     ?bExtraRectsToPath@ESTROBJ@@QEAAHAEAVEPATHOBJ@@@Z
 *     ?bSpDwmCreateLogicalSurface@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUtagSIZE@@PEAPEAV3@@Z
 *     ?bSplitTriangle@@YAHPEAU_TRIVERTEX@@PEAKPEAU_GRADIENT_TRIANGLE@@1PEAE@Z
 *     ?bTextExtent@RFONTOBJ@@QEAAHAEAVUDCOBJ@@PEAGHJJJJIPEAUtagSIZE@@@Z
 *     ?bToPOINTL@EPOINTFL@@QEAAHAEAU_POINTL@@@Z
 *     ?bWiden@pathwide@@YA_NAEAVEPATHOBJ@@0AEBVEXFORMOBJ@@AEBU_LINEATTRS@@@Z
 *     ?cjGetBrushOrPen@@YAJPEAXH0@Z
 *     ?ComputeEUDCLogfont@RFONTOBJ@@QEAAXPEAU_EUDCLOGFONT@@AEAVUDCOBJ@@@Z
 *     ?ExtTextOutRect@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@PEAUtagRECT@@AEBUTag@RFONTOBJ@@@Z
 *     ?GrepScaleValues@@YAHAEAVXDCOBJ@@PEAJI@Z
 *     ?lfOrientation@IFIOBJ@@QEAAJXZ
 *     ?lGetDefaultWorldHeight@@YAJAEAVUDCOBJ@@@Z
 *     ?ptlXform@EBOX@@QEAA?AU_POINTL@@AEAVEPOINTFL@@@Z
 *     ?vCharPos_G2@ESTROBJ@@QEAAXAEAVUDCOBJ@@AEAVRFONTOBJ@@JJJJJPEAJ@Z
 *     ?vCharPos_G3@ESTROBJ@@QEAAXAEAVUDCOBJ@@AEAVRFONTOBJ@@JJJJJPEBJPEAJ@Z
 *     ?vCharPos_H3@ESTROBJ@@QEAAXAEAVUDCOBJ@@AEAVRFONTOBJ@@JJJJJVEFLOAT@@PEBH@Z
 *     ?vGenWidths@@YAXPEAJ0AEAVEFLOAT@@1JJJJ@Z
 *     ?vIFIMetricsToETM@@YAXPEAU_EXTTEXTMETRIC@@AEAVRFONTOBJ@@AEAVUDCOBJ@@PEAU_IFIMETRICS@@@Z
 *     ?vInitPageToDevice@DC@@QEAAXPEAUMATRIX@@@Z
 *     ?vScale@EPOINTL@@QEAAXAEBVPOINTFL@@@Z
 *     ?vScale@ERECTL@@QEAAXAEBVPOINTFL@@@Z
 *     ?vVecSquareCompute@WIDENER@pathwide@@AEAAXAEAVLINEDATA@2@@Z
 *     bCvtPts1
 *     GreGetBitmapDpiScaleValue
 * Callees:
 *     <none>
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall bFToL(double a1, int *a2, unsigned int a3)
{
  int v3; // r10d
  signed int v5; // r9d
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 result; // rax
  __int64 v10; // rdx
  int v11; // ecx

  v3 = _mm_cvtsi128_si32(*(__m128i *)&a1);
  v5 = (unsigned __int8)(v3 >> 23) + ((a3 >> 1) & 4 | 0xFFFFFF8A);
  if ( v5 > 40 )
  {
    return 0LL;
  }
  v6 = v3 & 0x7FFFFF | 0x800000LL;
  if ( v5 < 0 )
  {
    v7 = v6 >> -(char)v5;
  }
  else
  {
    v7 = v6 << v5;
  }
  v8 = v7 + 0x80000000LL;
  if ( (a3 & 1) != 0 )
  {
    v8 = v7;
  }
  result = 1LL;
  v10 = v8 >> 32;
  v11 = -(int)v10;
  if ( v3 >= 0 )
  {
    v11 = v10;
  }
  *a2 = v11;
  return result;
}
