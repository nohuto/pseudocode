/*
 * XREFs of ?SetContentRelativeWindowRect@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@QEAAJV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$SAFE_DELETE@VCShape@@@@YAXAEAPEAVCShape@@@Z
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 */

__int64 __fastcall CWindowNodeGeneratedT<CWindowNode,CVisual>::SetContentRelativeWindowRect(__int64 a1, __int64 a2)
{
  bool v4; // zf

  if ( *(_DWORD *)a2 != *(_DWORD *)(a1 + 712)
    || *(_DWORD *)(a2 + 4) != *(_DWORD *)(a1 + 716)
    || *(_DWORD *)(a2 + 8) != *(_DWORD *)(a1 + 720)
    || *(_DWORD *)(a2 + 12) != *(_DWORD *)(a1 + 724) )
  {
    v4 = *(_QWORD *)(a1 + 816) == 0LL;
    *(_OWORD *)(a1 + 712) = *(_OWORD *)a2;
    if ( !v4 )
    {
      SAFE_DELETE<CShape>((CRegionShape **)(a1 + 888));
    }
    CVisual::PropagateFlags((CWindowNode *)a1, 5u);
  }
  return 0LL;
}
