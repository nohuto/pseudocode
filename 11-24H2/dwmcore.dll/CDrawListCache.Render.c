/*
 * XREFs of ?Render@CDrawListCache@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 * Callers:
 *     ?Draw@CContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?EmitDrawListCache@CDrawingContext@@QEAAJPEAVCDrawListCache@@@Z
 *     ?ExecuteShaders@CGraphRenderingContext@CExternalEffectGraph@@QEAAJII@Z
 *     ?FillRectanglesWithDrawListBrush@CDrawingContext@@AEAAJ$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@AEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@AEBU_D3DCOLORVALUE@@@Z
 *     ?GenerateIntermediateSurfaceBrush@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAPEAVCSurfaceDrawListBrush@@@Z
 *     ?GetLayeredBrushParameters@CCompositionMagnifierBrush@@AEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?Render@CDrawListEntryBuilder@@QEAAJPEAVCDrawingContext@@@Z
 *     ?RenderInternalEffect@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@PEAUEffectStage@@AEBUIntermediateConfigurationInputs@1@PEAUEffectInput@@@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@_J@Z
 *     ??$Is90Or270RotationWithTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$ReleaseInterface@UID2D1Geometry@@@@YAXAEAPEAUID2D1Geometry@@@Z
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??0CComplexShape@@QEAA@PEAUID2D1Geometry@@@Z
 *     ??1CComplexShape@@UEAA@XZ
 *     ??1CTryIgnoreCpuClippingScope@CDrawingContext@@QEAA@XZ
 *     ??4ClippingScopeState@CScopedClipStack@@QEAAAEAU01@$$QEAU01@@Z
 *     ?ApplyRenderState@CDrawingContext@@UEAAJXZ
 *     ?ApplyRenderStateInternal@CDrawingContext@@AEAAJ_N@Z
 *     ?DoesCpuClipFullyContainRect@CDrawingContext@@QEBA_NAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEBVCMILMatrix@@@Z
 *     ?GetD2DGeometry@CComplexShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?GetTopByReference@CMatrixStack@@QEBAPEBVCMILMatrix@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PopClippingScope@CDrawingContext@@AEAAX_N@Z
 *     ?PopLayer@CDrawingContext@@QEAAJXZ
 *     ?PushClippingScope@CDrawingContext@@AEAAJPEBVCVisual@@_N1PEBVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?PushD2DLayer@CDrawingContext@@QEAAJPEBVCVisual@@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAUID2D1Geometry@@PEBUD2D_MATRIX_3X2_F@@M_NI@Z
 *     ?PushGpuClipRectInternal@CDrawingContext@@AEAAJPEBVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4D2D1_ANTIALIAS_MODE@@_N@Z
 *     ?Render@CDrawListEntry@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 *     ?Transform2DRectToPerspective@CMILMatrix@@QEBAXAEBUD2D_RECT_F@@QEAUD2D_POINT_2F@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ceilf_0
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CDrawListCache::Render(__m128 *a1, unsigned __int64 a2, struct ID2D1Geometry *a3, float a4, int a5)
{
  float v5; // xmm1_4
  char *v6; // rsi
  float v7; // xmm2_4
  float v8; // xmm11_4
  unsigned __int64 v9; // rax
  __int64 v10; // r15
  CDrawingContext *v11; // r14
  __m128 *v12; // rbx
  DWORD v13; // r12d
  __int64 *v14; // r13
  bool v15; // zf
  CDrawingContext *v16; // rdi
  signed __int32 v17; // eax
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rcx
  __int64 v21; // rax
  unsigned __int64 v22; // rax
  float v23; // xmm9_4
  __m128 v24; // xmm2
  __int64 **v25; // r14
  char v26; // al
  signed __int32 v27; // eax
  int v28; // eax
  unsigned __int64 v29; // r10
  signed __int64 v30; // rcx
  signed __int64 v31; // r9
  char *v32; // rbx
  __int64 v33; // rcx
  __int64 v35; // rax
  float *v36; // r12
  int v37; // ecx
  __m128 v38; // xmm7
  float v39; // xmm0_4
  int v40; // eax
  float v41; // xmm0_4
  int v42; // eax
  float v43; // xmm0_4
  float v44; // xmm15_4
  int v45; // eax
  float v46; // xmm7_4
  float v47; // xmm14_4
  int v48; // eax
  float v49; // xmm13_4
  char v50; // al
  float v51; // xmm5_4
  float v52; // xmm7_4
  float v53; // xmm10_4
  float v54; // xmm11_4
  float x; // xmm3_4
  float y; // xmm4_4
  float v57; // xmm5_4
  float v58; // xmm7_4
  char *v59; // rbx
  __int64 v60; // r14
  char v61; // cl
  __m128i v62; // xmm4
  __m128i v63; // xmm3
  int v64; // ecx
  float v65; // xmm5_4
  int v66; // ecx
  __int128 v67; // xmm0
  __int128 v68; // xmm1
  float v69; // xmm5_4
  float v70; // xmm2_4
  char v71; // cl
  float v72; // xmm0_4
  float v73; // xmm0_4
  unsigned __int8 v74; // cl
  unsigned __int64 v75; // rcx
  float v76; // xmm1_4
  float v77; // xmm0_4
  FLOAT v78; // xmm0_4
  int v79; // eax
  CDrawingContext *v80; // rcx
  __int64 (__fastcall *v81)(CDrawingContext *); // rax
  signed __int32 v82; // eax
  float v83; // xmm0_4
  char v84; // al
  const struct CMILMatrix *TopByReference; // rax
  signed __int32 v86; // ebx
  int v87; // eax
  unsigned int v88; // eax
  signed __int32 v89; // eax
  signed __int32 D2DGeometry; // eax
  signed __int32 v91; // eax
  char v92; // [rsp+48h] [rbp-C0h]
  float v93; // [rsp+4Ch] [rbp-BCh]
  float v94; // [rsp+4Ch] [rbp-BCh]
  float v95; // [rsp+4Ch] [rbp-BCh]
  DWORD v97; // [rsp+54h] [rbp-B4h]
  CDrawingContext *v98; // [rsp+58h] [rbp-B0h]
  CDrawingContext *v99; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v100; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v101; // [rsp+78h] [rbp-90h]
  __int128 v102; // [rsp+88h] [rbp-80h]
  __int128 v103; // [rsp+98h] [rbp-70h]
  int v104; // [rsp+A8h] [rbp-60h]
  __m128 *v105; // [rsp+B8h] [rbp-50h]
  struct ID2D1Geometry *v106; // [rsp+C0h] [rbp-48h] BYREF
  unsigned __int64 v107; // [rsp+C8h] [rbp-40h]
  struct ID2D1Geometry *v108[4]; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int64 v109; // [rsp+F8h] [rbp-10h]
  __m128 v110; // [rsp+100h] [rbp-8h] BYREF
  struct D2D_RECT_F v111; // [rsp+110h] [rbp+8h] BYREF
  __int64 v112; // [rsp+120h] [rbp+18h]
  __m128 v113; // [rsp+128h] [rbp+20h] BYREF
  struct D2D_POINT_2F v114[4]; // [rsp+138h] [rbp+30h] BYREF
  void *retaddr; // [rsp+250h] [rbp+148h]

  v5 = a1[3].m128_f32[2];
  v6 = 0LL;
  v7 = a1[3].m128_f32[0];
  v8 = a4;
  v9 = *(_QWORD *)(a2 + 40);
  v10 = (__int64)a3;
  v11 = (CDrawingContext *)a2;
  v98 = (CDrawingContext *)a2;
  v12 = a1;
  v105 = a1;
  v13 = 0;
  v109 = v9;
  v14 = 0LL;
  v106 = 0LL;
  v92 = 0;
  if ( v5 <= v7 || a1[3].m128_f32[3] <= a1[3].m128_f32[1] || a4 <= 0.0 )
  {
    goto LABEL_29;
  }
  v15 = (a1[4].m128_i8[12] & 4) == 0;
  v16 = 0LL;
  v99 = 0LL;
  v104 = 0;
  if ( !v15 )
  {
    LOBYTE(a2) = 1;
    v17 = CDrawingContext::ApplyRenderStateInternal(v11, a2, (__int64)a3);
    v97 = v17;
    v13 = v17;
    if ( v17 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0xE5u, 0LL);
      goto LABEL_33;
    }
    goto LABEL_6;
  }
  v78 = a1[3].m128_f32[1];
  v111.right = v5;
  LODWORD(v111.bottom) = a1[3].m128_i32[3];
  v111.left = v7;
  v111.top = v78;
  v112 = 0LL;
  if ( !a3 )
  {
    v79 = *(_DWORD *)(a2 + 296);
    if ( v79 )
    {
      a3 = (struct ID2D1Geometry *)(*(_QWORD *)(a2 + 288) + 68LL * (unsigned int)(v79 - 1));
    }
    else
    {
      a3 = (struct ID2D1Geometry *)&CMILMatrix::Identity;
    }
  }
  if ( CDrawingContext::DoesCpuClipFullyContainRect((_QWORD *)a2, &v111, (__int64)a3) )
  {
    v113 = 0LL;
    TopByReference = CMatrixStack::GetTopByReference((CDrawingContext *)((char *)v11 + 288));
    v86 = CDrawingContext::PushClippingScope((__int64)v11, 0LL, 1LL, 1, (__int64)TopByReference, v113.m128_f32);
    v13 = v86;
    if ( v86 < 0 )
    {
      v88 = 6831;
    }
    else
    {
      v86 = CDrawingContext::PushGpuClipRectInternal((__int64)v11, 0LL, &v113, 0, 1);
      v13 = v86;
      if ( v86 >= 0 )
      {
        v12 = v105;
        v16 = v11;
        v99 = v11;
        goto LABEL_123;
      }
      CDrawingContext::PopClippingScope(v11, 0);
      v88 = 6844;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, v88, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v86, 0xEEu, 0LL);
    CDrawingContext::CTryIgnoreCpuClippingScope::~CTryIgnoreCpuClippingScope((CDrawingContext::CTryIgnoreCpuClippingScope *)&v99);
    goto LABEL_33;
  }
LABEL_123:
  v80 = (CDrawingContext *)((char *)v11 + 16);
  v81 = *(__int64 (__fastcall **)(CDrawingContext *))(*((_QWORD *)v11 + 2) + 112LL);
  if ( v81 == CDrawingContext::ApplyRenderState )
  {
    v82 = CDrawingContext::ApplyRenderState(v80);
  }
  else
  {
    v82 = v81(v80);
  }
  v97 = v82;
  v13 = v82;
  if ( v82 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v82, 0xF0u, 0LL);
    CDrawingContext::CTryIgnoreCpuClippingScope::~CTryIgnoreCpuClippingScope((CDrawingContext::CTryIgnoreCpuClippingScope *)&v99);
    goto LABEL_33;
  }
LABEL_6:
  a2 = v12[2].m128_u64[1];
  v18 = (unsigned __int64)&v12[2].m128_u64[1];
  v19 = a2 & 3;
  if ( v19 != 1 )
  {
    if ( (a2 & 3) != 0 )
    {
      if ( v19 == 2 )
      {
        v18 = 0LL;
        goto LABEL_74;
      }
      if ( v19 != 3 )
      {
        ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
      }
    }
    if ( (a2 & 3) == 0 )
    {
LABEL_63:
      v20 = v18;
      if ( (a2 & 3) == 0 )
      {
        v21 = 1LL;
        goto LABEL_8;
      }
      if ( v19 - 2 >= 2 )
      {
        ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
      }
LABEL_75:
      v21 = 0LL;
      goto LABEL_8;
    }
    if ( v19 != 2 )
    {
      if ( v19 != 3 )
      {
        ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
      }
      goto LABEL_63;
    }
LABEL_74:
    v20 = 0LL;
    goto LABEL_75;
  }
  v18 = a2 & 0xFFFFFFFFFFFFFFFCuLL;
  v20 = a2 & 0xFFFFFFFFFFFFFFFCuLL;
  a2 &= 0xFFFFFFFFFFFFFFFCuLL;
  v21 = *(_QWORD *)(a2 - 16);
LABEL_8:
  v22 = v20 + 8 * v21;
  v23 = FLOAT_N2_1474836e9;
  v107 = v22;
  while ( 1 )
  {
    v24 = (__m128)*(unsigned __int64 *)&DOUBLE_6291456_25;
    if ( v18 == v22 )
    {
      if ( !v16 )
      {
LABEL_28:
        v12 = v105;
        v6 = 0LL;
        v11 = v98;
        v13 = v97;
LABEL_29:
        if ( g_pComposition )
        {
          v6 = (char *)*((_QWORD *)g_pComposition + 116);
        }
        v12[1].m128_u64[0] = (unsigned __int64)v6;
        goto LABEL_32;
      }
      v28 = *((_DWORD *)v16 + 780);
      if ( v28 )
      {
        *((_DWORD *)v16 + 780) = v28 - 1;
      }
      v29 = 0xAAAAAAAAAAAAAAABuLL;
      --*(_QWORD *)(*((_QWORD *)v16 + 94) - 184LL);
      *((_BYTE *)v16 + 8065) = 1;
      a3 = (struct ID2D1Geometry *)*((_QWORD *)v16 + 93);
      v30 = 0xAAAAAAAAAAAAAAABuLL * ((*((_QWORD *)v16 + 94) - (_QWORD)a3 - 192LL) >> 6);
      a2 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)v16 + 94) - (_QWORD)a3) >> 6);
      v31 = v30 + 1;
      if ( v30 + 1 > a2 )
      {
        std::_Xoverflow_error((__int64)"overflow");
        __debugbreak();
      }
      else
      {
        v6 = (char *)a3 + 64 * ((__int64)(*((_QWORD *)v16 + 94) - (_QWORD)a3) >> 6);
        if ( v31 == a2 )
        {
          goto LABEL_23;
        }
        if ( !v30 )
        {
          goto LABEL_69;
        }
        if ( !a3 || v30 < 0 )
        {
LABEL_81:
          _invalid_parameter_noinfo_noreturn();
        }
      }
      if ( a2 < v30 )
      {
        goto LABEL_81;
      }
LABEL_69:
      v108[1] = (struct ID2D1Geometry *)a2;
      v108[2] = (struct ID2D1Geometry *)v30;
      v59 = (char *)a3 + 192 * v31;
      v108[0] = a3;
      v60 = std::_Get_unwrapped_n<stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *> &,__int64>(
              v108,
              v29 * ((v6 - v59) >> 6))
          - (_QWORD)v59;
      while ( v59 != v6 )
      {
        CScopedClipStack::ClippingScopeState::operator=((__int64)&v59[v60], (__int64)v59);
        v59 += 192;
      }
LABEL_23:
      v32 = v6 - 192;
      do
      {
        v33 = *((_QWORD *)v32 + 22);
        if ( v33 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 8LL))(v33);
        }
        v32 += 192;
      }
      while ( v32 != v6 );
      *((_QWORD *)v16 + 94) -= 192LL;
      goto LABEL_28;
    }
    v25 = *(__int64 ***)v18;
    if ( (*(_DWORD *)(*(_QWORD *)v18 + 64LL) & 0x100) == 0 )
    {
      goto LABEL_11;
    }
    v61 = *(_BYTE *)(v10 + 64);
    if ( v61 >> 6 != 1 )
    {
      if ( v61 >> 6 < 0 )
      {
        goto LABEL_84;
      }
      v84 = *(_BYTE *)(v10 + 65);
      if ( (char)(4 * v84) >> 6 != 1 )
      {
        if ( (char)(4 * v84) >> 6 < 0 )
        {
LABEL_139:
          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v10 + 4) - 0.0) & _xmm) < 0.000081380211
            && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v10 + 16) - 0.0) & _xmm) < 0.000081380211 )
          {
            *(_BYTE *)(v10 + 64) = v61 | 0xC0;
            goto LABEL_84;
          }
          goto LABEL_140;
        }
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                            (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(v10 + 28) & _xmm) * 61440.0)
                                          + (float)(COERCE_FLOAT(*(_DWORD *)(v10 + 12) & _xmm) * 61440.0))
                                  + COERCE_FLOAT(*(_DWORD *)(v10 + 60) & _xmm))
                          - 1.0) & _xmm) < 0.000081380211 )
        {
          *(_BYTE *)(v10 + 65) = v84 | 0x30;
          goto LABEL_139;
        }
        *(_BYTE *)(v10 + 65) = v84 & 0xCF | 0x10;
      }
LABEL_140:
      *(_BYTE *)(v10 + 64) = v61 & 0x3F | 0x40;
    }
    if ( !CMILMatrix::Is90Or270RotationWithTranslateAndScaleIgnoreZ<1>(v10) )
    {
LABEL_11:
      v26 = 0;
      goto LABEL_12;
    }
    v24 = (__m128)*(unsigned __int64 *)&DOUBLE_6291456_25;
LABEL_84:
    v63 = (__m128i)*((unsigned int *)v25 + 17);
    v62 = (__m128i)*((unsigned int *)v25 + 18);
    *(float *)v62.m128i_i32 = (float)((float)(*(float *)v62.m128i_i32 * *(float *)(v10 + 16))
                                    + (float)(*((float *)v25 + 17) * *(float *)v10))
                            + *(float *)(v10 + 48);
    *(float *)v63.m128i_i32 = (float)((float)(*(float *)v63.m128i_i32 * *(float *)(v10 + 4))
                                    + (float)(*((float *)v25 + 18) * *(float *)(v10 + 20)))
                            + *(float *)(v10 + 52);
    if ( (_mm_cvtsi128_si32(v62) & 0x7FFFFFFFu) > 0x497FFFF0 )
    {
      v24.m128_f32[0] = (float)(int)*(float *)v62.m128i_i32 - *(float *)v62.m128i_i32;
      v87 = _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(v24, (__m128)LODWORD(FLOAT_N0_5)));
      v24 = (__m128)*(unsigned __int64 *)&DOUBLE_6291456_25;
      v64 = (int)*(float *)v62.m128i_i32 - v87;
    }
    else
    {
      v94 = *(float *)v62.m128i_i32 + *(double *)v24.m128_u64;
      v64 = (int)(LODWORD(v94) << 10) >> 11;
    }
    v65 = (float)v64;
    if ( (_mm_cvtsi128_si32(v63) & 0x7FFFFFFFu) > 0x497FFFF0 )
    {
      v24.m128_f32[0] = (float)(int)*(float *)v63.m128i_i32 - *(float *)v63.m128i_i32;
      v66 = (int)*(float *)v63.m128i_i32 - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(v24, (__m128)LODWORD(FLOAT_N0_5)));
    }
    else
    {
      v95 = *(float *)v63.m128i_i32 + *(double *)v24.m128_u64;
      v66 = (int)(LODWORD(v95) << 10) >> 11;
    }
    v67 = *(_OWORD *)v10;
    v68 = *(_OWORD *)(v10 + 16);
    v104 = *(_DWORD *)(v10 + 64);
    v100 = v67;
    v69 = v65 - *(float *)v62.m128i_i32;
    v102 = *(_OWORD *)(v10 + 32);
    v101 = v68;
    v70 = (float)v66 - *(float *)v63.m128i_i32;
    v103 = *(_OWORD *)(v10 + 48);
    if ( COERCE_FLOAT(LODWORD(v69) & _xmm) < 0.000081380211
      && COERCE_FLOAT(LODWORD(v70) & _xmm) < 0.000081380211
      && 0.000081380211 > 0.0 )
    {
      goto LABEL_134;
    }
    v71 = BYTE1(v104);
    if ( (char)(4 * BYTE1(v104)) >> 6 != 1 )
    {
      if ( (char)(4 * BYTE1(v104)) >> 6 >= 0 )
      {
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                            (float)((float)((float)(COERCE_FLOAT(HIDWORD(v101) & _xmm) * 61440.0)
                                          + (float)(COERCE_FLOAT(HIDWORD(v100) & _xmm) * 61440.0))
                                  + COERCE_FLOAT(HIDWORD(v103) & _xmm))
                          - 1.0) & _xmm) >= 0.000081380211 )
        {
          v71 = BYTE1(v104) & 0xCF | 0x10;
        }
        else
        {
          v71 = BYTE1(v104) | 0x30;
          BYTE1(v104) |= 0x30u;
          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(HIDWORD(v102) & _xmm) * 61440.0) - 0.0) & _xmm) < 0.000081380211 )
          {
LABEL_132:
            *(float *)&v103 = *(float *)&v103 + v69;
            v83 = *((float *)&v103 + 2) + 0.0;
            *((float *)&v103 + 1) = *((float *)&v103 + 1) + v70;
            goto LABEL_133;
          }
        }
      }
      else if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(HIDWORD(v102) & _xmm) * 61440.0) - 0.0) & _xmm) < 0.000081380211 )
      {
        goto LABEL_132;
      }
    }
    BYTE1(v104) = v71 & 0xF3;
    *(float *)&v100 = *(float *)&v100 + (float)(v69 * *((float *)&v100 + 3));
    *((float *)&v100 + 1) = *((float *)&v100 + 1) + (float)(v70 * *((float *)&v100 + 3));
    *((float *)&v100 + 2) = *((float *)&v100 + 2) + (float)(*((float *)&v100 + 3) * 0.0);
    *(float *)&v101 = *(float *)&v101 + (float)(v69 * *((float *)&v101 + 3));
    *((float *)&v101 + 1) = *((float *)&v101 + 1) + (float)(v70 * *((float *)&v101 + 3));
    *((float *)&v101 + 2) = *((float *)&v101 + 2) + (float)(*((float *)&v101 + 3) * 0.0);
    *(float *)&v102 = *(float *)&v102 + (float)(v69 * *((float *)&v102 + 3));
    *((float *)&v102 + 1) = *((float *)&v102 + 1) + (float)(v70 * *((float *)&v102 + 3));
    *((float *)&v102 + 2) = *((float *)&v102 + 2) + (float)(*((float *)&v102 + 3) * 0.0);
    *(float *)&v103 = *(float *)&v103 + (float)(v69 * *((float *)&v103 + 3));
    *((float *)&v103 + 1) = *((float *)&v103 + 1) + (float)(v70 * *((float *)&v103 + 3));
    v83 = *((float *)&v103 + 2) + (float)(*((float *)&v103 + 3) * 0.0);
LABEL_133:
    LOBYTE(v104) = v104 & 0xFC;
    v23 = FLOAT_N2_1474836e9;
    *((float *)&v103 + 2) = v83;
LABEL_134:
    v26 = 1;
LABEL_12:
    v6 = (char *)&v100;
    if ( !v26 )
    {
      v6 = (char *)v10;
    }
    if ( ((unsigned int (__fastcall *)(__int64 **))(*v25)[4])(v25) == 2 )
    {
      goto LABEL_15;
    }
    a2 = v109;
    v35 = 0LL;
    v36 = (float *)v25[2];
    v37 = *(_DWORD *)(v109 + 368);
    if ( v37 )
    {
      v35 = *(_QWORD *)(*(_QWORD *)(v109 + 344) + 8LL * (unsigned int)(v37 - 1));
    }
    v15 = *(_DWORD *)(v35 + 68) == 1;
    v38 = *(__m128 *)(v35 + 52);
    v110 = v38;
    if ( v15 )
    {
      v39 = _mm_shuffle_ps(v38, v38, 255).m128_f32[0] - 0.5;
      if ( v39 < v23 )
      {
        v40 = 0x80000000;
      }
      else if ( v39 >= 2147483600.0 )
      {
        v40 = 0x7FFFFFFF;
      }
      else
      {
        v40 = (int)ceilf_0(v39);
      }
      v41 = _mm_shuffle_ps(v38, v38, 170).m128_f32[0] - 0.5;
      v93 = (float)v40;
      v23 = FLOAT_N2_1474836e9;
      if ( v41 < -2147483600.0 )
      {
        v42 = 0x80000000;
      }
      else if ( v41 >= 2147483600.0 )
      {
        v42 = 0x7FFFFFFF;
      }
      else
      {
        v42 = (int)ceilf_0(v41);
      }
      v43 = _mm_shuffle_ps(v38, v38, 85).m128_f32[0] - 0.5;
      v44 = (float)v42;
      if ( v43 < -2147483600.0 )
      {
        v45 = 0x80000000;
      }
      else if ( v43 >= 2147483600.0 )
      {
        v45 = 0x7FFFFFFF;
      }
      else
      {
        v45 = (int)ceilf_0(v43);
      }
      v46 = v38.m128_f32[0] - 0.5;
      v47 = (float)v45;
      if ( v46 < -2147483600.0 )
      {
        v48 = 0x80000000;
      }
      else if ( v46 >= 2147483600.0 )
      {
        v48 = 0x7FFFFFFF;
      }
      else
      {
        v48 = (int)ceilf_0(v46);
      }
      v49 = (float)v48;
    }
    else
    {
      v44 = v110.m128_f32[2];
      v47 = v110.m128_f32[1];
      v49 = v110.m128_f32[0];
      v93 = v110.m128_f32[3];
    }
    v50 = v6[64];
    v51 = v36[14];
    v52 = v36[15];
    v53 = v36[16];
    v54 = v36[17];
    v111.left = v51;
    v111.top = v52;
    v111.right = v53;
    v111.bottom = v54;
    if ( (char)(4 * v50) >> 6 != 1 )
    {
      if ( (char)(4 * v50) >> 6 < 0 )
      {
        goto LABEL_55;
      }
      if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>((__int64)v6)
        && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)v6 - 1.0) & _xmm) < 0.000081380211
        && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v6 + 5) - 1.0) & _xmm) < 0.000081380211 )
      {
        v6[64] |= 0x30u;
LABEL_55:
        x = v51 + *((float *)v6 + 12);
        y = v52 + *((float *)v6 + 13);
        v57 = v53 + *((float *)v6 + 12);
        v58 = v54 + *((float *)v6 + 13);
        goto LABEL_56;
      }
      v50 = v6[64] & 0xCF | 0x10;
      v6[64] = v50;
    }
    if ( v50 >> 6 == 1 )
    {
      goto LABEL_116;
    }
    if ( v50 >> 6 >= 0 )
    {
      v74 = v6[65];
      a2 = v74;
      LOBYTE(a2) = (char)(4 * v74) >> 6;
      if ( (_BYTE)a2 == 1 )
      {
        goto LABEL_115;
      }
      if ( (a2 & 0x80u) == 0LL )
      {
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                            (float)((float)((float)(COERCE_FLOAT(*((_DWORD *)v6 + 7) & _xmm) * 61440.0)
                                          + (float)(COERCE_FLOAT(*((_DWORD *)v6 + 3) & _xmm) * 61440.0))
                                  + COERCE_FLOAT(*((_DWORD *)v6 + 15) & _xmm))
                          - 1.0) & _xmm) >= 0.000081380211 )
        {
          v6[65] = v74 & 0xCF | 0x10;
LABEL_115:
          v6[64] = v50 & 0x3F | 0x40;
LABEL_116:
          CMILMatrix::Transform2DRectToPerspective((CMILMatrix *)v6, &v111, v114);
          x = v114[0].x;
          v75 = 1LL;
          y = v114[0].y;
          v57 = v114[0].x;
          v58 = v114[0].y;
          do
          {
            v76 = v114[v75].x;
            v77 = v114[v75].y;
            x = fminf(x, v76);
            ++v75;
            y = fminf(y, v77);
            v57 = fmaxf(v57, v76);
            v58 = fmaxf(v58, v77);
          }
          while ( v75 < 4 );
          goto LABEL_56;
        }
        v6[65] = v74 | 0x30;
      }
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v6 + 1) - 0.0) & _xmm) >= 0.000081380211
        || COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v6 + 4) - 0.0) & _xmm) >= 0.000081380211 )
      {
        goto LABEL_115;
      }
      v6[64] = v50 | 0xC0;
    }
    x = (float)(*(float *)v6 * v51) + *((float *)v6 + 12);
    y = (float)(*((float *)v6 + 5) * v52) + *((float *)v6 + 13);
    v57 = (float)(*(float *)v6 * v53) + *((float *)v6 + 12);
    v58 = (float)(*((float *)v6 + 5) * v54) + *((float *)v6 + 13);
    if ( *(float *)v6 <= 0.0 || *((float *)v6 + 5) <= 0.0 )
    {
      if ( x > v57 )
      {
        v72 = x;
        x = (float)(*(float *)v6 * v53) + *((float *)v6 + 12);
        v57 = v72;
      }
      v23 = FLOAT_N2_1474836e9;
      if ( y > v58 )
      {
        v73 = y;
        y = (float)(*((float *)v6 + 5) * v54) + *((float *)v6 + 13);
        v58 = v73;
      }
    }
    else
    {
      v23 = FLOAT_N2_1474836e9;
    }
LABEL_56:
    v8 = a4;
    if ( v44 <= x || v93 <= y || v57 <= v49 || v58 <= v47 )
    {
      goto LABEL_17;
    }
LABEL_15:
    if ( v14 == v25[4] )
    {
      goto LABEL_16;
    }
    if ( v92 )
    {
      v89 = CDrawingContext::PopLayer((__m128 *)v98, a2, (__int64)a3);
      v13 = v89;
      if ( v89 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v89, 0x10Du, 0LL);
        CDrawingContext::CTryIgnoreCpuClippingScope::~CTryIgnoreCpuClippingScope((CDrawingContext::CTryIgnoreCpuClippingScope *)&v99);
        v11 = v98;
LABEL_178:
        CDrawingContext::PopLayer((__m128 *)v11, a2, (__int64)a3);
        goto LABEL_33;
      }
      v92 = 0;
      ReleaseInterface<ID2D1Geometry>((__int64 **)&v106);
    }
    v14 = v25[4];
    if ( !v14 )
    {
      goto LABEL_16;
    }
    CComplexShape::CComplexShape((CComplexShape *)v108, (struct ID2D1Geometry *)v25[4]);
    D2DGeometry = CComplexShape::GetD2DGeometry(v108, (const struct CMILMatrix *)v6, &v106);
    v13 = D2DGeometry;
    if ( D2DGeometry < 0 )
    {
      break;
    }
    v110 = 0LL;
    v113 = v105[3];
    CMILMatrix::Transform2DBoundsHelper<0>((__int64)v6, (const struct D2D_RECT_F *)&v113, v110.m128_f32);
    v91 = CDrawingContext::PushD2DLayer(v98, 0LL, (_EVENT_DATA_DESCRIPTOR *)&v110, (__int64)v106, 0LL, 1.0, 0, 0);
    v13 = v91;
    if ( v91 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v91, 0x123u, 0LL);
      goto LABEL_186;
    }
    v92 = 1;
    CComplexShape::~CComplexShape((CComplexShape *)v108);
LABEL_16:
    v27 = CDrawListEntry::Render(v25, (__int64)v98, (__int64)v6, v8, a5);
    v97 = v27;
    v13 = v27;
    if ( v27 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v27, 0x128u, 0LL);
      goto LABEL_156;
    }
LABEL_17:
    v22 = v107;
    v18 += 8LL;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, D2DGeometry, 0x11Du, 0LL);
LABEL_186:
  CComplexShape::~CComplexShape((CComplexShape *)v108);
LABEL_156:
  CDrawingContext::CTryIgnoreCpuClippingScope::~CTryIgnoreCpuClippingScope((CDrawingContext::CTryIgnoreCpuClippingScope *)&v99);
  v11 = v98;
LABEL_32:
  if ( v92 )
  {
    goto LABEL_178;
  }
LABEL_33:
  if ( v106 )
  {
    (*(void (__fastcall **)(struct ID2D1Geometry *))(*(_QWORD *)v106 + 16LL))(v106);
  }
  return v13;
}
