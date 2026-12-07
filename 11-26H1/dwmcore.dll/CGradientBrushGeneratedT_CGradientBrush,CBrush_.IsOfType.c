/*
 * XREFs of ?IsOfType@?$CGradientBrushGeneratedT@VCGradientBrush@@VCBrush@@@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 * Callers:
 *     ?IsOfType@?$CLinearGradientBrushGeneratedT@VCLinearGradientBrush@@VCGradientBrush@@_N@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@?$CRadialGradientBrushGeneratedT@VCRadialGradientBrush@@VCGradientBrush@@_N@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CGradientBrushGeneratedT<CGradientBrush,CBrush>::IsOfType(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rcx
  bool result; // al

  result = 0;
  if ( (unsigned int)a2 <= 0x3A )
  {
    v2 = 0x400000800010000LL;
    if ( _bittest64(&v2, a2) )
    {
      return 1;
    }
  }
  return result;
}
