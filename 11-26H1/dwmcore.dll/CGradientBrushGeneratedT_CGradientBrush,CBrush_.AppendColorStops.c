/*
 * XREFs of ?AppendColorStops@?$CGradientBrushGeneratedT@VCGradientBrush@@VCBrush@@@@QEAAJAEBV?$span@PEAVCColorGradientStop@@$0?0@gsl@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?SetOrAppendColorStops@?$CGradientBrushGeneratedT@VCGradientBrush@@VCBrush@@@@AEAAJAEBV?$span@PEAVCColorGradientStop@@$0?0@gsl@@_N@Z
 */

__int64 __fastcall CGradientBrushGeneratedT<CGradientBrush,CBrush>::AppendColorStops(CGradientBrush *a1, __int64 a2)
{
  return CGradientBrushGeneratedT<CGradientBrush,CBrush>::SetOrAppendColorStops(a1, a2, 1);
}
