/*
 * XREFs of ?SetIsHardwareCursorEnabled@?$CCursorVisualGeneratedT@VCCursorVisual@@VCVisual@@@@QEAAJ_N@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?OnPropertyChanged@CResource@@IEAAXXZ
 */

__int64 __fastcall CCursorVisualGeneratedT<CCursorVisual,CVisual>::SetIsHardwareCursorEnabled(CResource *a1, char a2)
{
  if ( a2 != *((_BYTE *)a1 + 696) )
  {
    *((_BYTE *)a1 + 696) = a2;
    CResource::OnPropertyChanged(a1);
  }
  return 0LL;
}
