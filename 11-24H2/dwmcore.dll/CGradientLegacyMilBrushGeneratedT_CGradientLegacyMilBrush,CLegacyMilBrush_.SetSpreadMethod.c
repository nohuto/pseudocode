/*
 * XREFs of ?SetSpreadMethod@?$CGradientLegacyMilBrushGeneratedT@VCGradientLegacyMilBrush@@VCLegacyMilBrush@@@@QEAAJW4Enum@MilGradientSpreadMethod@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?OnPropertyChanged@CResource@@IEAAXXZ
 */

__int64 __fastcall CGradientLegacyMilBrushGeneratedT<CGradientLegacyMilBrush,CLegacyMilBrush>::SetSpreadMethod(
        CResource *a1,
        int a2)
{
  if ( a2 != *((_DWORD *)a1 + 28) )
  {
    *((_DWORD *)a1 + 28) = a2;
    CResource::OnPropertyChanged(a1);
  }
  return 0LL;
}
