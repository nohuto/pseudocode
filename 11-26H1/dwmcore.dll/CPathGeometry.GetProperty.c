/*
 * XREFs of ?GetProperty@CPathGeometry@@UEAAJUDCOMPOSITION_PROPERTY_ID@@PEAVCExpressionValue@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetProperty@CGeometry@@UEAAJUDCOMPOSITION_PROPERTY_ID@@PEAVCExpressionValue@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetPathValue@CExpressionValue@@QEAAXPEBVCPathData@@@Z
 */

__int64 __fastcall CPathGeometry::GetProperty(__int64 a1, int a2, CExpressionValue *a3)
{
  signed __int32 Property; // eax
  unsigned __int32 v4; // ebx

  if ( a2 == 5 )
  {
    CExpressionValue::SetPathValue(a3, *(const struct CPathData **)(a1 + 136));
    return 0;
  }
  Property = CGeometry::GetProperty(a1, a2);
  v4 = Property;
  if ( Property >= 0 )
  {
    return 0;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Property, 0x4Fu, 0LL);
  return v4;
}
