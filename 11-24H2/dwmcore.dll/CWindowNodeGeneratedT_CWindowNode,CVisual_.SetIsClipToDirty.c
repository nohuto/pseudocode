/*
 * XREFs of ?SetIsClipToDirty@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@QEAAJ_N@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?OnIsClipToDirtyChanged@CWindowNode@@AEAAXXZ
 */

__int64 __fastcall CWindowNodeGeneratedT<CWindowNode,CVisual>::SetIsClipToDirty(CWindowNode *a1, char a2)
{
  if ( a2 != *((_BYTE *)a1 + 752) )
  {
    *((_BYTE *)a1 + 752) = a2;
    CWindowNode::OnIsClipToDirtyChanged(a1);
  }
  return 0LL;
}
