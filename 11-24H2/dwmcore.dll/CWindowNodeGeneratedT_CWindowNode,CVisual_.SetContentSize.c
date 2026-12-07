/*
 * XREFs of ?SetContentSize@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@QEAAJUD2D_SIZE_U@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$SAFE_DELETE@VCShape@@@@YAXAEAPEAVCShape@@@Z
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 */

__int64 __fastcall CWindowNodeGeneratedT<CWindowNode,CVisual>::SetContentSize(__int64 a1, __int64 a2)
{
  bool v4; // zf

  if ( a2 != *(_QWORD *)(a1 + 728) )
  {
    v4 = *(_QWORD *)(a1 + 816) == 0LL;
    *(_QWORD *)(a1 + 728) = a2;
    if ( v4 )
    {
      SAFE_DELETE<CShape>((CRegionShape **)(a1 + 888));
    }
    CVisual::PropagateFlags((CWindowNode *)a1, 5u);
  }
  return 0LL;
}
