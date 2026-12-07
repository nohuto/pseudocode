/*
 * XREFs of ?SetWindowHandle@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@QEAAJ_K@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?OnPropertyChanged@CResource@@IEAAXXZ
 */

__int64 __fastcall CWindowNodeGeneratedT<CWindowNode,CVisual>::SetWindowHandle(CResource *a1, __int64 a2)
{
  *((_QWORD *)a1 + 100) = a2;
  CResource::OnPropertyChanged(a1);
  return 0LL;
}
