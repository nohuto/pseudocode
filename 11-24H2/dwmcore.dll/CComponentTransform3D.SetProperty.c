/*
 * XREFs of ?SetProperty@CComponentTransform3D@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     ?CalculateValue@CBaseExpression@@QEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?SetOutputValue@CBaseExpression@@IEAAJPEBVCExpressionValue@@@Z
 * Callees:
 *     ?InvalidateAnimationSources@CResource@@IEAAXI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ModifyProperty@CResource@@IEAA_NPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?NotifyOnChanged@CBrush@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?SetRotationAngle@CComponentTransform2D@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CComponentTransform3D::SetProperty(__int64 a1, int a2, int a3, float *a4)
{
  const struct AnimationHelper::AnimatedProperty *const near *v5; // rdi
  const struct AnimationHelper::AnimatedProperty *const near *const *i; // rax
  float v8; // xmm0_4
  int (*v9)(CBrush *__hidden, const struct AnimationHelper::AnimatedProperty *, const void *); // rax
  void (__fastcall *v10)(__int64, unsigned int, __int64); // rax
  signed __int32 v11; // eax
  unsigned __int32 v12; // ebx
  float v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = 0.0;
  if ( a2 == 6 && a3 == 18 )
  {
    v5 = (const struct AnimationHelper::AnimatedProperty *const near *)&CComponentTransform3D::sc_RotationAngle;
    v8 = *a4 * 0.017453292;
    a4 = &v13;
    v13 = v8;
  }
  else
  {
    v5 = 0LL;
    for ( i = &CComponentTransform3D::k_rgAnimDef; i != &CLinearGradientBrush::k_rgAnimDef; ++i )
    {
      if ( a2 == **(_DWORD **)i && (a3 == *((_DWORD *)*i + 1) || !a3) )
      {
        v5 = *i;
        break;
      }
    }
    if ( !v5 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x54u, 0LL);
      return 2147942487LL;
    }
  }
  v9 = (int (*)(CBrush *__hidden, const struct AnimationHelper::AnimatedProperty *, const void *))*((_QWORD *)v5 + 3);
  if ( v9 == CBrush::SetAnimatedProperty )
  {
    if ( CResource::ModifyProperty((CResource *)a1, (const struct AnimationHelper::AnimatedProperty *)v5, a4) )
    {
      CResource::InvalidateAnimationSources((CResource *)a1, *(_DWORD *)v5);
      v10 = *(void (__fastcall **)(__int64, unsigned int, __int64))(*(_QWORD *)a1 + 80LL);
      if ( v10 == CBrush::NotifyOnChanged || (char *)v10 == (char *)&CGradientBrush::NotifyOnChanged )
      {
        CBrush::NotifyOnChanged(a1, 0, a1);
        return 0LL;
      }
      else
      {
        v10(a1, 0, a1);
        return 0LL;
      }
    }
    return 0LL;
  }
  if ( v9 == CGeometry::SetTrimInvalidatingAnimatedProperty )
  {
    if ( CResource::ModifyProperty((CResource *)a1, (const struct AnimationHelper::AnimatedProperty *)v5, a4) )
    {
      CResource::InvalidateAnimationSources((CResource *)a1, *(_DWORD *)v5);
      *(_WORD *)(a1 + 133) = 257;
      CResource::NotifyOnChanged((CResource *)a1, 0, 0LL);
    }
    return 0LL;
  }
  if ( (char *)v9 == (char *)CComponentTransform2D::SetRotationAngle )
  {
    v11 = CComponentTransform2D::SetRotationAngle(
            (CComponentTransform2D *)a1,
            (const struct AnimationHelper::AnimatedProperty *)v5,
            a4);
  }
  else
  {
    v11 = ((__int64 (__fastcall *)(__int64, const struct AnimationHelper::AnimatedProperty *const near *, float *))v9)(
            a1,
            v5,
            a4);
  }
  v12 = v11;
  if ( v11 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x50u, 0LL);
  }
  return v12;
}
