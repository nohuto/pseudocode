/*
 * XREFs of ?GetProperty@CLineGeometry@@UEAAJIPEAVCExpressionValue@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetProperty@CGeometry@@UEAAJIPEAVCExpressionValue@@@Z
 *     ?GetPropertyImpl@CResource@@IEBAXPEBUAnimatedProperty@AnimationHelper@@PEAVCExpressionValue@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CLineGeometry::GetProperty(CLineGeometry *this, int a2, struct CExpressionValue *a3)
{
  __int64 (__fastcall **v4)(); // rax
  unsigned __int32 v5; // ebx
  signed __int32 Property; // eax
  __int64 (__fastcall *v7)(); // rdx

  v4 = (__int64 (__fastcall **)())&CLineGeometry::k_rgAnimDef;
  v5 = 0;
  while ( v4 != off_18032F7C8 )
  {
    v7 = *v4;
    if ( a2 == *(_DWORD *)*v4 )
    {
      if ( v7 )
      {
        CResource::GetPropertyImpl(this, (const struct AnimationHelper::AnimatedProperty *)v7, a3);
        return v5;
      }
      break;
    }
    ++v4;
  }
  Property = CGeometry::GetProperty(this, a2, a3);
  v5 = Property;
  if ( Property < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Property, 0x3Eu, 0LL);
  }
  return v5;
}
