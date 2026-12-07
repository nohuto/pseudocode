/*
 * XREFs of ?SetViewboxUnits@?$CImageLegacyMilBrushGeneratedT@VCImageLegacyMilBrush@@VCLegacyMilBrush@@@@QEAAJW4Enum@MilBrushMappingMode@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?OnPropertyChanged@CResource@@IEAAXXZ
 */

__int64 __fastcall CImageLegacyMilBrushGeneratedT<CImageLegacyMilBrush,CLegacyMilBrush>::SetViewboxUnits(
        CResource *a1,
        int a2)
{
  if ( a2 != *((_DWORD *)a1 + 27) )
  {
    *((_DWORD *)a1 + 27) = a2;
    CResource::OnPropertyChanged(a1);
  }
  return 0LL;
}
