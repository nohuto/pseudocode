/*
 * XREFs of ?IsOfType@CCompositionMagnifierBrush@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOfType@?$CCompositionMagnifierBrushGeneratedT@VCCompositionMagnifierBrush@@VCBrush@@@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 */

char __fastcall CCompositionMagnifierBrush::IsOfType(__int64 a1, unsigned __int64 a2)
{
  bool v2; // al
  char v3; // cl

  if ( (_DWORD)a2 == 28 )
  {
    return 1;
  }
  v2 = CCompositionMagnifierBrushGeneratedT<CCompositionMagnifierBrush,CBrush>::IsOfType(a1, a2);
  v3 = 0;
  if ( v2 )
  {
    return 1;
  }
  return v3;
}
