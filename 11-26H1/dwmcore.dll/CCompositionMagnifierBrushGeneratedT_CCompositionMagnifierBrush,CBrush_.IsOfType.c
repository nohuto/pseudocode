/*
 * XREFs of ?IsOfType@?$CCompositionMagnifierBrushGeneratedT@VCCompositionMagnifierBrush@@VCBrush@@@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 * Callers:
 *     ?IsOfType@CCompositionMagnifierBrush@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CCompositionMagnifierBrushGeneratedT<CCompositionMagnifierBrush,CBrush>::IsOfType(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 v2; // rcx
  bool result; // al

  result = 0;
  if ( (unsigned int)a2 <= 0x23 )
  {
    v2 = 0x810010000LL;
    if ( _bittest64(&v2, a2) )
    {
      return 1;
    }
  }
  return result;
}
