/*
 * XREFs of ?SetOffset@?$CColorGradientStopGeneratedT@VCColorGradientStop@@VCResource@@@@QEAAJM@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?OnOffsetChanged@CColorGradientStop@@QEAAXXZ
 */

__int64 __fastcall CColorGradientStopGeneratedT<CColorGradientStop,CResource>::SetOffset(float *a1, float a2)
{
  if ( a2 != a1[18] )
  {
    a1[18] = a2;
    CColorGradientStop::OnOffsetChanged((CColorGradientStop *)a1);
  }
  return 0LL;
}
