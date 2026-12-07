/*
 * XREFs of ?SetMaximizedClipMargins@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@QEAAJU_MARGINS@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 */

__int64 __fastcall CWindowNodeGeneratedT<CWindowNode,CVisual>::SetMaximizedClipMargins(__int64 a1, _OWORD *a2)
{
  *(_OWORD *)(a1 + 756) = *a2;
  CVisual::PropagateFlags((CWindowNode *)a1, 5u);
  return 0LL;
}
