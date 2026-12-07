/*
 * XREFs of ?SetOpacity@?$CLegacyMilBrushGeneratedT@VCLegacyMilBrush@@VCResource@@@@QEAAJM@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?OnPropertyChanged@CResource@@IEAAXXZ
 */

__int64 __fastcall CLegacyMilBrushGeneratedT<CLegacyMilBrush,CResource>::SetOpacity(float *a1, float a2)
{
  if ( a2 != a1[18] )
  {
    a1[18] = a2;
    CResource::OnPropertyChanged((CResource *)a1);
  }
  return 0LL;
}
