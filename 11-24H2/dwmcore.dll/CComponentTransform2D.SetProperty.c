/*
 * XREFs of ?SetProperty@CComponentTransform2D@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InvalidateAnimationSources@CResource@@IEAAXI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ModifyProperty@CResource@@IEAA_NPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?NotifyOnChanged@CBrush@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?SetRotationAngle@CComponentTransform2D@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CComponentTransform2D::SetProperty(__int64 a1, int a2, int a3, float *a4)
{
  const struct AnimationHelper::AnimatedProperty *const near *v5; // rdi
  float v6; // xmm0_4
  __int64 (__fastcall *v7)(CBrush *, const struct AnimationHelper::AnimatedProperty *, const void *); // rax
  void (__fastcall *v8)(__int64, unsigned int, __int64); // rax
  signed __int32 v10; // eax
  unsigned __int32 v11; // ebx
  const struct AnimationHelper::AnimatedProperty *const near *const *i; // rax
  float v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = 0.0;
  if ( a2 == 5 && a3 == 18 )
  {
    v5 = (const struct AnimationHelper::AnimatedProperty *const near *)&CComponentTransform2D::sc_RotationAngle;
    v6 = *a4 * 0.017453292;
    a4 = &v13;
    v13 = v6;
  }
  else
  {
    v5 = 0LL;
    for ( i = &CComponentTransform2D::k_rgAnimDef;
          i != (const struct AnimationHelper::AnimatedProperty *const near *const *)&unk_180327408;
          ++i )
    {
      if ( a2 == **(_DWORD **)i && (a3 == *((_DWORD *)*i + 1) || !a3) )
      {
        v5 = *i;
        break;
      }
    }
    if ( !v5 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x4Au, 0LL);
      return 2147942487LL;
    }
  }
  v7 = (__int64 (__fastcall *)(CBrush *, const struct AnimationHelper::AnimatedProperty *, const void *))*((_QWORD *)v5 + 3);
  if ( v7 == CBrush::SetAnimatedProperty )
  {
    if ( CResource::ModifyProperty((CResource *)a1, (const struct AnimationHelper::AnimatedProperty *)v5, a4) )
    {
      CResource::InvalidateAnimationSources((CResource *)a1, *(_DWORD *)v5);
      v8 = *(void (__fastcall **)(__int64, unsigned int, __int64))(*(_QWORD *)a1 + 80LL);
      if ( v8 == CBrush::NotifyOnChanged || (char *)v8 == (char *)&CGradientBrush::NotifyOnChanged )
      {
        CBrush::NotifyOnChanged(a1, 0, a1);
        return 0LL;
      }
      else
      {
        v8(a1, 0, a1);
        return 0LL;
      }
    }
    return 0LL;
  }
  if ( v7 == CGeometry::SetTrimInvalidatingAnimatedProperty )
  {
    if ( CResource::ModifyProperty((CResource *)a1, (const struct AnimationHelper::AnimatedProperty *)v5, a4) )
    {
      CResource::InvalidateAnimationSources((CResource *)a1, *(_DWORD *)v5);
      *(_WORD *)(a1 + 133) = 257;
      CResource::NotifyOnChanged((CResource *)a1, 0, 0LL);
    }
    return 0LL;
  }
  if ( (char *)v7 == (char *)CComponentTransform2D::SetRotationAngle )
  {
    v10 = CComponentTransform2D::SetRotationAngle(
            (CComponentTransform2D *)a1,
            (const struct AnimationHelper::AnimatedProperty *)v5,
            a4);
  }
  else
  {
    v10 = v7((CBrush *)a1, (const struct AnimationHelper::AnimatedProperty *)v5, a4);
  }
  v11 = v10;
  if ( v10 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x46u, 0LL);
  }
  return v11;
}
