/*
 * XREFs of ?SetIsComposeOnce@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@QEAAJ_N@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?OnPropertyChanged@CResource@@IEAAXXZ
 */

__int64 __fastcall CWindowNodeGeneratedT<CWindowNode,CVisual>::SetIsComposeOnce(CResource *a1, char a2)
{
  if ( a2 != *((_BYTE *)a1 + 753) )
  {
    *((_BYTE *)a1 + 753) = a2;
    CResource::OnPropertyChanged(a1);
  }
  return 0LL;
}
