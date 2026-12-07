/*
 * XREFs of ?SelectInertiaModifierForAxis@CInteractionTracker@@QEAAJW4ScrollAxis@@PEAVCExpressionValueStack@@_KPEAPEAUIScalarForce@@@Z
 * Callers:
 *     ?SelectInertiaModifier@CScrollAnimation@@QEAAJXZ
 * Callees:
 *     ??$?4VCExpressionForce@@@?$ComPtr@UIScalarForce@@@WRL@Microsoft@@QEAAAEAV012@PEAVCExpressionForce@@@Z
 *     ??$?4VCScalarForce@@@?$ComPtr@UIScalarForce@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@VCScalarForce@@@12@@Z
 *     ??0CExpressionForce@@QEAA@MMPEAVCConditionalExpression@@W4ScrollAxis@@@Z
 *     ??0CScalarForce@@QEAA@PEAUIAccelerator@@@Z
 *     ??0CSpringAccelerator@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?GetAnimationForAxis@CInteractionTracker@@AEBAXW4ScrollAxis@@PEAPEAVCScrollAnimation@@@Z
 *     ?GetForceForAxis@CNaturalAnimation@@QEAAJW4ScrollAxis@@MMPEAPEAUIScalarForce@@@Z
 *     ?GetInertiaModifierType@CInteractionTracker@@QEBA?AW4InertiaModifierType@@W4ScrollAxis@@H@Z
 *     ?GetInitialValue@CScrollAnimation@@QEBAMXZ
 *     ?GetSampledConditionAnimation@CConditionalExpression@@QEBAXPEAPEAVCBaseExpression@@@Z
 *     ?GetValue@CConditionalExpression@@QEAAJPEAVCExpressionValueStack@@_KPEAM@Z
 *     ?GetVelocity@CScrollAnimation@@QEBAMXZ
 *     ?Initialize@CScalarForce@@QEAAXW4ThresholdKind@ForceThreshold@@MMM@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCRenderingEffect@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsAnyConditionSatisfied@CConditionalExpression@@QEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?IsInertiaEnabledForAxis@InteractionSourceManager@@QEBA_NW4ScrollAxis@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInteractionTracker::SelectInertiaModifierForAxis(
        __int64 a1,
        unsigned int a2,
        struct CExpressionValueStack *a3,
        unsigned __int64 a4,
        _QWORD *a5)
{
  __int64 v5; // r14
  __int64 (__fastcall ***v7)(_QWORD); // rsi
  CScrollAnimation *v8; // rbx
  unsigned __int64 v9; // r11
  CConditionalExpression *v10; // rdi
  int v11; // r12d
  int InertiaModifierType; // r15d
  struct CExpressionValueStack *v13; // rdx
  CConditionalExpression *v14; // rcx
  int IsAnyConditionSatisfied; // eax
  unsigned int v16; // r14d
  struct CExpressionValueStack *v17; // rdx
  CConditionalExpression *v18; // rcx
  DWORD v19; // r9d
  int v20; // r15d
  int v21; // r15d
  struct CBaseExpression *v22; // rdi
  float v23; // xmm6_4
  float v24; // xmm0_4
  signed __int32 v25; // eax
  signed __int32 ForceForAxis; // eax
  __int64 (__fastcall ***v27)(_QWORD); // rax
  __int64 v29; // rax
  __int64 v30; // rsi
  float v31; // xmm6_4
  float v32; // xmm0_4
  __int64 v33; // rax
  signed __int32 Value; // eax
  CSpringAccelerator *v35; // rax
  CSpringAccelerator *v36; // rax
  CSpringAccelerator *v37; // r14
  int v38; // ecx
  int v39; // xmm0_4
  __int64 v40; // rax
  void (__fastcall *v41)(CSpringAccelerator *); // rax
  CScalarForce *v42; // rax
  struct CBaseExpression *v43; // rax
  __int64 v44; // rdi
  float Velocity; // xmm6_4
  float InitialValue; // xmm0_4
  unsigned int v47; // [rsp+20h] [rbp-48h]
  __int64 (__fastcall ***v48)(_QWORD); // [rsp+30h] [rbp-38h] BYREF
  CScrollAnimation *v49; // [rsp+38h] [rbp-30h] BYREF
  struct CBaseExpression *v50; // [rsp+B0h] [rbp+48h] BYREF
  unsigned int v51; // [rsp+B8h] [rbp+50h]
  struct CExpressionValueStack *v52; // [rsp+C0h] [rbp+58h]
  unsigned __int64 v53; // [rsp+C8h] [rbp+60h]

  v53 = a4;
  v52 = a3;
  v51 = a2;
  v5 = (int)a2;
  v7 = 0LL;
  v8 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  if ( !InteractionSourceManager::IsInertiaEnabledForAxis((InteractionSourceManager *)(a1 + 208), a2) )
  {
    goto LABEL_30;
  }
  v10 = *(CConditionalExpression **)(a1 + 8 * v5 + 384);
  v11 = 0;
  InertiaModifierType = 0;
  if ( v10 )
  {
    v13 = v52;
    v14 = *(CConditionalExpression **)(a1 + 8 * v5 + 384);
    *((_DWORD *)v10 + 91) = *((_DWORD *)v10 + 81);
    LOBYTE(v50) = 0;
    IsAnyConditionSatisfied = CConditionalExpression::IsAnyConditionSatisfied(v14, v13, v9, (bool *)&v50);
    v16 = IsAnyConditionSatisfied;
    if ( IsAnyConditionSatisfied < 0 )
    {
      v47 = 3735;
LABEL_12:
      v19 = IsAnyConditionSatisfied;
      goto LABEL_41;
    }
    LODWORD(v5) = v51;
    v9 = v53;
    v11 = (_BYTE)v50 != 0;
  }
  if ( (unsigned int)v5 > 1 )
  {
    if ( !v11 )
    {
      goto LABEL_30;
    }
    goto LABEL_15;
  }
  if ( v11 )
  {
    goto LABEL_15;
  }
  v10 = *(CConditionalExpression **)(a1 + 408);
  if ( !v10 )
  {
    goto LABEL_30;
  }
  v17 = v52;
  v18 = *(CConditionalExpression **)(a1 + 408);
  *((_DWORD *)v10 + 91) = *((_DWORD *)v10 + 81);
  LOBYTE(v50) = 0;
  IsAnyConditionSatisfied = CConditionalExpression::IsAnyConditionSatisfied(v18, v17, v9, (bool *)&v50);
  v16 = IsAnyConditionSatisfied;
  if ( IsAnyConditionSatisfied < 0 )
  {
    v47 = 3758;
    goto LABEL_12;
  }
  if ( !(_BYTE)v50 )
  {
    goto LABEL_30;
  }
  LODWORD(v5) = v51;
  v11 = 2;
  InertiaModifierType = 3;
LABEL_15:
  if ( !InertiaModifierType )
  {
    InertiaModifierType = CInteractionTracker::GetInertiaModifierType(a1, v5, *((_DWORD *)v10 + 91));
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v49);
  CInteractionTracker::GetAnimationForAxis((__int64 *)a1, v5, (__int64 *)&v49);
  v20 = InertiaModifierType - 1;
  if ( !v20 )
  {
    LODWORD(v50) = 0;
    Value = CConditionalExpression::GetValue(v10, v52, v53, (float *)&v50);
    v16 = Value;
    if ( Value < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Value, 0xECFu, 0LL);
      goto LABEL_54;
    }
    v35 = (CSpringAccelerator *)operator new(0x28uLL);
    if ( !v35 || (v36 = CSpringAccelerator::CSpringAccelerator(v35), (v37 = v36) == 0LL) )
    {
      v16 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0xED5u, 0LL);
      goto LABEL_54;
    }
    (**(void (__fastcall ***)(CSpringAccelerator *))v36)(v36);
    v38 = *(_DWORD *)(a1 + 544);
    v39 = *(_DWORD *)(a1 + 556);
    v40 = *(_QWORD *)v37;
    *((_DWORD *)v37 + 6) = *(_DWORD *)(a1 + 560);
    *((_DWORD *)v37 + 4) = v38;
    v41 = *(void (__fastcall **)(CSpringAccelerator *))(v40 + 32);
    *((_DWORD *)v37 + 5) = v39;
    v41(v37);
    v42 = (CScalarForce *)operator new(0x70uLL);
    if ( v42 )
    {
      v43 = CScalarForce::CScalarForce(v42, v37);
      v50 = v43;
      v44 = (__int64)v43;
      if ( v43 )
      {
        (**(void (__fastcall ***)(struct CBaseExpression *))v43)(v43);
      }
    }
    else
    {
      v44 = 0LL;
      v50 = 0LL;
    }
    v8 = v49;
    Velocity = CScrollAnimation::GetVelocity(v49);
    InitialValue = CScrollAnimation::GetInitialValue(v8);
    CScalarForce::Initialize(v44, v51 == 2, InitialValue, Velocity, 0);
    *(_DWORD *)((*(__int64 (__fastcall **)(CScrollAnimation *))(*(_QWORD *)v8 + 312LL))(v8) + 32) = 1114636288;
    Microsoft::WRL::ComPtr<IScalarForce>::operator=<CScalarForce>((__int64 *)&v48, &v50);
    if ( v44 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 8LL))(v44);
    }
    (*(void (__fastcall **)(CSpringAccelerator *))(*(_QWORD *)v37 + 8LL))(v37);
    v7 = v48;
LABEL_30:
    v27 = v7;
    v7 = 0LL;
    v16 = 0;
    goto LABEL_31;
  }
  v21 = v20 - 1;
  if ( !v21 )
  {
    v29 = (__int64)operator new(0x90uLL);
    v8 = v49;
    v30 = v29;
    if ( v29 )
    {
      v31 = CScrollAnimation::GetVelocity(v49);
      v32 = CScrollAnimation::GetInitialValue(v8);
      v29 = CExpressionForce::CExpressionForce(v30, v32, v31, (__int64)v10, v5);
    }
    Microsoft::WRL::ComPtr<IScalarForce>::operator=<CExpressionForce>(&v48, v29);
    v33 = (*(__int64 (__fastcall **)(CScrollAnimation *))(*(_QWORD *)v8 + 312LL))(v8);
    v7 = v48;
    *(_DWORD *)(v33 + 32) = 1101004800;
    if ( v7 )
    {
      goto LABEL_30;
    }
    v19 = -2147024882;
    v16 = -2147024882;
    v47 = 3832;
LABEL_41:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, v47, 0LL);
    goto LABEL_55;
  }
  if ( v21 != 1 )
  {
    v16 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80004005, 0xF25u, 0LL);
LABEL_54:
    v8 = v49;
    goto LABEL_55;
  }
  v50 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v50);
  CConditionalExpression::GetSampledConditionAnimation(v10, &v50);
  v22 = v50;
  v8 = v49;
  if ( !v50
    || !(*(unsigned __int8 (__fastcall **)(struct CBaseExpression *, __int64))(*(_QWORD *)v50 + 64LL))(v50, 110LL) )
  {
    goto LABEL_29;
  }
  (*(void (__fastcall **)(struct CBaseExpression *))(*(_QWORD *)v22 + 8LL))(v22);
  Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease((__int64 *)&v48);
  v23 = CScrollAnimation::GetVelocity(v8);
  v24 = CScrollAnimation::GetInitialValue(v8);
  if ( v11 != 1 )
  {
    ForceForAxis = CNaturalAnimation::GetForceForAxis((__int64)v22, v5, v24, v23, (struct IUnknownWeakRef *)&v48);
    v16 = ForceForAxis;
    if ( ForceForAxis < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ForceForAxis, 0xF19u, 0LL);
      goto LABEL_26;
    }
    goto LABEL_28;
  }
  v25 = CNaturalAnimation::GetForceForAxis((__int64)v22, 0, v24, v23, (struct IUnknownWeakRef *)&v48);
  v16 = v25;
  if ( v25 >= 0 )
  {
LABEL_28:
    *(_DWORD *)((*(__int64 (__fastcall **)(CScrollAnimation *))(*(_QWORD *)v8 + 312LL))(v8) + 32) = 1114636288;
    (*(void (__fastcall **)(struct CBaseExpression *))(*(_QWORD *)v22 + 16LL))(v22);
    v7 = v48;
LABEL_29:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v50);
    goto LABEL_30;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v25, 0xF10u, 0LL);
LABEL_26:
  (*(void (__fastcall **)(struct CBaseExpression *))(*(_QWORD *)v22 + 16LL))(v22);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v50);
  v7 = v48;
LABEL_55:
  v27 = 0LL;
LABEL_31:
  *a5 = v27;
  if ( v8 )
  {
    (*(void (__fastcall **)(CScrollAnimation *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( v7 )
  {
    (*v7)[1](v7);
  }
  return v16;
}
