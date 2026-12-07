/*
 * XREFs of ?SetProperty@CLinearGradientBrush@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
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

__int64 __fastcall CLinearGradientBrush::SetProperty(__int64 a1, int a2, int a3, void *a4)
{
  void **i; // rax
  signed __int32 v7; // eax
  unsigned __int32 v8; // ebx
  void *v9; // rdi
  __int64 (__fastcall *v10)(CBrush *, const struct AnimationHelper::AnimatedProperty *, const void *); // rax
  void (__fastcall *v11)(__int64, unsigned int, __int64); // rax

  for ( i = (void **)&CLinearGradientBrush::k_rgAnimDef; ; ++i )
  {
    if ( i == &CVisualReferenceController::`vftable' )
    {
      goto LABEL_3;
    }
    v9 = *i;
    if ( a2 == *(_DWORD *)*i && (a3 == *((_DWORD *)v9 + 1) || !a3) )
    {
      break;
    }
  }
  if ( !v9 )
  {
LABEL_3:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x52u, 0LL);
    return 2147942487LL;
  }
  v10 = (__int64 (__fastcall *)(CBrush *, const struct AnimationHelper::AnimatedProperty *, const void *))*((_QWORD *)v9 + 3);
  if ( v10 == CBrush::SetAnimatedProperty )
  {
    if ( CResource::ModifyProperty((CResource *)a1, (const struct AnimationHelper::AnimatedProperty *)v9, a4) )
    {
      CResource::InvalidateAnimationSources((CResource *)a1, *(_DWORD *)v9);
      v11 = *(void (__fastcall **)(__int64, unsigned int, __int64))(*(_QWORD *)a1 + 80LL);
      if ( v11 == CBrush::NotifyOnChanged || (char *)v11 == (char *)&CGradientBrush::NotifyOnChanged )
      {
        CBrush::NotifyOnChanged(a1, 0, a1);
        return 0LL;
      }
      else
      {
        v11(a1, 0, a1);
        return 0LL;
      }
    }
    return 0LL;
  }
  if ( v10 == CGeometry::SetTrimInvalidatingAnimatedProperty )
  {
    if ( CResource::ModifyProperty((CResource *)a1, (const struct AnimationHelper::AnimatedProperty *)v9, a4) )
    {
      CResource::InvalidateAnimationSources((CResource *)a1, *(_DWORD *)v9);
      *(_WORD *)(a1 + 133) = 257;
      CResource::NotifyOnChanged((CResource *)a1, 0, 0LL);
    }
    return 0LL;
  }
  if ( (char *)v10 == (char *)CComponentTransform2D::SetRotationAngle )
  {
    v7 = CComponentTransform2D::SetRotationAngle(
           (CComponentTransform2D *)a1,
           (const struct AnimationHelper::AnimatedProperty *)v9,
           (float *)a4);
  }
  else
  {
    v7 = v10((CBrush *)a1, (const struct AnimationHelper::AnimatedProperty *)v9, a4);
  }
  v8 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x4Eu, 0LL);
  }
  return v8;
}
