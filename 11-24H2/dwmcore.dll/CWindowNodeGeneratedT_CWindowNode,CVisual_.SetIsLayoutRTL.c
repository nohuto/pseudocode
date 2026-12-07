/*
 * XREFs of ?SetIsLayoutRTL@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@QEAAJ_N@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 */

__int64 __fastcall CWindowNodeGeneratedT<CWindowNode,CVisual>::SetIsLayoutRTL(CWindowNode *a1, char a2)
{
  if ( a2 != *((_BYTE *)a1 + 755) )
  {
    *((_BYTE *)a1 + 755) = a2;
    CVisual::PropagateFlags(a1, 4u);
  }
  return 0LL;
}
