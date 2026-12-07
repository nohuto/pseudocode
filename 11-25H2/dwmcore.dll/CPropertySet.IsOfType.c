/*
 * XREFs of ?IsOfType@CPropertySet@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 * Callers:
 *     ?CheckTargetsForInteractionSource@CInteractionTracker@@SAXPEBUExpressionReferenceInfo@@PEAVCResource@@1@Z
 * Callees:
 *     ?IsOfType@CPropertyChangeResource@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 */

bool __fastcall CPropertySet::IsOfType(__int64 a1, int a2)
{
  bool result; // al

  if ( a2 == 122 )
  {
    return 1;
  }
  result = CPropertyChangeResource::IsOfType(a1, a2);
  if ( result )
  {
    return 1;
  }
  return result;
}
