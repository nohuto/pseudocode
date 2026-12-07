/*
 * XREFs of ?Calculate@KeyframeSequence@@QEAAXPEAVCExpressionValueStack@@@Z
 * Callers:
 *     ?CalculateValueWorker@CKeyframeAnimation@@UEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?Reset@CKeyframeAnimation@@AEAAJ_NPEAVCExpressionValueStack@@@Z
 * Callees:
 *     ?CalculateValue@CBaseExpression@@QEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?EvaluateCurveAndDerivative@CubicBezierInterpolation@@IEAAXNNNPEAN0@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@UID2D1GeometrySink@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?Interpolate@KeyframeInterpolation@@QEAAXNW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCExpressionValue@@11@Z
 *     ?IsCloseRealZero@@YA_NMM@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SampleStartingValue@CKeyframeAnimation@@AEAAJXZ
 *     ?SetPathValue@CExpressionValue@@QEAAXPEBVCPathData@@@Z
 *     ?SetValue@CExpressionValue@@QEAAXW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

void __fastcall KeyframeSequence::Calculate(KeyframeSequence *this, struct CExpressionValueStack *a2)
{
  int v4; // ecx
  int v5; // edx
  unsigned __int64 v6; // r9
  char v7; // r10
  int v8; // r8d
  float v9; // xmm6_4
  unsigned int v10; // ecx
  bool v11; // cc
  int v12; // r10d
  float v13; // xmm1_4
  int *v14; // rdx
  int v15; // esi
  unsigned int v16; // esi
  int v17; // r11d
  __int64 v18; // r10
  int v19; // eax
  __int64 v20; // r8
  __int64 v21; // rdi
  __int64 v22; // rsi
  __int64 v23; // rdx
  int v24; // ecx
  __int64 v25; // r8
  int v26; // edx
  const char *v27; // r9
  __int64 v28; // rdx
  int v29; // ecx
  __int64 v30; // r8
  int v31; // edx
  float *v32; // rdi
  void (__fastcall *v33)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // rdx
  unsigned int v34; // r14d
  int v35; // esi
  __int128 v36; // xmm9
  double v37; // xmm12_8
  __int128 v38; // xmm6
  double v39; // xmm10_8
  double v40; // xmm13_8
  double v41; // xmm11_8
  __int128 v42; // xmm1
  double v43; // xmm0_8
  int v44; // eax
  int v45; // ecx
  __int128 v46; // xmm1
  CPolygonBuilder *v47; // rdi
  __int128 v48; // xmm0
  __int128 v49; // xmm1
  CPolygonBuilder *v50; // rcx
  void (*v51)(void); // rax
  int v52; // eax
  DWORD v53; // r15d
  signed __int32 v54; // r12d
  unsigned int v55; // eax
  CPolygonBuilder *v56; // rcx
  void (*v57)(void); // rax
  CPolygonBuilder *v58; // rcx
  void (*v59)(void); // rax
  CPolygonBuilder *v60; // rcx
  void (*v61)(void); // rax
  int v62; // ecx
  int v63; // ecx
  int v64; // eax
  __int64 v65; // r8
  unsigned int v66; // eax
  __int64 v67; // rcx
  __int64 v68; // rax
  unsigned __int64 v69; // r8
  __int64 v70; // r14
  const char *v71; // r9
  __int64 v72; // r8
  int v73; // edx
  __int64 v74; // r14
  __int64 v75; // r8
  unsigned int v76; // eax
  __int64 v77; // rcx
  __int64 v78; // rax
  unsigned __int64 v79; // r8
  CBaseExpression *v80; // r14
  signed __int32 v81; // r12d
  DWORD v82; // r15d
  int v83; // edx
  __int64 v84; // r14
  int v85; // eax
  unsigned int v86; // eax
  int v87; // eax
  unsigned int v88; // eax
  unsigned int v89; // eax
  bool v90[8]; // [rsp+48h] [rbp-C0h] BYREF
  double v91; // [rsp+50h] [rbp-B8h] BYREF
  double v92; // [rsp+58h] [rbp-B0h] BYREF
  double v93; // [rsp+60h] [rbp-A8h] BYREF
  struct _D3DCOLORVALUE v94; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v95; // [rsp+78h] [rbp-90h]
  __int128 v96; // [rsp+88h] [rbp-80h]
  __int128 v97; // [rsp+98h] [rbp-70h]
  CPolygonBuilder *v98; // [rsp+A8h] [rbp-60h]
  int v99; // [rsp+B0h] [rbp-58h]
  struct _D3DCOLORVALUE v100[4]; // [rsp+B8h] [rbp-50h] BYREF
  CPolygonBuilder *v101; // [rsp+F8h] [rbp-10h]
  int v102; // [rsp+100h] [rbp-8h]
  struct _D3DCOLORVALUE v103[4]; // [rsp+108h] [rbp+0h] BYREF
  CPolygonBuilder *v104; // [rsp+148h] [rbp+40h]
  int v105; // [rsp+150h] [rbp+48h]
  void *retaddr; // [rsp+220h] [rbp+118h]

  if ( *((_DWORD *)this + 28) < 2u )
  {
    ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
  }
  v4 = *((_DWORD *)this + 23);
  v5 = *((_DWORD *)this + 20);
  if ( v4 < v5 )
  {
    v6 = (unsigned int)v5;
  }
  else
  {
    v6 = (unsigned int)v4;
    if ( v4 > *((_DWORD *)this + 21) )
    {
      v6 = *((unsigned int *)this + 21);
    }
  }
  v7 = *((_BYTE *)this + 140);
  if ( (v7 & 8) != 0 )
  {
    v6 = (unsigned int)(*((_DWORD *)this + 30) - v6);
  }
  v8 = v6 - *((_DWORD *)this + 31);
  v9 = 0.0;
  if ( *((_BYTE *)this + 96) )
  {
    v11 = v4 < v5;
    if ( v4 <= v5 )
    {
      goto LABEL_15;
    }
    if ( v4 > *((_DWORD *)this + 21) )
    {
LABEL_16:
      v12 = v4;
      if ( v4 > *((_DWORD *)this + 21) )
      {
        v12 = *((_DWORD *)this + 21);
      }
      goto LABEL_18;
    }
  }
  else
  {
    if ( v4 < v5 )
    {
      goto LABEL_84;
    }
    if ( v4 >= *((_DWORD *)this + 21) )
    {
      goto LABEL_16;
    }
  }
  if ( v8 >= 0 && v8 <= *((_DWORD *)this + 32) && (v7 & 0x20) == 0 )
  {
    v10 = *((_DWORD *)this + 29);
    goto LABEL_30;
  }
  v11 = v4 < v5;
LABEL_15:
  if ( !v11 )
  {
    goto LABEL_16;
  }
LABEL_84:
  v12 = *((_DWORD *)this + 20);
LABEL_18:
  v13 = (float)*((int *)this + 22);
  if ( (float)((float)v12 / v13) == 0.0 )
  {
    if ( (*((_BYTE *)this + 140) & 8) != 0 )
    {
      v87 = *((_DWORD *)this + 30);
      v10 = *((_DWORD *)this + 28) - 1;
      *((_DWORD *)this + 29) = v10;
      *((_DWORD *)this + 31) = v87;
    }
    else
    {
      v10 = 0;
      *((_DWORD *)this + 29) = 0;
      *((_DWORD *)this + 31) = 0;
    }
    *((_DWORD *)this + 32) = 0;
  }
  else
  {
    if ( v4 >= v5 )
    {
      v5 = v4;
      if ( v4 > *((_DWORD *)this + 21) )
      {
        v5 = *((_DWORD *)this + 21);
      }
    }
    if ( (float)((float)v5 / v13) == 1.0 )
    {
      if ( (*((_BYTE *)this + 140) & 8) != 0 )
      {
        v10 = 0;
        *((_DWORD *)this + 29) = 0;
        *((_DWORD *)this + 31) = 0;
      }
      else
      {
        v64 = *((_DWORD *)this + 30);
        v10 = *((_DWORD *)this + 28) - 1;
        *((_DWORD *)this + 29) = v10;
        *((_DWORD *)this + 31) = v64;
      }
      *((_DWORD *)this + 32) = 0;
    }
    else
    {
      v14 = (int *)*((_QWORD *)this + 13);
      v10 = 0;
      v15 = *((_DWORD *)this + 28);
      *((_DWORD *)this + 29) = 0;
      v16 = v15 - 1;
      *(_QWORD *)((char *)this + 124) = 0LL;
      v17 = *v14;
      while ( v10 < v16 )
      {
        v18 = v10 + 1;
        if ( v14[6 * v18] > v17 + (int)v6 )
        {
          *((_DWORD *)this + 29) = v10;
          *((_DWORD *)this + 31) = v14[6 * v10] - v17;
          *((_DWORD *)this + 32) = v14[6 * v18] - v14[6 * v10];
          goto LABEL_28;
        }
        ++v10;
      }
      v10 = 0;
LABEL_28:
      v8 = v6 - *((_DWORD *)this + 31);
    }
  }
  *((_BYTE *)this + 140) &= ~0x20u;
LABEL_30:
  v19 = *((_DWORD *)this + 32);
  v104 = 0LL;
  v105 = 0;
  v101 = 0LL;
  v102 = 0;
  v98 = 0LL;
  v99 = 0;
  memset(v103, 0, sizeof(v103));
  memset(v100, 0, sizeof(v100));
  *(struct _D3DCOLORVALUE *)&v94.r = 0LL;
  v95 = 0LL;
  v96 = 0LL;
  v97 = 0LL;
  if ( v19 <= 0 )
  {
    v10 = *((_DWORD *)this + 29);
    if ( v10 )
    {
      v9 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    }
  }
  else
  {
    v9 = (float)v8 / (float)v19;
  }
  v20 = *((_QWORD *)this + 13);
  v21 = v20 + 24LL * v10;
  if ( v10 >= *((_DWORD *)this + 28) - 1 )
  {
    v22 = v20 + 24LL * (v10 - 1);
  }
  else
  {
    v22 = v20 + 24LL * v10;
    v21 = v20 + 24LL * (v10 + 1);
  }
  v23 = *(_QWORD *)(v22 + 8);
  v24 = *(_DWORD *)(v23 + 20);
  if ( v24 == 1 )
  {
    v25 = v23 + 24;
    v26 = *(_DWORD *)(v23 + 96);
    if ( v26 == 11 )
    {
      v25 = *(_QWORD *)(v25 + 64);
    }
    CExpressionValue::SetValue((__int64)v103, v26, v25, (const char *)v6);
    goto LABEL_38;
  }
  v62 = v24 - 2;
  if ( v62 )
  {
    if ( v62 != 1 )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
    v74 = *(_QWORD *)(v23 + 24);
    if ( *(_DWORD *)(v74 + 160) == 11 )
    {
      if ( *(_QWORD *)(v74 + 344) )
      {
        goto LABEL_101;
      }
    }
    else if ( *(_QWORD *)(v74 + 336) )
    {
      goto LABEL_101;
    }
    v52 = CKeyframeAnimation::SampleStartingValue(*(CKeyframeAnimation **)(v23 + 24));
    v53 = v52;
    if ( v52 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)retaddr,
        1858LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\keyframeanimation.cpp",
        (const char *)(unsigned int)v52);
      v54 = v53;
      v55 = 80;
LABEL_60:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v54, v55, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v53, 0x1CDu, 0LL);
      goto LABEL_61;
    }
LABEL_101:
    v83 = *(_DWORD *)(v74 + 160);
    if ( v83 == 11 )
    {
      CExpressionValue::SetPathValue((CExpressionValue *)v103, *(const struct CPathData **)(v74 + 344));
    }
    else
    {
      CExpressionValue::SetValue((__int64)v103, v83, *(_QWORD *)(v74 + 336), (const char *)v6);
    }
    goto LABEL_38;
  }
  v65 = *(_QWORD *)(v23 + 24);
  v66 = *(_DWORD *)(v23 + 32);
  if ( v66 >= *(_DWORD *)(v65 + 384) )
  {
    v53 = -2147467259;
    v88 = 1817;
    v54 = -2147467259;
    goto LABEL_122;
  }
  v67 = v66;
  v68 = *(_QWORD *)(v65 + 360);
  v69 = *(_QWORD *)(v65 + 176);
  v70 = *(_QWORD *)(v68 + 8 * v67);
  v90[0] = 0;
  v54 = CBaseExpression::CalculateValue((CBaseExpression *)v70, a2, v69, (CPolygonBuilder *)v90);
  v53 = v54;
  if ( v54 < 0 )
  {
    v88 = 1824;
LABEL_122:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v53, v88, 0LL);
    v55 = 74;
    goto LABEL_60;
  }
  v72 = v70 + 80;
  v73 = *(_DWORD *)(v70 + 152);
  if ( v73 == 11 )
  {
    v72 = *(_QWORD *)(v70 + 144);
  }
  CExpressionValue::SetValue((__int64)v103, v73, v72, v71);
LABEL_38:
  v28 = *(_QWORD *)(v21 + 8);
  v29 = *(_DWORD *)(v28 + 20);
  if ( v29 == 1 )
  {
    v30 = v28 + 24;
    v31 = *(_DWORD *)(v28 + 96);
    if ( v31 != 11 )
    {
LABEL_40:
      CExpressionValue::SetValue((__int64)v100, v31, v30, v27);
      goto LABEL_41;
    }
LABEL_99:
    v30 = *(_QWORD *)(v30 + 64);
    goto LABEL_40;
  }
  v63 = v29 - 2;
  if ( !v63 )
  {
    v75 = *(_QWORD *)(v28 + 24);
    v76 = *(_DWORD *)(v28 + 32);
    if ( v76 >= *(_DWORD *)(v75 + 384) )
    {
      v82 = -2147467259;
      v89 = 1817;
      v81 = -2147467259;
    }
    else
    {
      v77 = v76;
      v78 = *(_QWORD *)(v75 + 360);
      v79 = *(_QWORD *)(v75 + 176);
      v80 = *(CBaseExpression **)(v78 + 8 * v77);
      v90[0] = 0;
      v81 = CBaseExpression::CalculateValue(v80, a2, v79, (CPolygonBuilder *)v90);
      v82 = v81;
      if ( v81 >= 0 )
      {
        v30 = (__int64)v80 + 80;
        v31 = *((_DWORD *)v80 + 38);
        if ( v31 != 11 )
        {
          goto LABEL_40;
        }
        goto LABEL_99;
      }
      v89 = 1824;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v82, v89, 0LL);
    v86 = 74;
LABEL_107:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v81, v86, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v82, 0x1CEu, 0LL);
    goto LABEL_61;
  }
  if ( v63 != 1 )
  {
    ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
  }
  v84 = *(_QWORD *)(v28 + 24);
  if ( *(_DWORD *)(v84 + 160) == 11 )
  {
    if ( *(_QWORD *)(v84 + 344) )
    {
      goto LABEL_109;
    }
  }
  else if ( *(_QWORD *)(v84 + 336) )
  {
    goto LABEL_109;
  }
  v85 = CKeyframeAnimation::SampleStartingValue(*(CKeyframeAnimation **)(v28 + 24));
  v82 = v85;
  if ( v85 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)retaddr,
      1858LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\keyframeanimation.cpp",
      (const char *)(unsigned int)v85);
    v81 = v82;
    v86 = 80;
    goto LABEL_107;
  }
LABEL_109:
  v31 = *(_DWORD *)(v84 + 160);
  if ( v31 != 11 )
  {
    v30 = *(_QWORD *)(v84 + 336);
    goto LABEL_40;
  }
  CExpressionValue::SetPathValue((CExpressionValue *)v100, *(const struct CPathData **)(v84 + 344));
LABEL_41:
  v32 = *(float **)(v21 + 16);
  v33 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v32 + 32LL);
  v34 = *(_DWORD *)(*(_QWORD *)(v22 + 8) + 16LL);
  if ( (char *)v33 == (char *)&CubicBezierInterpolation::Compute )
  {
    v35 = 0;
    v36 = 0LL;
    *(double *)&v36 = v9;
    v37 = v32[6];
    v38 = v36;
    v39 = v32[7];
    v40 = v32[8];
    v41 = v32[9];
    do
    {
      v92 = 0.0;
      v91 = 0.0;
      CubicBezierInterpolation::EvaluateCurveAndDerivative(
        (CubicBezierInterpolation *)v32,
        *(double *)&v38,
        v37,
        v40,
        &v92,
        &v91);
      if ( IsCloseRealZero(v91, 0.0000011920929) )
      {
        break;
      }
      *((_QWORD *)&v42 + 1) = *((_QWORD *)&v38 + 1);
      *(double *)&v42 = *(double *)&v38 - (v92 - *(double *)&v36) / v91;
      v43 = *(double *)&v38 - *(double *)&v42;
      v38 = v42;
      *(float *)&v43 = v43;
      if ( IsCloseRealZero(*(float *)&v43, 0.0000011920929) )
      {
        break;
      }
      ++v35;
    }
    while ( v35 < 30 );
    v93 = 0.0;
    CubicBezierInterpolation::EvaluateCurveAndDerivative(
      (CubicBezierInterpolation *)v32,
      *(double *)&v38,
      v39,
      v41,
      &v93,
      0LL);
    KeyframeInterpolation::Interpolate((__int64)v32, v93, v34, v103, v100, &v94);
  }
  else
  {
    v33(v32, v33, v34, v103, v100, &v94);
  }
  v44 = *((_DWORD *)this + 23);
  v45 = *((_DWORD *)this + 20);
  if ( *((_BYTE *)this + 96) )
  {
    if ( v44 > v45 && v44 <= *((_DWORD *)this + 21) )
    {
      goto LABEL_51;
    }
  }
  else if ( v44 >= v45 && v44 < *((_DWORD *)this + 21) )
  {
    goto LABEL_51;
  }
  *((_BYTE *)this + 140) &= ~2u;
LABEL_51:
  v46 = v95;
  v47 = v98;
  *(struct _D3DCOLORVALUE *)this = *(struct _D3DCOLORVALUE *)&v94.r;
  v48 = v96;
  *((_OWORD *)this + 1) = v46;
  v49 = v97;
  *((_OWORD *)this + 2) = v48;
  *((_OWORD *)this + 3) = v49;
  if ( *((CPolygonBuilder **)this + 8) != v47 )
  {
    if ( v47 )
    {
      (*(void (__fastcall **)(CPolygonBuilder *))(*(_QWORD *)v47 + 8LL))(v47);
    }
    v50 = (CPolygonBuilder *)*((_QWORD *)this + 8);
    *((_QWORD *)this + 8) = v47;
    if ( v50 )
    {
      v51 = *(void (**)(void))(*(_QWORD *)v50 + 16LL);
      if ( (char *)v51 == (char *)CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release )
      {
        CMILRefCountBaseT<ID2D1GeometrySink,CMilObjectDeleter>::InternalRelease(v50);
      }
      else
      {
        v51();
      }
    }
  }
  *((_DWORD *)this + 18) = v99;
LABEL_61:
  v56 = v98;
  if ( v98 )
  {
    v98 = 0LL;
    v57 = *(void (**)(void))(*(_QWORD *)v56 + 16LL);
    if ( (char *)v57 == (char *)CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release )
    {
      CMILRefCountBaseT<ID2D1GeometrySink,CMilObjectDeleter>::InternalRelease(v56);
    }
    else
    {
      v57();
    }
  }
  v58 = v101;
  if ( v101 )
  {
    v101 = 0LL;
    v59 = *(void (**)(void))(*(_QWORD *)v58 + 16LL);
    if ( (char *)v59 == (char *)CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release )
    {
      CMILRefCountBaseT<ID2D1GeometrySink,CMilObjectDeleter>::InternalRelease(v58);
    }
    else
    {
      v59();
    }
  }
  v60 = v104;
  if ( v104 )
  {
    v104 = 0LL;
    v61 = *(void (**)(void))(*(_QWORD *)v60 + 16LL);
    if ( (char *)v61 == (char *)CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release )
    {
      CMILRefCountBaseT<ID2D1GeometrySink,CMilObjectDeleter>::InternalRelease(v60);
    }
    else
    {
      v61();
    }
  }
}
