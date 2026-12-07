/*
 * XREFs of ?IsOfType@?$CEffectGroupGeneratedT@VCEffectGroup@@VCEffect@@@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOfType@?$CEffectGeneratedT@VCEffect@@VCPropertyChangeResource@@@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 */

bool __fastcall CEffectGroupGeneratedT<CEffectGroup,CEffect>::IsOfType(__int64 a1, int a2)
{
  bool result; // al

  if ( a2 == 47 )
  {
    return 1;
  }
  result = CEffectGeneratedT<CEffect,CPropertyChangeResource>::IsOfType(a1, a2);
  if ( result )
  {
    return 1;
  }
  return result;
}
