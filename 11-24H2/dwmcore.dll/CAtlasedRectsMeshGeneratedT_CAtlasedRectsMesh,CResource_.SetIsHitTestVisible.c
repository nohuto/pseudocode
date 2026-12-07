/*
 * XREFs of ?SetIsHitTestVisible@?$CAtlasedRectsMeshGeneratedT@VCAtlasedRectsMesh@@VCResource@@@@QEAAJ_N@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?OnPropertyChanged@CResource@@IEAAXXZ
 */

__int64 __fastcall CAtlasedRectsMeshGeneratedT<CAtlasedRectsMesh,CResource>::SetIsHitTestVisible(
        CResource *a1,
        char a2)
{
  if ( a2 != *((_BYTE *)a1 + 72) )
  {
    *((_BYTE *)a1 + 72) = a2;
    CResource::OnPropertyChanged(a1);
  }
  return 0LL;
}
