/*
 * XREFs of ?SetProperty@CEllipseGeometry@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetAnimatedProperty@CBrush@@IEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetPropertyImpl@CResource@@IEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetRotationAngle@CComponentTransform2D@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetTrimInvalidatingAnimatedProperty@CGeometry@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CEllipseGeometry::SetProperty(CBrush *a1, int a2, int a3, void *a4)
{
  const struct AnimationHelper::AnimatedProperty *const near *const *i; // rax
  const struct AnimationHelper::AnimatedProperty *const near *v6; // rdx
  const struct AnimationHelper::AnimatedProperty *const near *const *j; // rax
  unsigned int v8; // ebx
  unsigned int v9; // eax
  DWORD v10; // edi
  DWORD v11; // r9d
  __int64 (__fastcall *v12)(CBrush *, const struct AnimationHelper::AnimatedProperty *const near *, void *); // rax
  int v13; // eax
  const struct AnimationHelper::AnimatedProperty *const near *v15; // rdx
  signed __int32 v16; // eax

  for ( i = &CEllipseGeometry::k_rgAnimDef; ; ++i )
  {
    if ( i == &CColorGradientStop::k_rgAnimDef )
    {
      goto LABEL_8;
    }
    v6 = *i;
    if ( a2 == **(_DWORD **)i && (a3 == *((_DWORD *)v6 + 1) || !a3) )
    {
      break;
    }
  }
  if ( !v6 )
  {
LABEL_8:
    for ( j = &CGeometry::k_rgAnimDef; ; ++j )
    {
      if ( j == &CColorBrush::k_rgAnimDef )
      {
        goto LABEL_10;
      }
      v15 = *j;
      if ( a2 == **(_DWORD **)j && (a3 == *((_DWORD *)v15 + 1) || !a3) )
      {
        break;
      }
    }
    if ( v15 )
    {
      v12 = (__int64 (__fastcall *)(CBrush *, const struct AnimationHelper::AnimatedProperty *const near *, void *))*((_QWORD *)v15 + 3);
      if ( (char *)v12 == (char *)CBrush::SetAnimatedProperty )
      {
        v13 = CBrush::SetAnimatedProperty(a1, (const struct AnimationHelper::AnimatedProperty *)v15, a4);
      }
      else if ( (char *)v12 == (char *)CGeometry::SetTrimInvalidatingAnimatedProperty )
      {
        v13 = CGeometry::SetTrimInvalidatingAnimatedProperty(
                a1,
                (const struct AnimationHelper::AnimatedProperty *)v15,
                a4);
      }
      else if ( (char *)v12 == (char *)CComponentTransform2D::SetRotationAngle )
      {
        v13 = CComponentTransform2D::SetRotationAngle(
                a1,
                (const struct AnimationHelper::AnimatedProperty *)v15,
                (float *)a4);
      }
      else
      {
        v13 = v12(a1, v15, a4);
      }
      v10 = v13;
      v8 = v13;
      if ( v13 >= 0 )
      {
        return v8;
      }
      v11 = v13;
      v9 = 50;
    }
    else
    {
LABEL_10:
      v8 = -2147024809;
      v9 = 54;
      v10 = -2147024809;
      v11 = -2147024809;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, v9, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x24u, 0LL);
    return v8;
  }
  v16 = CResource::SetPropertyImpl(a1, (const struct AnimationHelper::AnimatedProperty *)v6, a4);
  v8 = v16;
  if ( v16 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x20u, 0LL);
  }
  return v8;
}
