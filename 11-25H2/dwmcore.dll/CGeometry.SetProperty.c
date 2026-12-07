/*
 * XREFs of ?SetProperty@CGeometry@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     ?SetProperty@CLineGeometry@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?SetProperty@CPathGeometry@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?SetProperty@CRectangleGeometry@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetAnimatedProperty@CBrush@@IEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetRotationAngle@CComponentTransform2D@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetTrimInvalidatingAnimatedProperty@CGeometry@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CGeometry::SetProperty(CBrush *a1, int a2, int a3, void *a4)
{
  const struct AnimationHelper::AnimatedProperty *const near *const *i; // rax
  unsigned int v6; // ebx
  __int64 (__fastcall *v7)(CBrush *, const struct AnimationHelper::AnimatedProperty *const near *, void *); // rax
  signed __int32 v8; // eax
  const struct AnimationHelper::AnimatedProperty *const near *v10; // rdx

  for ( i = &CGeometry::k_rgAnimDef; ; ++i )
  {
    if ( i == &CColorBrush::k_rgAnimDef )
    {
      goto LABEL_3;
    }
    v10 = *i;
    if ( a2 == **(_DWORD **)i && (a3 == *((_DWORD *)v10 + 1) || !a3) )
    {
      break;
    }
  }
  if ( !v10 )
  {
LABEL_3:
    v6 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x36u, 0LL);
    return v6;
  }
  v7 = (__int64 (__fastcall *)(CBrush *, const struct AnimationHelper::AnimatedProperty *const near *, void *))*((_QWORD *)v10 + 3);
  if ( (char *)v7 == (char *)CBrush::SetAnimatedProperty )
  {
    v8 = CBrush::SetAnimatedProperty(a1, (const struct AnimationHelper::AnimatedProperty *)v10, a4);
  }
  else if ( (char *)v7 == (char *)CGeometry::SetTrimInvalidatingAnimatedProperty )
  {
    v8 = CGeometry::SetTrimInvalidatingAnimatedProperty(a1, (const struct AnimationHelper::AnimatedProperty *)v10, a4);
  }
  else if ( (char *)v7 == (char *)CComponentTransform2D::SetRotationAngle )
  {
    v8 = CComponentTransform2D::SetRotationAngle(a1, (const struct AnimationHelper::AnimatedProperty *)v10, (float *)a4);
  }
  else
  {
    v8 = v7(a1, v10, a4);
  }
  v6 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x32u, 0LL);
  }
  return v6;
}
