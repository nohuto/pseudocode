/*
 * XREFs of ?SetExtendMode@?$CGradientBrushGeneratedT@VCGradientBrush@@VCBrush@@@@QEAAJI@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?InvalidateGradient@CGradientBrush@@AEAAXXZ
 */

__int64 __fastcall CGradientBrushGeneratedT<CGradientBrush,CBrush>::SetExtendMode(CGradientBrush *a1, int a2)
{
  if ( a2 != *((_DWORD *)a1 + 26) )
  {
    *((_DWORD *)a1 + 26) = a2;
    CGradientBrush::InvalidateGradient(a1);
  }
  return 0LL;
}
