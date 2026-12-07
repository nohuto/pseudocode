/*
 * XREFs of ?SetColor@?$CSolidColorLegacyMilBrushGeneratedT@VCSolidColorLegacyMilBrush@@VCLegacyMilBrush@@@@QEAAJU_D3DCOLORVALUE@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?OnPropertyChanged@CResource@@IEAAXXZ
 */

__int64 __fastcall CSolidColorLegacyMilBrushGeneratedT<CSolidColorLegacyMilBrush,CLegacyMilBrush>::SetColor(
        __int64 a1,
        _OWORD *a2)
{
  *(_OWORD *)(a1 + 104) = *a2;
  CResource::OnPropertyChanged((CResource *)a1);
  return 0LL;
}
