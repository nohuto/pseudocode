/*
 * XREFs of ?Render@CDrawListCache@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 * Callers:
 *     ?Draw@CContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?EmitDrawListCache@CDrawingContext@@QEAAJPEAVCDrawListCache@@@Z
 *     ?ExecuteShaders@CGraphRenderingContext@CExternalEffectGraph@@QEAAJII@Z
 *     ?GenerateIntermediateSurfaceBrush@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAPEAVCSurfaceDrawListBrush@@@Z
 *     ?GetLayeredBrushParameters@CCompositionMagnifierBrush@@AEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?Render@CDrawListEntryBuilder@@QEAAJPEAVCDrawingContext@@@Z
 *     ?RenderInternalEffect@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@PEAUEffectStage@@AEBUIntermediateConfigurationInputs@1@PEAUEffectInput@@@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@_J@Z
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslateIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$ReleaseInterface@UID2D1Geometry@@@@YAXAEAPEAUID2D1Geometry@@@Z
 *     ??$SetToBoundsOfUnorderedPointSet@UD2D_POINT_2F@@@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAAXV?$span@$$CBUD2D_POINT_2F@@$0?0@gsl@@@Z
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??$Transform3DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEAV1@@Z
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ??0CCpuClip@@QEAA@XZ
 *     ??1CComplexShape@@UEAA@XZ
 *     ??1CShapePtr@@QEAA@XZ
 *     ??1CTryIgnoreCpuClippingScope@CDrawingContext@@QEAA@XZ
 *     ??4ClippingScopeState@CScopedClipStack@@QEAAAEAU01@$$QEAU01@@Z
 *     ??Y?$checked_array_iterator@PEAV?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@@stdext@@QEAAAEAV01@_J@Z
 *     ?ApplyRenderStateInternal@CDrawingContext@@AEAAJ_N@Z
 *     ?CalcScopeTransformFromWorld@CCpuClippingData@@SA_NAEBVCMILMatrix@@0PEAV2@@Z
 *     ?FullyContains@CCpuClip@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBUD2D_MATRIX_3X2_F@@@Z
 *     ?GetTopByReference@CMatrixStack@@QEBAPEBVCMILMatrix@@XZ
 *     ?HasCpuClipsInScope@CScopedClipStack@@QEBA_NXZ
 *     ?Initialize@CCpuClip@@QEAAXPEBVCShape@@PEBVCMILMatrix@@W4D2D1_ANTIALIAS_MODE@@IPEBVCCpuClipAntialiasSinkContext@@@Z
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PopClippingScope@CDrawingContext@@AEAAX_N@Z
 *     ?PopLayer@CDrawingContext@@QEAAJXZ
 *     ?PushClippingScope@CDrawingContext@@AEAAJPEBVCVisual@@_N1PEBVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?PushD2DLayer@CDrawingContext@@QEAAJPEBVCVisual@@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAUID2D1Geometry@@PEBUD2D_MATRIX_3X2_F@@M_NI@Z
 *     ?PushGpuClipRectInternal@CDrawingContext@@AEAAJPEBVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4D2D1_ANTIALIAS_MODE@@_N@Z
 *     ?Render@CDrawListEntry@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 *     ?Transform2DRectToPerspective@CMILMatrix@@QEBAXAEBUD2D_RECT_F@@QEAUD2D_POINT_2F@@@Z
 *     ?TransformGeometry@CTransformedGeometryHelper@@SAJPEBVCMILMatrix@@PEAUID2D1Geometry@@PEAPEAU3@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ceilf_0
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CDrawListCache::Render(__int64 a1, CDrawingContext *a2, __m128 *a3, float a4, int a5)
{
  float v5; // xmm1_4
  __int64 v6; // rdi
  __m128 v7; // xmm2
  float v8; // xmm13_4
  __int64 v9; // rax
  CDrawingContext *v11; // rbx
  float *v12; // r15
  DWORD v13; // r14d
  struct ID2D1Geometry *v14; // r12
  bool v15; // zf
  __int64 v16; // rsi
  signed __int32 v17; // eax
  __int64 v18; // rdx
  unsigned __int64 v19; // rbx
  __int64 v20; // rcx
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  FLOAT v23; // xmm0_4
  const struct CMILMatrix *v24; // rdx
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // r14
  signed __int32 v28; // eax
  unsigned __int64 v29; // rdi
  __int64 v30; // r9
  __int64 v31; // r8
  unsigned __int64 v32; // rbx
  __int64 v33; // rcx
  unsigned __int32 v35; // xmm8_4
  unsigned __int64 v36; // rdi
  struct CDrawListEntry *v37; // r15
  char v38; // al
  unsigned __int64 v39; // r14
  signed __int32 v40; // eax
  int v41; // eax
  unsigned __int64 v42; // r8
  __int64 v43; // rax
  float *v44; // rcx
  __m128 v45; // xmm6
  float v46; // xmm0_4
  float v47; // xmm0_4
  float v48; // xmm0_4
  unsigned int v49; // r12d
  float v50; // xmm6_4
  int v51; // eax
  __m128i v52; // xmm1
  float v53; // xmm0_4
  float v54; // xmm14_4
  float v55; // xmm15_4
  float v56; // xmm5_4
  float v57; // xmm10_4
  float v58; // xmm11_4
  float v59; // xmm13_4
  char v60; // al
  float x; // xmm4_4
  float y; // xmm5_4
  float v63; // xmm6_4
  float v64; // xmm3_4
  __int64 v65; // rcx
  unsigned __int64 v66; // rbx
  unsigned __int64 v67; // r14
  float v68; // xmm9_4
  float v69; // xmm0_4
  __m128i v70; // xmm4
  __m128i v71; // xmm3
  int v72; // ecx
  float v73; // xmm6_4
  int v74; // ecx
  __m128 v75; // xmm0
  __m128 v76; // xmm1
  float v77; // xmm6_4
  float v78; // xmm5_4
  char v79; // cl
  char v80; // al
  float v81; // xmm0_4
  __int64 v82; // rax
  signed __int32 v83; // eax
  float v84; // xmm6_4
  float v85; // xmm9_4
  float v86; // xmm10_4
  float v87; // xmm11_4
  CMILMatrix *v88; // rcx
  float v89; // xmm3_4
  float v90; // xmm6_4
  float v91; // xmm3_4
  float v92; // xmm4_4
  float v93; // xmm5_4
  float v94; // xmm1_4
  signed __int32 v95; // eax
  char v96; // cl
  unsigned __int64 v97; // rax
  float v98; // xmm1_4
  float v99; // xmm0_4
  char v100; // dl
  char v101; // al
  __m128 v102; // xmm0
  char v103; // cl
  FLOAT v104; // xmm1_4
  FLOAT v105; // xmm3_4
  const struct CShape *v106; // rdx
  char v107; // bl
  const struct CMILMatrix *TopByReference; // rax
  signed __int32 v109; // ebx
  __m128 v110; // rt1
  unsigned int v111; // eax
  signed __int32 v112; // eax
  char v113; // [rsp+48h] [rbp-C0h]
  DWORD v114; // [rsp+4Ch] [rbp-BCh]
  struct D2D_RECT_F v115; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v116; // [rsp+60h] [rbp-A8h]
  CDrawingContext *v117; // [rsp+68h] [rbp-A0h]
  int v118; // [rsp+70h] [rbp-98h]
  int v119; // [rsp+74h] [rbp-94h]
  __int64 v120; // [rsp+78h] [rbp-90h] BYREF
  float v121; // [rsp+80h] [rbp-88h]
  __m128 v122; // [rsp+88h] [rbp-80h] BYREF
  __m128 v123; // [rsp+98h] [rbp-70h]
  __m128 v124; // [rsp+A8h] [rbp-60h]
  __m128 v125; // [rsp+B8h] [rbp-50h]
  __int32 v126; // [rsp+C8h] [rbp-40h]
  struct ID2D1Geometry *v127; // [rsp+D8h] [rbp-30h] BYREF
  float *v128; // [rsp+E0h] [rbp-28h]
  __m128 v129; // [rsp+E8h] [rbp-20h] BYREF
  struct ID2D1Geometry *v130; // [rsp+F8h] [rbp-10h]
  struct ID2D1Geometry *v131; // [rsp+100h] [rbp-8h]
  struct D2D_RECT_F v132; // [rsp+108h] [rbp+0h] BYREF
  __int64 v133; // [rsp+118h] [rbp+10h]
  _BYTE v134[64]; // [rsp+128h] [rbp+20h] BYREF
  int v135; // [rsp+168h] [rbp+60h]
  _QWORD v136[2]; // [rsp+178h] [rbp+70h] BYREF
  char v137[96]; // [rsp+188h] [rbp+80h] BYREF
  struct D2D_RECT_F v138; // [rsp+1E8h] [rbp+E0h] BYREF
  __int64 v139; // [rsp+1F8h] [rbp+F0h]
  struct D2D_RECT_F v140; // [rsp+208h] [rbp+100h] BYREF
  __int64 v141; // [rsp+218h] [rbp+110h]
  struct D2D_POINT_2F v142[4]; // [rsp+228h] [rbp+120h] BYREF
  struct D2D_POINT_2F v143; // [rsp+248h] [rbp+140h] BYREF
  void *retaddr; // [rsp+360h] [rbp+258h]

  v5 = *(float *)(a1 + 48);
  v6 = 0LL;
  v7 = (__m128)*(unsigned int *)(a1 + 56);
  v8 = a4;
  v9 = *((_QWORD *)a2 + 4);
  v11 = a2;
  v117 = a2;
  v12 = (float *)a1;
  v128 = (float *)a1;
  v13 = 0;
  v133 = v9;
  v14 = 0LL;
  v131 = 0LL;
  v127 = 0LL;
  v113 = 0;
  *(float *)&v116 = a4;
  if ( v7.m128_f32[0] <= v5 || *(float *)(a1 + 60) <= *(float *)(a1 + 52) || a4 <= 0.0 )
  {
LABEL_27:
    if ( g_pComposition )
    {
      v6 = *((_QWORD *)g_pComposition + 115);
    }
    *((_QWORD *)v12 + 2) = v6;
    goto LABEL_30;
  }
  v15 = (*(_BYTE *)(a1 + 76) & 4) == 0;
  v16 = 0LL;
  v120 = 0LL;
  v126 = 0;
  if ( v15 )
  {
    v23 = *(float *)(a1 + 52);
    v24 = (const struct CMILMatrix *)a3;
    v140.left = v5;
    v140.bottom = *(FLOAT *)(a1 + 60);
    v140.top = v23;
    LODWORD(v140.right) = v7.m128_i32[0];
    v141 = 0LL;
    if ( !a3 )
    {
      v25 = *((_DWORD *)v11 + 72);
      if ( v25 )
      {
        v24 = (const struct CMILMatrix *)(*((_QWORD *)v11 + 35) + 68LL * (unsigned int)(v25 - 1));
      }
      else
      {
        v24 = (const struct CMILMatrix *)&CMILMatrix::Identity;
      }
    }
    v26 = *((_QWORD *)v11 + 93);
    v27 = (__int64)v11;
    if ( v26 != *((_QWORD *)v11 + 92) )
    {
      if ( *(_QWORD *)(v26 - 176) )
      {
        v135 = 0;
        if ( CCpuClippingData::CalcScopeTransformFromWorld(
               (const struct CMILMatrix *)(v26 - 84),
               v24,
               (struct CMILMatrix *)v134) )
        {
          v115 = 0LL;
          if ( *((float *)&v141 + 1) == 0.0 && *(float *)&v141 == 0.0 )
          {
            CMILMatrix::Transform2DBoundsHelper<0>((__int64)v134, &v140, &v115.left);
          }
          else
          {
            v139 = 0LL;
            v138 = 0LL;
            CMILMatrix::Transform3DBoundsHelper<0>((__int64)v134, &v140.left, &v138.left);
            v115 = v138;
          }
          CCpuClip::CCpuClip((CCpuClip *)v136);
          v106 = CScopedClipStack::HasCpuClipsInScope((CDrawingContext *)((char *)v11 + 736))
               ? *(const struct CShape **)(*((_QWORD *)v11 + 336) - 40LL)
               : 0LL;
          CCpuClip::Initialize((CCpuClip *)v136, v106, 0LL, D2D1_ANTIALIAS_MODE_ALIASED, 0, 0LL);
          v107 = CCpuClip::FullyContains(v136, &v115, 0LL);
          CShapePtr::~CShapePtr((CShapePtr *)v137);
          if ( v107 )
          {
            v138 = 0LL;
            v16 = v27;
            TopByReference = CMatrixStack::GetTopByReference((CMatrixStack *)(v27 + 280));
            v109 = CDrawingContext::PushClippingScope(
                     (struct CDrawingContext *)v27,
                     0LL,
                     1,
                     1u,
                     (__int64)TopByReference,
                     &v138.left);
            v13 = v109;
            if ( v109 < 0 )
            {
              v111 = 6612;
            }
            else
            {
              v109 = CDrawingContext::PushGpuClipRectInternal(v16, 0LL, (__m128 *)&v138, 0LL, 1);
              v13 = v109;
              if ( v109 >= 0 )
              {
                v120 = v16;
                v27 = v16;
                goto LABEL_17;
              }
              CDrawingContext::PopClippingScope((CDrawingContext *)v16, 0);
              v111 = 6625;
            }
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, v111, 0LL);
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v109, 0x17Fu, 0LL);
            CDrawingContext::CTryIgnoreCpuClippingScope::~CTryIgnoreCpuClippingScope((CDrawingContext::CTryIgnoreCpuClippingScope *)&v120);
            goto LABEL_31;
          }
        }
      }
    }
LABEL_17:
    v28 = CDrawingContext::ApplyRenderStateInternal((CDrawingContext *)v27, 0LL);
    v114 = v28;
    v13 = v28;
    if ( v28 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v28, 0x181u, 0LL);
      CDrawingContext::CTryIgnoreCpuClippingScope::~CTryIgnoreCpuClippingScope((CDrawingContext::CTryIgnoreCpuClippingScope *)&v120);
      goto LABEL_31;
    }
    goto LABEL_6;
  }
  LOBYTE(a2) = 1;
  v17 = CDrawingContext::ApplyRenderStateInternal(v11, (__int64)a2);
  v114 = v17;
  v13 = v17;
  if ( v17 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x176u, 0LL);
    goto LABEL_31;
  }
LABEL_6:
  v18 = *((_QWORD *)v12 + 5);
  v19 = (unsigned __int64)(v12 + 10);
  v20 = v18 & 3;
  if ( (v18 & 3) == 0 )
  {
LABEL_76:
    if ( (v18 & 3) == 0 )
    {
LABEL_79:
      v21 = (unsigned __int64)(v12 + 10);
      if ( (v18 & 3) == 0 )
      {
        v22 = 1LL;
        goto LABEL_37;
      }
      v65 = v20 - 1;
      if ( v65 )
      {
        if ( (unsigned __int64)(v65 - 1) >= 2 )
        {
          ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
        }
        goto LABEL_11;
      }
LABEL_36:
      v22 = *(_QWORD *)((v18 & 0xFFFFFFFFFFFFFFFCuLL) - 16);
      goto LABEL_37;
    }
    if ( v20 != 1 )
    {
      if ( v20 == 2 )
      {
        goto LABEL_10;
      }
      goto LABEL_79;
    }
LABEL_35:
    v21 = v18 & 0xFFFFFFFFFFFFFFFCuLL;
    goto LABEL_36;
  }
  if ( ((_DWORD)v12[10] & 3) == 1LL )
  {
    v19 = v18 & 0xFFFFFFFFFFFFFFFCuLL;
    goto LABEL_35;
  }
  if ( ((_DWORD)v12[10] & 3) != 2LL )
  {
    if ( ((_DWORD)v12[10] & 3) != 3LL )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
    goto LABEL_76;
  }
  v19 = 0LL;
LABEL_10:
  v21 = 0LL;
LABEL_11:
  v22 = 0LL;
LABEL_37:
  v35 = _mm_load_si128((const __m128i *)&_xmm).m128i_u32[0];
  v36 = v21 + 8 * v22;
  while ( 1 )
  {
    if ( v19 == v36 )
    {
      if ( !v16 )
      {
        goto LABEL_26;
      }
      v41 = *(_DWORD *)(v16 + 3112);
      if ( v41 )
      {
        *(_DWORD *)(v16 + 3112) = v41 - 1;
      }
      v37 = (struct CDrawListEntry *)0xAAAAAAAAAAAAAAABLL;
      --*(_QWORD *)(*(_QWORD *)(v16 + 744) - 184LL);
      *(_BYTE *)(v16 + 8065) = 1;
      v19 = *(_QWORD *)(v16 + 736);
      v42 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*(_QWORD *)(v16 + 744) - v19) >> 6);
      v39 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*(_QWORD *)(v16 + 744) - v19 - 192) >> 6) + 1;
      if ( v39 <= v42 )
      {
        v29 = v19 + ((__int64)(*(_QWORD *)(v16 + 744) - v19) >> 6 << 6);
        stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v138, *(_QWORD *)(v16 + 736), v42);
        if ( v39 != v31 )
        {
          v140 = v138;
          v141 = v139;
          stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v140, v30);
          v66 = 192 * v39 + v19;
          v138 = v140;
          v139 = v141;
          v67 = std::_Get_unwrapped_n<stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *> &,__int64>(
                  &v138,
                  0xAAAAAAAAAAAAAAABuLL * ((__int64)(v29 - v66) >> 6))
              - v66;
          while ( v66 != v29 )
          {
            CScopedClipStack::ClippingScopeState::operator=(v66 + v67, v66);
            v66 += 192LL;
          }
        }
        v32 = v29 - 192;
        do
        {
          v33 = *(_QWORD *)(v32 + 176);
          if ( v33 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 8LL))(v33);
          }
          v32 += 192LL;
        }
        while ( v32 != v29 );
        *(_QWORD *)(v16 + 744) -= 192LL;
LABEL_26:
        v12 = v128;
        v6 = 0LL;
        v13 = v114;
        goto LABEL_27;
      }
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
      goto LABEL_52;
    }
    v37 = *(struct CDrawListEntry **)v19;
    if ( (*(_DWORD *)(*(_QWORD *)v19 + 64LL) & 0x100) == 0 || !CMILMatrix::Is2DAxisAlignedPreserving((CMILMatrix *)a3) )
    {
      v38 = 0;
      goto LABEL_41;
    }
    v71 = (__m128i)*((unsigned int *)v37 + 18);
    v70 = v71;
    *(float *)v70.m128i_i32 = (float)((float)(*(float *)v71.m128i_i32 * a3[1].m128_f32[0])
                                    + (float)(*((float *)v37 + 17) * a3->m128_f32[0]))
                            + a3[3].m128_f32[0];
    *(float *)v71.m128i_i32 = (float)((float)(*(float *)v71.m128i_i32 * a3[1].m128_f32[1])
                                    + (float)(*((float *)v37 + 17) * a3->m128_f32[1]))
                            + a3[3].m128_f32[1];
    if ( (_mm_cvtsi128_si32(v70) & 0x7FFFFFFFu) > 0x497FFFF0 )
    {
      v7.m128_f32[0] = (float)(int)*(float *)v70.m128i_i32 - *(float *)v70.m128i_i32;
      v7 = _mm_cmple_ss(v7, (__m128)LODWORD(FLOAT_N0_5));
      v72 = (int)*(float *)v70.m128i_i32 - _mm_cvtsi128_si32((__m128i)v7);
    }
    else
    {
      v115.left = *(float *)v70.m128i_i32 + 6291456.25;
      v72 = (int)(LODWORD(v115.left) << 10) >> 11;
    }
    v73 = (float)v72;
    if ( (_mm_cvtsi128_si32(v71) & 0x7FFFFFFFu) > 0x497FFFF0 )
    {
      v7.m128_f32[0] = (float)(int)*(float *)v71.m128i_i32 - *(float *)v71.m128i_i32;
      v110.m128_f32[0] = FLOAT_N0_5;
      v74 = (int)*(float *)v71.m128i_i32 - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(v7, v110));
    }
    else
    {
      v115.left = *(float *)v71.m128i_i32 + 6291456.25;
      v74 = (int)(LODWORD(v115.left) << 10) >> 11;
    }
    v75 = *a3;
    v76 = a3[1];
    v126 = a3[4].m128_i32[0];
    v7 = a3[2];
    v122 = v75;
    v77 = v73 - *(float *)v70.m128i_i32;
    v125 = a3[3];
    v123 = v76;
    v124 = v7;
    v78 = (float)v74 - *(float *)v71.m128i_i32;
    if ( COERCE_FLOAT(LODWORD(v77) & v35) >= 0.000081380211
      || COERCE_FLOAT(LODWORD(v78) & v35) >= 0.000081380211
      || 0.000081380211 <= 0.0 )
    {
      v79 = BYTE1(v126);
      if ( (char)(4 * BYTE1(v126)) >> 6 == 1 )
      {
        v7 = (__m128)v124.m128_u32[3];
      }
      else
      {
        if ( (char)(4 * BYTE1(v126)) >> 6 >= 0 )
        {
          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                              (float)((float)((float)(COERCE_FLOAT(v123.m128_i32[3] & v35) * 61440.0)
                                            + (float)(COERCE_FLOAT(v122.m128_i32[3] & v35) * 61440.0))
                                    + COERCE_FLOAT(v125.m128_i32[3] & v35))
                            - 1.0) & v35) >= 0.000081380211 )
          {
            v100 = 0;
            v101 = 16;
          }
          else
          {
            v100 = 1;
            v101 = 48;
          }
          v79 = v101 | BYTE1(v126) & 0xCF;
          v102 = _mm_shuffle_ps(v7, v7, 255);
          BYTE1(v126) = v79;
          v7 = v102;
          v80 = v100 & (COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(v102.m128_i32[0] & v35) * 61440.0) - 0.0) & v35) < 0.000081380211);
        }
        else
        {
          v7 = _mm_shuffle_ps(v7, v7, 255);
          v80 = COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(v7.m128_i32[0] & v35) * 61440.0) - 0.0) & v35) < 0.000081380211;
        }
        if ( v80 )
        {
          v125.m128_f32[0] = v125.m128_f32[0] + v77;
          v81 = v125.m128_f32[2] + 0.0;
          v125.m128_f32[1] = v125.m128_f32[1] + v78;
LABEL_109:
          LOBYTE(v126) = v126 & 0xFC;
          v125.m128_f32[2] = v81;
          goto LABEL_110;
        }
      }
      BYTE1(v126) = v79 & 0xF3;
      v122.m128_f32[0] = v122.m128_f32[0] + (float)(v77 * v122.m128_f32[3]);
      v122.m128_f32[1] = v122.m128_f32[1] + (float)(v78 * v122.m128_f32[3]);
      v122.m128_f32[2] = v122.m128_f32[2] + (float)(v122.m128_f32[3] * 0.0);
      v123.m128_f32[0] = v123.m128_f32[0] + (float)(v77 * v123.m128_f32[3]);
      v123.m128_f32[1] = v123.m128_f32[1] + (float)(v78 * v123.m128_f32[3]);
      v123.m128_f32[2] = v123.m128_f32[2] + (float)(v123.m128_f32[3] * 0.0);
      v124.m128_f32[0] = v124.m128_f32[0] + (float)(v77 * v7.m128_f32[0]);
      v124.m128_f32[1] = v124.m128_f32[1] + (float)(v78 * v7.m128_f32[0]);
      v124.m128_f32[2] = v124.m128_f32[2] + (float)(v7.m128_f32[0] * 0.0);
      v125.m128_f32[0] = v125.m128_f32[0] + (float)(v77 * v125.m128_f32[3]);
      v125.m128_f32[1] = v125.m128_f32[1] + (float)(v78 * v125.m128_f32[3]);
      v81 = v125.m128_f32[2] + (float)(v125.m128_f32[3] * 0.0);
      goto LABEL_109;
    }
LABEL_110:
    v38 = 1;
LABEL_41:
    v39 = (unsigned __int64)&v122;
    if ( !v38 )
    {
      v39 = (unsigned __int64)a3;
    }
    if ( (*(unsigned int (__fastcall **)(struct CDrawListEntry *))(*(_QWORD *)v37 + 32LL))(v37) == 2 )
    {
      goto LABEL_44;
    }
LABEL_52:
    v43 = 0LL;
    v44 = (float *)*((_QWORD *)v37 + 2);
    if ( *(_DWORD *)(v133 + 360) )
    {
      v43 = *(_QWORD *)(*(_QWORD *)(v133 + 336) + 8LL * (unsigned int)(*(_DWORD *)(v133 + 360) - 1));
      v44 = (float *)*((_QWORD *)v37 + 2);
    }
    v15 = *(_DWORD *)(v43 + 68) == 1;
    v45 = *(__m128 *)(v43 + 52);
    v129 = v45;
    if ( v15 )
    {
      v46 = _mm_shuffle_ps(v45, v45, 255).m128_f32[0] - 0.5;
      if ( v46 < -2147483600.0 )
      {
        v119 = 0x80000000;
      }
      else if ( v46 >= 2147483600.0 )
      {
        v119 = 0x7FFFFFFF;
      }
      else
      {
        v119 = (int)ceilf_0(v46);
      }
      v47 = _mm_shuffle_ps(v45, v45, 170).m128_f32[0] - 0.5;
      if ( v47 < -2147483600.0 )
      {
        v118 = 0x80000000;
      }
      else if ( v47 >= 2147483600.0 )
      {
        v118 = 0x7FFFFFFF;
      }
      else
      {
        v118 = (int)ceilf_0(v47);
      }
      v48 = _mm_shuffle_ps(v45, v45, 85).m128_f32[0] - 0.5;
      if ( v48 < -2147483600.0 )
      {
        v49 = 0x80000000;
      }
      else if ( v48 >= 2147483600.0 )
      {
        v49 = 0x7FFFFFFF;
      }
      else
      {
        v49 = (int)ceilf_0(v48);
      }
      v50 = v45.m128_f32[0] - 0.5;
      if ( v50 < -2147483600.0 )
      {
        v51 = 0x80000000;
      }
      else if ( v50 >= 2147483600.0 )
      {
        v51 = 0x7FFFFFFF;
      }
      else
      {
        v51 = (int)ceilf_0(v50);
      }
      v44 = (float *)*((_QWORD *)v37 + 2);
      v52 = _mm_cvtsi32_si128(v49);
      v14 = v131;
      LODWORD(v115.left) = _mm_cvtepi32_ps(v52).m128_u32[0];
      v53 = (float)v51;
      v54 = (float)v118;
      v55 = (float)v119;
    }
    else
    {
      v55 = v129.m128_f32[3];
      v54 = v129.m128_f32[2];
      LODWORD(v115.left) = v129.m128_i32[1];
      v53 = v129.m128_f32[0];
    }
    v56 = v44[14];
    v57 = v44[15];
    v58 = v44[16];
    v59 = v44[17];
    v60 = *(_BYTE *)(v39 + 64);
    v121 = v53;
    v132.left = v56;
    v132.top = v57;
    v132.right = v58;
    v132.bottom = v59;
    if ( (char)(4 * v60) >> 6 != 1 )
    {
      if ( (char)(4 * v60) >> 6 < 0 )
      {
        goto LABEL_70;
      }
      if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>(v39)
        && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)v39 - 1.0) & v35) < 0.000081380211
        && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v39 + 20) - 1.0) & v35) < 0.000081380211 )
      {
        *(_BYTE *)(v39 + 64) = *(_BYTE *)(v39 + 64) & 0xCF ^ 0x30;
LABEL_70:
        x = *(float *)(v39 + 48) + v56;
        y = *(float *)(v39 + 52) + v57;
        v63 = *(float *)(v39 + 48) + v58;
        v64 = *(float *)(v39 + 52) + v59;
        goto LABEL_71;
      }
      v60 = *(_BYTE *)(v39 + 64) & 0xCF ^ 0x10;
      *(_BYTE *)(v39 + 64) = v60;
    }
    if ( v60 >> 6 == 1 )
    {
      goto LABEL_128;
    }
    if ( v60 >> 6 >= 0 )
    {
      v96 = *(_BYTE *)(v39 + 65);
      if ( (char)(4 * v96) >> 6 == 1 )
      {
        goto LABEL_127;
      }
      if ( (char)(4 * v96) >> 6 >= 0 )
      {
        v103 = v96 & 0xCF;
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                            (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(v39 + 28) & v35) * 61440.0)
                                          + (float)(COERCE_FLOAT(*(_DWORD *)(v39 + 12) & v35) * 61440.0))
                                  + COERCE_FLOAT(*(_DWORD *)(v39 + 60) & v35))
                          - 1.0) & v35) >= 0.000081380211 )
        {
          *(_BYTE *)(v39 + 65) = v103 ^ 0x10;
LABEL_127:
          *(_BYTE *)(v39 + 64) = v60 & 0x3F | 0x40;
LABEL_128:
          CMILMatrix::Transform2DRectToPerspective((CMILMatrix *)v39, &v132, v142);
          x = v142[0].x;
          v97 = 1LL;
          y = v142[0].y;
          v63 = v142[0].x;
          v64 = v142[0].y;
          do
          {
            v98 = v142[v97].x;
            v99 = v142[v97].y;
            x = fminf(x, v98);
            ++v97;
            y = fminf(y, v99);
            v63 = fmaxf(v63, v98);
            v64 = fmaxf(v64, v99);
          }
          while ( v97 < 4 );
          goto LABEL_71;
        }
        *(_BYTE *)(v39 + 65) = v103 ^ 0x30;
      }
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v39 + 4) - 0.0) & v35) >= 0.000081380211
        || COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v39 + 16) - 0.0) & v35) >= 0.000081380211 )
      {
        goto LABEL_127;
      }
      *(_BYTE *)(v39 + 64) = v60 | 0xC0;
    }
    v7 = (__m128)*(unsigned int *)v39;
    v68 = *(float *)(v39 + 20);
    x = (float)(*(float *)v39 * v56) + *(float *)(v39 + 48);
    y = (float)(v68 * v57) + *(float *)(v39 + 52);
    v63 = (float)(*(float *)v39 * v58) + *(float *)(v39 + 48);
    v64 = (float)(v68 * v59) + *(float *)(v39 + 52);
    if ( v7.m128_f32[0] <= 0.0 || v68 <= 0.0 )
    {
      if ( x > v63 )
      {
        v69 = x;
        x = (float)(*(float *)v39 * v58) + *(float *)(v39 + 48);
        v63 = v69;
      }
      if ( y > v64 )
      {
        y = (float)(v68 * v59) + *(float *)(v39 + 52);
        v64 = (float)(*(float *)(v39 + 20) * v57) + *(float *)(v39 + 52);
      }
    }
LABEL_71:
    v8 = *(float *)&v116;
    if ( v54 <= x || v55 <= y || v63 <= v121 || v64 <= v115.left )
    {
      goto LABEL_46;
    }
LABEL_44:
    if ( v14 == *((struct ID2D1Geometry **)v37 + 4) )
    {
      goto LABEL_45;
    }
    if ( v113 )
    {
      v112 = CDrawingContext::PopLayer(v117);
      if ( v112 < 0 )
      {
        v13 = v112;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v112, 0x19Eu, 0LL);
        CDrawingContext::CTryIgnoreCpuClippingScope::~CTryIgnoreCpuClippingScope((CDrawingContext::CTryIgnoreCpuClippingScope *)&v120);
        goto LABEL_182;
      }
      v113 = 0;
      ReleaseInterface<ID2D1Geometry>((__int64 *)&v127);
    }
    v14 = (struct ID2D1Geometry *)*((_QWORD *)v37 + 4);
    v131 = v14;
    if ( !v14 )
    {
      goto LABEL_45;
    }
    v129.m128_u64[1] = 0LL;
    v129.m128_u64[0] = (unsigned __int64)&CComplexShape::`vftable';
    v82 = *(_QWORD *)v14;
    v130 = v14;
    (*(void (__fastcall **)(struct ID2D1Geometry *))(v82 + 8))(v14);
    v83 = CTransformedGeometryHelper::TransformGeometry((const struct CMILMatrix *)v39, v14, &v127);
    if ( v83 < 0 )
    {
      break;
    }
    v115 = 0LL;
    v84 = v128[12];
    v85 = v128[13];
    v86 = v128[14];
    v87 = v128[15];
    v138.left = v84;
    v138.top = v85;
    v138.right = v86;
    v138.bottom = v87;
    if ( CMILMatrix::IsTranslateIgnoreZ<1>(v39) )
    {
      v7 = (__m128)*(unsigned int *)(v39 + 52);
      v104 = *(float *)(v39 + 52) + v85;
      v105 = *(float *)(v39 + 48) + v86;
      v115.left = *(float *)(v39 + 48) + v84;
      v115.top = v104;
      v115.right = v105;
      v115.bottom = v7.m128_f32[0] + v87;
    }
    else if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>(v39) )
    {
      v7 = (__m128)*(unsigned int *)v39;
      v89 = *(float *)v39 * v84;
      v90 = *(float *)(v39 + 20);
      v91 = v89 + *(float *)(v39 + 48);
      v92 = (float)(*(float *)v39 * v86) + *(float *)(v39 + 48);
      v93 = (float)(v90 * v85) + *(float *)(v39 + 52);
      v115.left = v91;
      v94 = (float)(v90 * v87) + *(float *)(v39 + 52);
      v115.right = v92;
      v115.top = v93;
      v115.bottom = v94;
      if ( v7.m128_f32[0] <= 0.0 || v90 <= 0.0 )
      {
        if ( v91 > v92 )
        {
          v115.left = v92;
          v115.right = v91;
        }
        if ( v93 > v94 )
        {
          v115.top = v94;
          v115.bottom = v93;
        }
      }
    }
    else
    {
      CMILMatrix::Transform2DRectToPerspective(v88, &v138, &v143);
      *(_QWORD *)&v140.left = 4LL;
      *(_QWORD *)&v140.right = &v143;
      TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::SetToBoundsOfUnorderedPointSet<D2D_POINT_2F>(
        &v115.left,
        (unsigned __int64 *)&v140);
    }
    v95 = CDrawingContext::PushD2DLayer(v117, 0LL, &v115, v127, 0LL, 1.0, 0, 0);
    if ( v95 < 0 )
    {
      v13 = v95;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v95, 0x1B4u, 0LL);
      CComplexShape::~CComplexShape((CComplexShape *)&v129);
      CDrawingContext::CTryIgnoreCpuClippingScope::~CTryIgnoreCpuClippingScope((CDrawingContext::CTryIgnoreCpuClippingScope *)&v120);
      goto LABEL_30;
    }
    v113 = 1;
    (*(void (__fastcall **)(struct ID2D1Geometry *))(*(_QWORD *)v14 + 16LL))(v14);
LABEL_45:
    v40 = CDrawListEntry::Render(v37, (__int64)v117, (struct CHwLightCollectionBuffer *)v39, v8, a5);
    v114 = v40;
    v13 = v40;
    if ( v40 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v40, 0x1B9u, 0LL);
      CDrawingContext::CTryIgnoreCpuClippingScope::~CTryIgnoreCpuClippingScope((CDrawingContext::CTryIgnoreCpuClippingScope *)&v120);
      goto LABEL_30;
    }
LABEL_46:
    v19 += 8LL;
  }
  v13 = v83;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v83, 0x15u, 0LL);
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x1AEu, 0LL);
  CComplexShape::~CComplexShape((CComplexShape *)&v129);
  CDrawingContext::CTryIgnoreCpuClippingScope::~CTryIgnoreCpuClippingScope((CDrawingContext::CTryIgnoreCpuClippingScope *)&v120);
LABEL_30:
  if ( v113 )
  {
LABEL_182:
    CDrawingContext::PopLayer(v117);
  }
LABEL_31:
  if ( v127 )
  {
    (*(void (__fastcall **)(struct ID2D1Geometry *))(*(_QWORD *)v127 + 16LL))(v127);
  }
  return v13;
}
