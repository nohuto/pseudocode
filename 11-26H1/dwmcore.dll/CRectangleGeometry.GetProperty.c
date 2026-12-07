/*
 * XREFs of ?GetProperty@CRectangleGeometry@@UEAAJUDCOMPOSITION_PROPERTY_ID@@PEAVCExpressionValue@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetProperty@CGeometry@@UEAAJUDCOMPOSITION_PROPERTY_ID@@PEAVCExpressionValue@@@Z
 *     ?GetPropertyImpl@CResource@@IEBAXPEBUAnimatedProperty@AnimationHelper@@PEAVCExpressionValue@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CRectangleGeometry::GetProperty(CResource *a1, int a2, struct CExpressionValue *a3)
{
  unsigned __int32 v3; // ebx
  const struct AnimationHelper::AnimatedProperty **i; // rax
  signed __int32 Property; // eax

  v3 = 0;
  for ( i = (const struct AnimationHelper::AnimatedProperty **)&CRectangleGeometry::k_rgAnimDef;
        i != (const struct AnimationHelper::AnimatedProperty **)&CDrawListEntry::`vftable';
        ++i )
  {
    if ( a2 == *(_DWORD *)*i )
    {
      if ( *i )
      {
        CResource::GetPropertyImpl(a1, *i, a3);
        return v3;
      }
      break;
    }
  }
  Property = CGeometry::GetProperty((__int64)a1, a2);
  v3 = Property;
  if ( Property < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Property, 0xBBu, 0LL);
  }
  return v3;
}
