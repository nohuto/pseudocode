/*
 * XREFs of ?SetSourceModifications@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@QEAAJUDCOMPOSITION_WINDOWNODE_SOURCEMODIFICATIONS@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?OnSourceModificationsChanged@CWindowNode@@AEAAXXZ
 */

__int64 __fastcall CWindowNodeGeneratedT<CWindowNode,CVisual>::SetSourceModifications(__int64 a1, _OWORD *a2)
{
  *(_OWORD *)(a1 + 772) = *a2;
  CWindowNode::OnSourceModificationsChanged((CWindowNode *)a1);
  return 0LL;
}
