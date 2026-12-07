/*
 * XREFs of ?UpdateNCAreaButton@CTopLevelWindow@@AEAAJW4ButtonType@1@HHPEAH@Z
 * Callers:
 *     ?UpdateNCAreaPositionsAndSizes@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?GetMetricsForCaptionBar@CWindowData@@QEBAHH@Z
 *     ?HasThinRenderedBorder@CTopLevelWindow@@SA_NI@Z
 *     ?SetInsetFromParentRight@CVisual@@QEAAXH@Z
 *     ?SetInsetFromParentTop@CVisual@@QEAAXH@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 *     floor
 */

__int64 __fastcall CTopLevelWindow::UpdateNCAreaButton(__int64 a1, int a2, LONG a3, int a4, int *a5)
{
  __int64 v9; // rbp
  bool HasThinRenderedBorder; // bl
  int MetricsForCaptionBar; // eax
  double v13; // xmm0_8
  float v14; // xmm1_4
  LONG v15; // esi

  v9 = a2;
  if ( *(_QWORD *)(a1 + 8LL * a2 + 488) )
  {
    HasThinRenderedBorder = CTopLevelWindow::HasThinRenderedBorder(*(_DWORD *)(a1 + 584));
    MetricsForCaptionBar = CWindowData::GetMetricsForCaptionBar(
                             *(CWindowData **)(a1 + 712),
                             HasThinRenderedBorder ? 53 : 31);
    v13 = floor((float)((float)MetricsForCaptionBar * 0.95454544) + 0.5);
    if ( HasThinRenderedBorder )
    {
      v15 = (int)v13;
      a3 = (int)v13;
      goto LABEL_11;
    }
    if ( a2 == 3 )
    {
      if ( (*(_DWORD *)(a1 + 584) & 0xB00) == 0 )
      {
        v14 = FLOAT_1_6363636;
        goto LABEL_10;
      }
    }
    else if ( (a2 != 1 || *(_QWORD *)(a1 + 488)) && a2 )
    {
      v14 = FLOAT_2_1818182;
LABEL_10:
      v15 = (int)floor((float)((float)(int)v13 * v14) + 0.5);
LABEL_11:
      CVisual::SetInsetFromParentTop(*(CVisual **)(a1 + 8 * v9 + 488), a4);
      CVisual::SetInsetFromParentRight(*(CVisual **)(a1 + 8 * v9 + 488), *a5);
      CVisual::SetSize(*(CVisual **)(a1 + 8 * v9 + 488), v15, a3);
      *a5 += *(_DWORD *)(*(_QWORD *)(a1 + 8 * v9 + 488) + 72LL);
      return 0LL;
    }
    v14 = FLOAT_2_2272727;
    goto LABEL_10;
  }
  return 0LL;
}
