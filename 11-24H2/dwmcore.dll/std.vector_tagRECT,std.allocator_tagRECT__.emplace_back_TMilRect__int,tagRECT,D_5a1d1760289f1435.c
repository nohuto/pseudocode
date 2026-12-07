/*
 * XREFs of ??$emplace_back@AEAV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAA?A_TAEAV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 * Callers:
 *     ?CalculateMoveRectHints@COverlayContext@@IEAA?AV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@XZ
 * Callees:
 *     ??$_Emplace_reallocate@AEAV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAPEAUtagRECT@@QEAU2@AEAV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 */

char *__fastcall std::vector<tagRECT>::emplace_back<TMilRect_<int,tagRECT,D2D_POINTANDSIZE_L,Mil3DRectL,RectUniqueness::_CMilRectL_> &>(
        _QWORD *a1,
        _OWORD *a2)
{
  _BYTE *v3; // rdx
  __int64 v4; // rdx

  v3 = (_BYTE *)a1[1];
  if ( v3 == (_BYTE *)a1[2] )
  {
    return std::vector<tagRECT>::_Emplace_reallocate<TMilRect_<int,tagRECT,D2D_POINTANDSIZE_L,Mil3DRectL,RectUniqueness::_CMilRectL_> &>(
             a1,
             v3,
             a2);
  }
  *(_OWORD *)v3 = *a2;
  v4 = a1[1];
  a1[1] = v4 + 16;
  return (char *)v4;
}
