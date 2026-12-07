/*
 * XREFs of ?SetProperty@CRectangleGeometry@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetAnimatedProperty@CBrush@@IEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetProperty@CGeometry@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?SetRotationAngle@CComponentTransform2D@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetTrimInvalidatingAnimatedProperty@CGeometry@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRectangleGeometry::SetProperty(CBrush *a1, int a2, int a3, void *a4)
{
  void **i; // rax
  _DWORD *v6; // rdx
  __int64 (__fastcall *v7)(CBrush *, _DWORD *, void *); // rax
  signed __int32 v8; // eax
  unsigned __int32 v9; // ebx
  signed __int32 v11; // eax

  for ( i = (void **)&CRectangleGeometry::k_rgAnimDef;
        i != &Microsoft::BamoImpl::ConnectionIndirector::`vftable'{for `IMessageConversationHost'};
        ++i )
  {
    v6 = *i;
    if ( a2 == *(_DWORD *)*i && (a3 == v6[1] || !a3) )
    {
      if ( v6 )
      {
        v7 = (__int64 (__fastcall *)(CBrush *, _DWORD *, void *))*((_QWORD *)v6 + 3);
        if ( (char *)v7 == (char *)CBrush::SetAnimatedProperty )
        {
          v8 = CBrush::SetAnimatedProperty(a1, (const struct AnimationHelper::AnimatedProperty *)v6, a4);
        }
        else if ( (char *)v7 == (char *)CGeometry::SetTrimInvalidatingAnimatedProperty )
        {
          v8 = CGeometry::SetTrimInvalidatingAnimatedProperty(
                 a1,
                 (const struct AnimationHelper::AnimatedProperty *)v6,
                 a4);
        }
        else if ( (char *)v7 == (char *)CComponentTransform2D::SetRotationAngle )
        {
          v8 = CComponentTransform2D::SetRotationAngle(
                 a1,
                 (const struct AnimationHelper::AnimatedProperty *)v6,
                 (float *)a4);
        }
        else
        {
          v8 = v7(a1, v6, a4);
        }
        v9 = v8;
        if ( v8 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0xD2u, 0LL);
        }
        return v9;
      }
      break;
    }
  }
  v11 = CGeometry::SetProperty(a1, a2, a3, a4);
  v9 = v11;
  if ( v11 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0xD6u, 0LL);
  }
  return v9;
}
