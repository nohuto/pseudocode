/*
 * XREFs of ?SelectInertiaModifierForAxis@CInteractionTracker2@@UEAAJW4ScrollAxis@@PEAVCExpressionValueStack@@PEAPEAUIScalarForce@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?4VCExpressionForce@@@?$ComPtr@UIScalarForce@@@WRL@Microsoft@@QEAAAEAV012@PEAVCExpressionForce@@@Z
 *     ??$?4VCScalarForce@@@?$ComPtr@UIScalarForce@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@VCScalarForce@@@12@@Z
 *     ??0CExpressionForce@@QEAA@MMPEAVCConditionalExpression@@W4ScrollAxis@@@Z
 *     ??0CScalarForce@@QEAA@PEAUIAccelerator@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1017417018@@@details@wil@@QEAA_NXZ
 *     ?GetAnimationForAxis@CInteractionTracker2@@AEBAXW4ScrollAxis@@PEAPEAVCScrollAnimation@@@Z
 *     ?GetForceForAxis@CNaturalAnimation@@QEAAJW4ScrollAxis@@MMPEAPEAUIScalarForce@@@Z
 *     ?GetInertiaModifierType@CInteractionTracker2@@QEBA?AW4InertiaModifierType@@W4ScrollAxis@@H@Z
 *     ?GetInitialValue@CScrollAnimation@@QEBAMXZ
 *     ?GetSampledConditionAnimation@CConditionalExpression@@QEBAXPEAPEAVCBaseExpression@@@Z
 *     ?GetValue@CConditionalExpression@@QEAAJPEAVCExpressionValueStack@@PEAM@Z
 *     ?GetVelocity@CScrollAnimation@@QEBAMXZ
 *     ?Initialize@CScalarForce@@QEAAXW4ThresholdKind@ForceThreshold@@MMM@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCBrushRenderingGraph@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsAnyConditionSatisfied@CConditionalExpression@@QEAAJPEAVCExpressionValueStack@@PEA_N@Z
 *     ?IsInertiaEnabledForAxis@InteractionSourceManager@@QEBA_NW4ScrollAxis@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInteractionTracker2::SelectInertiaModifierForAxis(
        __int64 *a1,
        __int64 a2,
        struct CExpressionValueStack *a3,
        _QWORD *a4)
{
  __int64 (__fastcall ***v4)(_QWORD); // rsi
  struct CExpressionValueStack *v6; // r14
  unsigned int v7; // r13d
  int v8; // r12d
  int InertiaModifierType; // ebx
  CConditionalExpression *v10; // rax
  CConditionalExpression *v11; // rdi
  signed __int32 IsAnyConditionSatisfied; // eax
  unsigned int v13; // r14d
  int v14; // ebx
  int v15; // ebx
  char IsEnabled; // al
  struct CBaseExpression *v17; // rbx
  CScrollAnimation *v18; // rdi
  float v19; // xmm6_4
  float v20; // xmm0_4
  signed __int32 ForceForAxis; // eax
  signed __int32 v22; // eax
  CScrollAnimation *v23; // rdi
  float v24; // xmm6_4
  float v25; // xmm0_4
  signed __int32 v26; // eax
  signed __int32 v27; // eax
  __int64 (__fastcall ***v28)(_QWORD); // rax
  LPVOID v30; // rax
  CScrollAnimation *v31; // rbx
  __int64 v32; // r14
  float v33; // xmm6_4
  float v34; // xmm0_4
  __int64 v35; // rax
  struct IAccelerator *v36; // rax
  struct IAccelerator *v37; // r14
  __int64 v38; // rax
  void (__fastcall *v39)(struct IAccelerator *); // rax
  CScalarForce *v40; // rax
  struct CBaseExpression *v41; // rax
  __int64 v42; // rdi
  CScrollAnimation *v43; // rbx
  float Velocity; // xmm6_4
  float InitialValue; // xmm0_4
  unsigned int v46; // [rsp+20h] [rbp-40h]
  __int64 (__fastcall ***v47)(_QWORD); // [rsp+30h] [rbp-30h] BYREF
  CScrollAnimation *v48; // [rsp+38h] [rbp-28h] BYREF
  struct CBaseExpression *v49; // [rsp+A0h] [rbp+40h] BYREF
  struct CExpressionValueStack *v50; // [rsp+B0h] [rbp+50h]
  _QWORD *v51; // [rsp+B8h] [rbp+58h]

  v51 = a4;
  v50 = a3;
  v4 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v6 = a3;
  v7 = a2;
  if ( !InteractionSourceManager::IsInertiaEnabledForAxis((InteractionSourceManager *)(a1 + 66), a2) )
  {
    goto LABEL_42;
  }
  v8 = 0;
  InertiaModifierType = 0;
  v10 = (CConditionalExpression *)(*(__int64 (__fastcall **)(__int64 *, _QWORD))(*a1 + 520))(a1, v7);
  v11 = v10;
  if ( v10 )
  {
    *((_DWORD *)v10 + 87) = *((_DWORD *)v10 + 71);
    LOBYTE(v49) = 0;
    IsAnyConditionSatisfied = CConditionalExpression::IsAnyConditionSatisfied(v10, v6, (bool *)&v49);
    v13 = IsAnyConditionSatisfied;
    if ( IsAnyConditionSatisfied < 0 )
    {
      v46 = 3564;
      goto LABEL_61;
    }
    v6 = v50;
    v8 = (_BYTE)v49 != 0;
  }
  if ( v7 <= 1 )
  {
    if ( v8 )
    {
      goto LABEL_14;
    }
    InertiaModifierType = 3;
    if ( (*(__int64 (__fastcall **)(__int64 *, __int64))(*a1 + 512))(a1, 3LL) )
    {
      v11 = (CConditionalExpression *)(*(__int64 (__fastcall **)(__int64 *, __int64))(*a1 + 512))(a1, 3LL);
      LOBYTE(v49) = 0;
      *((_DWORD *)v11 + 87) = *((_DWORD *)v11 + 71);
      IsAnyConditionSatisfied = CConditionalExpression::IsAnyConditionSatisfied(v11, v6, (bool *)&v49);
      v13 = IsAnyConditionSatisfied;
      if ( IsAnyConditionSatisfied < 0 )
      {
        v46 = 3586;
        goto LABEL_61;
      }
      if ( (_BYTE)v49 )
      {
        v8 = 2;
        goto LABEL_14;
      }
    }
LABEL_42:
    v28 = v47;
    v13 = 0;
    v47 = 0LL;
    v4 = v28;
    goto LABEL_43;
  }
  if ( !v8 )
  {
    goto LABEL_42;
  }
LABEL_14:
  if ( !InertiaModifierType )
  {
    InertiaModifierType = CInteractionTracker2::GetInertiaModifierType((__int64)a1, v7, *((_DWORD *)v11 + 87));
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v48);
  CInteractionTracker2::GetAnimationForAxis(a1, v7, &v48);
  v14 = InertiaModifierType - 1;
  if ( !v14 )
  {
    LODWORD(v49) = 0;
    IsAnyConditionSatisfied = CConditionalExpression::GetValue(v11, v50, (float *)&v49);
    v13 = IsAnyConditionSatisfied;
    if ( IsAnyConditionSatisfied >= 0 )
    {
      v36 = (struct IAccelerator *)operator new(0x28uLL);
      v37 = v36;
      if ( !v36 )
      {
        v13 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0xE28u, 0LL);
        goto LABEL_43;
      }
      *((_DWORD *)v36 + 2) = 0;
      *(_QWORD *)v36 = &CSpringAccelerator::`vftable';
      ((void (__fastcall *)(struct IAccelerator *))CSpringAccelerator::`vftable')(v36);
      v38 = *(_QWORD *)v37;
      *((_DWORD *)v37 + 4) = 1117126656;
      *((_DWORD *)v37 + 5) = 1123680256;
      v39 = *(void (__fastcall **)(struct IAccelerator *))(v38 + 32);
      *((_DWORD *)v37 + 6) = 1102053376;
      v39(v37);
      v40 = (CScalarForce *)operator new(0x70uLL);
      if ( v40 )
      {
        v41 = CScalarForce::CScalarForce(v40, v37);
        v49 = v41;
        v42 = (__int64)v41;
        if ( v41 )
        {
          (**(void (__fastcall ***)(struct CBaseExpression *))v41)(v41);
        }
      }
      else
      {
        v42 = 0LL;
        v49 = 0LL;
      }
      v43 = v48;
      Velocity = CScrollAnimation::GetVelocity(v48);
      InitialValue = CScrollAnimation::GetInitialValue(v43);
      CScalarForce::Initialize(v42, v7 == 2, InitialValue, Velocity, 0);
      *(_DWORD *)((*(__int64 (__fastcall **)(CScrollAnimation *))(*(_QWORD *)v43 + 264LL))(v43) + 32) = 1114636288;
      Microsoft::WRL::ComPtr<IScalarForce>::operator=<CScalarForce>((__int64 *)&v47, &v49);
      if ( v42 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 8LL))(v42);
      }
      (*(void (__fastcall **)(struct IAccelerator *))(*(_QWORD *)v37 + 8LL))(v37);
      goto LABEL_42;
    }
    v46 = 3618;
LABEL_61:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, IsAnyConditionSatisfied, v46, 0LL);
    goto LABEL_43;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    v30 = operator new(0x88uLL);
    v31 = v48;
    v32 = (__int64)v30;
    if ( v30 )
    {
      v33 = CScrollAnimation::GetVelocity(v48);
      v34 = CScrollAnimation::GetInitialValue(v31);
      v35 = CExpressionForce::CExpressionForce(v32, v34, v33, (__int64)v11, v7);
    }
    else
    {
      v35 = 0LL;
    }
    Microsoft::WRL::ComPtr<IScalarForce>::operator=<CExpressionForce>(&v47, v35);
    *(_DWORD *)((*(__int64 (__fastcall **)(CScrollAnimation *))(*(_QWORD *)v31 + 264LL))(v31) + 32) = 1101004800;
    if ( !v47 )
    {
      v13 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0xE4Bu, 0LL);
      goto LABEL_43;
    }
    goto LABEL_42;
  }
  if ( v15 == 1 )
  {
    v49 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v49);
    CConditionalExpression::GetSampledConditionAnimation(v11, &v49);
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_1017417018>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1017417018>::GetImpl'::`2'::impl);
    v17 = v49;
    if ( IsEnabled )
    {
      if ( !v49
        || !(*(unsigned __int8 (__fastcall **)(struct CBaseExpression *, __int64))(*(_QWORD *)v49 + 64LL))(v49, 86LL) )
      {
        goto LABEL_41;
      }
      (*(void (__fastcall **)(struct CBaseExpression *))(*(_QWORD *)v17 + 8LL))(v17);
      Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease((__int64 *)&v47);
      v18 = v48;
      v19 = CScrollAnimation::GetVelocity(v48);
      v20 = CScrollAnimation::GetInitialValue(v18);
      if ( v8 == 1 )
      {
        ForceForAxis = CNaturalAnimation::GetForceForAxis((__int64)v17, 0, v20, v19, (struct IUnknownWeakRef *)&v47);
        v13 = ForceForAxis;
        if ( ForceForAxis < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ForceForAxis, 0xE64u, 0LL);
LABEL_26:
          (*(void (__fastcall **)(struct CBaseExpression *))(*(_QWORD *)v17 + 16LL))(v17);
LABEL_27:
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v49);
          goto LABEL_43;
        }
      }
      else
      {
        v22 = CNaturalAnimation::GetForceForAxis((__int64)v17, v7, v20, v19, (struct IUnknownWeakRef *)&v47);
        v13 = v22;
        if ( v22 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, 0xE6Du, 0LL);
          goto LABEL_26;
        }
      }
      *(_DWORD *)((*(__int64 (__fastcall **)(CScrollAnimation *))(*(_QWORD *)v18 + 264LL))(v18) + 32) = 1114636288;
      goto LABEL_40;
    }
    if ( v49 )
    {
      (*(void (__fastcall **)(struct CBaseExpression *))(*(_QWORD *)v49 + 8LL))(v49);
    }
    Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease((__int64 *)&v47);
    v23 = v48;
    v24 = CScrollAnimation::GetVelocity(v48);
    v25 = CScrollAnimation::GetInitialValue(v23);
    if ( v8 == 1 )
    {
      v26 = CNaturalAnimation::GetForceForAxis((__int64)v17, 0, v25, v24, (struct IUnknownWeakRef *)&v47);
      v13 = v26;
      if ( v26 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, 0xE7Fu, 0LL);
        goto LABEL_36;
      }
    }
    else
    {
      v27 = CNaturalAnimation::GetForceForAxis((__int64)v17, v7, v25, v24, (struct IUnknownWeakRef *)&v47);
      v13 = v27;
      if ( v27 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v27, 0xE88u, 0LL);
LABEL_36:
        if ( !v17 )
        {
          goto LABEL_27;
        }
        goto LABEL_26;
      }
    }
    *(_DWORD *)((*(__int64 (__fastcall **)(CScrollAnimation *))(*(_QWORD *)v23 + 264LL))(v23) + 32) = 1114636288;
    if ( !v17 )
    {
LABEL_41:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v49);
      goto LABEL_42;
    }
LABEL_40:
    (*(void (__fastcall **)(struct CBaseExpression *))(*(_QWORD *)v17 + 16LL))(v17);
    goto LABEL_41;
  }
  v13 = -2147467259;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80004005, 0xE94u, 0LL);
LABEL_43:
  *v51 = v4;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v48);
  Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease((__int64 *)&v47);
  return v13;
}
