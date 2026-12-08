/*
 * XREFs of ?ConvertInnerToOuterBounds@CVisual@@IEAAJPEBVCVisualTree@@PEAV1@_N@Z
 * Callers:
 *     ?PostSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??$IsIdentity@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsPure2DUniformZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslate@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslateAndScale@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$Transform3DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEAV1@@Z
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ??1CRoundedRectangleShape@@UEAA@XZ
 *     ??_GCPolygonShape@@UEAAPEAXI@Z
 *     ?EnsureWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@PEA_N1@Z
 *     ?Free@?$CThreadLocalObjectCache@VCRectanglesShape@@V1@@@SAXPEAX@Z
 *     ?Free@?$CThreadLocalObjectCache@VCRoundedRectangleShape@@V1@@@SAXPEAX@Z
 *     ?GetBoundingRect@CRegion@FastRegion@@QEBA_NAEAUtagRECT@@@Z
 *     ?GetBounds@CFilterEffect@@QEAAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 *     ?GetBounds@CTreeEffect@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBUD2D_SIZE_F@@PEAV2@@Z
 *     ?GetEffectiveSize@CVisual@@QEBA_NPEAM0@Z
 *     ?GetMatrix@CTransform3D@@QEAAAEBVCMILMatrix@@PEBUD2D_SIZE_F@@@Z
 *     ?GetRealization@CComponentTransform3D@@UEAAXPEBUD2D_SIZE_F@@PEAVCMILMatrix@@@Z
 *     ?GetRealization@CMatrixTransform3D@@MEAAXPEBUD2D_SIZE_F@@PEAVCMILMatrix@@@Z
 *     ?GetRealization@CMatrixTransform@@MEAAXPEBUD2D_SIZE_F@@PEAVCMILMatrix@@@Z
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetTightBounds@CRoundedRectangleShape@@UEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?GetTreeEffect@CLayerVisual@@UEBAPEAVCTreeEffect@@XZ
 *     ?invert@Numerics@Foundation@Windows@@YA_NAEBUfloat4x4@123@PEAU4123@@Z
 *     ?IsInfinite@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?IsOfType@?$CEffectGeneratedT@VCEffect@@VCPropertyChangeResource@@@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@?$CTransform3DGeneratedT@VCTransform3D@@VCEffect@@@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CPropertyChangeResource@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CVisual@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 *     ?UnionUnsafe@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisual::ConvertInnerToOuterBounds(
        CVisual *this,
        const struct CVisualTree *a2,
        struct CVisual *a3,
        char a4)
{
  bool (__fastcall *v8)(__int64, int); // rax
  DWORD v9; // esi
  __int64 i; // r8
  char v11; // al
  _DWORD *v12; // rdx
  float v13; // xmm6_4
  __int64 v14; // rax
  float *v15; // rdi
  bool (__fastcall *v16)(__int64, int); // rax
  char v17; // al
  __int64 v18; // rax
  const __m128i *v19; // r15
  __int64 (__fastcall *v20)(CLayerVisual *, const __m128i *, __m128i *); // rax
  _DWORD *v21; // r8
  unsigned int v22; // edx
  _BYTE *v23; // rcx
  unsigned int j; // eax
  __int64 v25; // rcx
  __int64 *v26; // rdx
  __int64 v27; // r15
  __int64 v28; // rax
  CTransform3D *v29; // r15
  int v30; // xmm4_4
  int v31; // xmm5_4
  _DWORD *v32; // rdx
  CGeometry *v33; // rcx
  _DWORD *v34; // r8
  unsigned int v35; // edx
  _BYTE *v36; // rcx
  unsigned int m; // eax
  __int64 v38; // rcx
  __int64 *v39; // rdx
  __int64 v40; // rax
  __int64 v41; // rax
  float v42; // xmm1_4
  float v43; // xmm0_4
  int v44; // ecx
  unsigned int v45; // eax
  float v46; // xmm1_4
  __m128 *v47; // rdi
  const struct D2D_SIZE_F *v48; // rdx
  char v49; // cl
  struct CMILMatrix *v50; // r8
  void (__fastcall *v51)(CComponentTransform3D *, const struct D2D_SIZE_F *, struct CMILMatrix *); // rax
  __int32 v52; // r10d
  __m128 v53; // xmm15
  __m128 v54; // xmm14
  __m128 v55; // xmm13
  __m128 v56; // xmm12
  char v57; // r11
  float v58; // xmm9_4
  __int32 v59; // xmm11_4
  struct tagRECT v60; // xmm2
  __m128 v61; // xmm5
  __m128 v62; // xmm3
  __m128 v63; // xmm4
  __m128 v64; // xmm10
  __m128 v65; // xmm5
  float v66; // xmm10_4
  char v67; // dl
  float v68; // xmm2_4
  float v69; // xmm1_4
  float v70; // xmm3_4
  float v71; // xmm5_4
  signed __int32 ShapeData; // eax
  CRectanglesShape *v74; // r15
  signed __int32 TightBounds; // eax
  __int64 (__fastcall *v76)(__int64, struct D2D_RECT_F *, __int64); // rax
  struct D2D_RECT_F *v77; // rcx
  unsigned __int64 v78; // rsi
  __int64 v79; // rcx
  __int64 (__fastcall *v80)(); // rax
  signed __int32 v81; // eax
  char v82; // r10
  char v83; // r11
  unsigned int v84; // r8d
  _BYTE *v85; // rcx
  unsigned int k; // eax
  __int64 v87; // rcx
  __int64 *v88; // r8
  __int64 v89; // rcx
  __int64 (__fastcall *v90)(); // rax
  float v91; // edx
  float *v92; // rcx
  float v93; // xmm5_4
  float v94; // xmm4_4
  float v95; // xmm0_4
  float v96; // xmm10_4
  float v97; // xmm11_4
  float v98; // xmm12_4
  float v99; // xmm1_4
  float v100; // xmm3_4
  __int64 v101; // rcx
  _BYTE *v102; // rax
  float **v103; // rdi
  float *v104; // rdi
  __int64 (__fastcall *v105)(); // rax
  float v106; // xmm15_4
  float v107; // xmm13_4
  float v108; // xmm11_4
  float v109; // xmm4_4
  float v110; // xmm14_4
  float v111; // xmm12_4
  float v112; // xmm10_4
  float v113; // xmm3_4
  float v114; // xmm5_4
  char v115; // cl
  __m128 v116; // xmm12
  __m128 v117; // xmm14
  __m128 v118; // xmm15
  __m128 v119; // xmm13
  __m128 v120; // xmm12
  __m128 v121; // xmm14
  __m128 v122; // xmm12
  __m128 v123; // xmm15
  __m128 v124; // xmm15
  __m128 v125; // xmm15
  __m128 v126; // xmm13
  __m128 v127; // xmm15
  __m128 v128; // xmm13
  __m128 v129; // xmm13
  float v130; // xmm0_4
  __m128 v131; // xmm14
  __m128 v132; // xmm14
  __m128 v133; // xmm14
  CPolygonShape *(__fastcall *v134)(CPolygonShape *, char); // rax
  float v135; // xmm2_4
  float v136; // xmm0_4
  float v137; // xmm5_4
  FLOAT top; // xmm1_4
  float v139; // xmm4_4
  FLOAT right; // xmm1_4
  float v141; // xmm3_4
  FLOAT bottom; // xmm1_4
  int v143; // ecx
  unsigned int v144; // eax
  char IsTranslateAndScaleIgnore; // al
  float v146; // xmm5_4
  __m128 v147; // xmm12
  float v148; // xmm0_4
  CVisual *v149; // rcx
  struct Windows::Foundation::Numerics::float4x4 *v150; // r8
  bool v151; // al
  __int64 v152; // rax
  struct CTreeEffect *(__fastcall *v153)(CLayerVisual *); // rax
  __int64 *TreeEffect; // rax
  signed __int32 Bounds; // eax
  unsigned __int64 v156; // rcx
  __int64 (__fastcall *v157)(); // rax
  const struct CMILMatrix *Matrix; // rax
  __int64 v159; // rdi
  __m128 v160; // [rsp+38h] [rbp-D0h] BYREF
  __m256i v161; // [rsp+48h] [rbp-C0h]
  _BYTE v162[20]; // [rsp+68h] [rbp-A0h]
  char v163; // [rsp+88h] [rbp-80h]
  char v164; // [rsp+89h] [rbp-7Fh]
  CPolygonShape *v165[2]; // [rsp+98h] [rbp-70h] BYREF
  __int128 v166; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v167; // [rsp+B8h] [rbp-50h]
  __int128 v168; // [rsp+C8h] [rbp-40h]
  __m128 v169; // [rsp+D8h] [rbp-30h]
  int v170; // [rsp+E8h] [rbp-20h]
  __m128 v171; // [rsp+F8h] [rbp-10h]
  float v172[4]; // [rsp+108h] [rbp+0h] BYREF
  __m128 v173; // [rsp+118h] [rbp+10h] BYREF
  __m128 v174; // [rsp+128h] [rbp+20h]
  __m128 v175; // [rsp+138h] [rbp+30h]
  __m128 v176; // [rsp+148h] [rbp+40h]
  __m128 v177; // [rsp+158h] [rbp+50h]
  __m128 v178; // [rsp+168h] [rbp+60h]
  __m128 v179[4]; // [rsp+178h] [rbp+70h] BYREF
  int v180; // [rsp+1B8h] [rbp+B0h]
  struct D2D_RECT_F v181; // [rsp+1C8h] [rbp+C0h] BYREF
  __m128i v182; // [rsp+1D8h] [rbp+D0h] BYREF
  struct tagRECT v183; // [rsp+1E8h] [rbp+E0h] BYREF
  __m128 v184; // [rsp+1F8h] [rbp+F0h] BYREF
  __int64 v185; // [rsp+208h] [rbp+100h]

  v8 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)this + 64LL);
  v9 = 0;
  if ( v8 == CSpriteVisual::IsOfType )
  {
    if ( !CVisual::IsOfType((__int64)this, 91) )
    {
      goto LABEL_9;
    }
  }
  else if ( v8 == CVisual::IsOfType )
  {
    if ( !CPropertyChangeResource::IsOfType((__int64)this, 91) )
    {
      goto LABEL_9;
    }
  }
  else
  {
    if ( v8 == CWindowNodeGeneratedT<CWindowNode,CVisual>::IsOfType )
    {
      v11 = CWindowNodeGeneratedT<CWindowNode,CVisual>::IsOfType((__int64)this, 91);
    }
    else
    {
      v11 = ((__int64 (__fastcall *)(CVisual *, __int64, bool (__fastcall *)(__int64, int)))v8)(
              this,
              91LL,
              CWindowNodeGeneratedT<CWindowNode,CVisual>::IsOfType);
    }
    if ( !v11 )
    {
      goto LABEL_9;
    }
  }
  if ( (*((_QWORD *)this + 86) || *((_QWORD *)this + 85)) && !*((_BYTE *)this + 704) )
  {
    *((_DWORD *)this + 46) = *((_DWORD *)this + 36);
    *((_DWORD *)this + 47) = *((_DWORD *)this + 37);
    *((_QWORD *)this + 22) = 0LL;
  }
LABEL_9:
  v12 = (_DWORD *)*((_QWORD *)this + 29);
  v13 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  if ( (*v12 & 0x800000) == 0 )
  {
    goto LABEL_10;
  }
  v101 = (unsigned int)v12[1];
  v102 = v12 + 2;
  for ( i = 0LL; (unsigned int)i < (unsigned int)v101; ++v102 )
  {
    if ( *v102 == 9 )
    {
      break;
    }
    i = (unsigned int)(i + 1);
  }
  if ( (unsigned int)i >= (unsigned int)v101 )
  {
    v103 = 0LL;
  }
  else
  {
    v103 = (float **)((char *)v12 + v101 + 8LL * (unsigned int)i - (((_BYTE)v101 + 15) & 7) + 15);
  }
  v104 = *v103;
  v105 = *(__int64 (__fastcall **)())(*(_QWORD *)v104 + 64LL);
  if ( v105 == CEffectGroupGeneratedT<CEffectGroup,CEffect>::IsOfType )
  {
    goto LABEL_159;
  }
  if ( (char *)v105 == (char *)CMatrixTransform3D::IsOfType )
  {
    if ( !CTransform3DGeneratedT<CTransform3D,CEffect>::IsOfType((__int64)v104, 56) )
    {
      goto LABEL_10;
    }
LABEL_159:
    v13 = v104[20];
    goto LABEL_10;
  }
  if ( ((unsigned __int8 (__fastcall *)(float *, __int64, __int64, __int64 (__fastcall *)()))v105)(
         v104,
         56LL,
         i,
         CEffectGroupGeneratedT<CEffectGroup,CEffect>::IsOfType) )
  {
    goto LABEL_159;
  }
LABEL_10:
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(fminf(1.0, fmaxf(v13, 0.0))) & _xmm) < 0.0000011920929 )
  {
    *((_QWORD *)this + 21) = 0LL;
    *((_QWORD *)this + 20) = 0LL;
    *((_QWORD *)this + 19) = 0LL;
    goto LABEL_33;
  }
  v14 = *(_QWORD *)this;
  v15 = (float *)((char *)this + 152);
  v163 = 0;
  v16 = *(bool (__fastcall **)(__int64, int))(v14 + 64);
  if ( v16 == CSpriteVisual::IsOfType )
  {
    if ( !CVisual::IsOfType((__int64)this, 91) )
    {
      goto LABEL_21;
    }
  }
  else if ( v16 == CVisual::IsOfType )
  {
    if ( !CPropertyChangeResource::IsOfType((__int64)this, 91) )
    {
      goto LABEL_21;
    }
  }
  else
  {
    if ( v16 == CWindowNodeGeneratedT<CWindowNode,CVisual>::IsOfType )
    {
      v17 = CWindowNodeGeneratedT<CWindowNode,CVisual>::IsOfType((__int64)this, 91);
    }
    else
    {
      v17 = ((__int64 (__fastcall *)(CVisual *, __int64, __int64, __int64))v16)(this, 91LL, i, 1LL);
    }
    if ( !v17 )
    {
      goto LABEL_21;
    }
  }
  if ( (*((_QWORD *)this + 86) || *((_QWORD *)this + 85)) && *((_BYTE *)this + 704) && *((_BYTE *)this + 705) )
  {
    v163 = 1;
  }
LABEL_21:
  v18 = *(_QWORD *)this;
  v19 = (const __m128i *)((char *)this + 176);
  v182 = 0LL;
  v20 = *(__int64 (__fastcall **)(CLayerVisual *, const __m128i *, __m128i *))(v18 + 320);
  if ( v20 != CVisual::GetBoundsWithEffects )
  {
    v20(this, (const __m128i *)this + 11, &v182);
    goto LABEL_30;
  }
  v21 = (_DWORD *)*((_QWORD *)this + 29);
  v182 = *v19;
  if ( (*v21 & 0x800000) == 0 )
  {
    v28 = (*(__int64 (__fastcall **)(CVisual *))(*(_QWORD *)this + 224LL))(this);
LABEL_29:
    if ( v28 )
    {
      v164 = *((_BYTE *)this + 704);
      *(_QWORD *)v172 = 0LL;
      if ( (CVisual::GetEffectiveSize(this, v172, &v172[1]) || v164)
        && ((v152 = *(_QWORD *)this,
             v173.m128_u64[0] = *(_QWORD *)v172,
             v153 = *(struct CTreeEffect *(__fastcall **)(CLayerVisual *))(v152 + 224),
             v153 != CLayerVisual::GetTreeEffect)
          ? (TreeEffect = (__int64 *)v153(this))
          : (TreeEffect = (__int64 *)CLayerVisual::GetTreeEffect(this)),
            Bounds = CTreeEffect::GetBounds(TreeEffect, v19, &v173, &v182),
            Bounds < 0) )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Bounds, 0x18E3u, 0LL);
      }
      else if ( TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::IsInfinite((float *)v182.m128i_i32) )
      {
        v182 = *v19;
      }
    }
    goto LABEL_30;
  }
  v22 = v21[1];
  v23 = v21 + 2;
  for ( j = 0; j < v22; ++v23 )
  {
    if ( *v23 == 9 )
    {
      break;
    }
    ++j;
  }
  v25 = (unsigned int)v21[1];
  if ( j >= (unsigned int)v25 )
  {
    v26 = 0LL;
  }
  else
  {
    v26 = (__int64 *)((char *)v21 + 8LL * j - (((_BYTE)v25 + 15) & 7) + v25 + 15);
  }
  v27 = *v26;
  v28 = (*(__int64 (__fastcall **)(CVisual *))(*(_QWORD *)this + 224LL))(this);
  if ( !v27 )
  {
    v19 = (const __m128i *)((char *)this + 176);
    goto LABEL_29;
  }
  v80 = *(__int64 (__fastcall **)())(*(_QWORD *)v27 + 64LL);
  if ( v80 == CEffectGroupGeneratedT<CEffectGroup,CEffect>::IsOfType )
  {
    if ( !CEffectGeneratedT<CEffect,CPropertyChangeResource>::IsOfType(v27, 59) )
    {
      goto LABEL_30;
    }
  }
  else if ( !((unsigned __int8 (__fastcall *)(__int64, __int64))v80)(v27, 59LL) )
  {
    goto LABEL_30;
  }
  v81 = CFilterEffect::GetBounds(v27, (const __m128i *)this + 11, (__int64)&v182);
  if ( v81 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v81, 0x18CFu, 0LL);
  }
LABEL_30:
  v29 = 0LL;
  v30 = *((_DWORD *)this + 48);
  v31 = *((_DWORD *)this + 49);
  *(__m128i *)v15 = v182;
  *((_DWORD *)this + 42) = v30;
  *((_DWORD *)this + 43) = v31;
  v32 = (_DWORD *)*((_QWORD *)this + 29);
  if ( (*v32 & 0x800000) == 0 )
  {
    goto LABEL_31;
  }
  v84 = v32[1];
  v85 = v32 + 2;
  for ( k = 0; k < v84; ++v85 )
  {
    if ( *v85 == 9 )
    {
      break;
    }
    ++k;
  }
  v87 = (unsigned int)v32[1];
  if ( k >= (unsigned int)v87 )
  {
    v88 = 0LL;
  }
  else
  {
    v88 = (__int64 *)((char *)v32 + 8LL * k - (((_BYTE)v87 + 15) & 7) + v87 + 15);
  }
  v89 = *v88;
  v171.m128_u64[0] = v89;
  v90 = *(__int64 (__fastcall **)())(*(_QWORD *)v89 + 64LL);
  if ( v90 == CEffectGroupGeneratedT<CEffectGroup,CEffect>::IsOfType )
  {
    if ( CEffectGeneratedT<CEffect,CPropertyChangeResource>::IsOfType(v89, 171) )
    {
LABEL_140:
      v29 = (CTransform3D *)v171.m128_u64[0];
      goto LABEL_31;
    }
  }
  else if ( ((unsigned __int8 (__fastcall *)(__int64, __int64))v90)(v89, 171LL) )
  {
    goto LABEL_140;
  }
  v156 = v171.m128_u64[0];
  v157 = *(__int64 (__fastcall **)())(*(_QWORD *)v171.m128_u64[0] + 64LL);
  if ( v157 == CEffectGroupGeneratedT<CEffectGroup,CEffect>::IsOfType )
  {
    goto LABEL_282;
  }
  if ( ((unsigned __int8 (__fastcall *)(unsigned __int64, __int64))v157)(v171.m128_u64[0], 56LL) )
  {
    v156 = v171.m128_u64[0];
LABEL_282:
    v29 = *(CTransform3D **)(v156 + 88);
  }
LABEL_31:
  if ( v29 )
  {
    Matrix = CTransform3D::GetMatrix(v29, (const struct D2D_SIZE_F *)this + 18);
    v160 = *(__m128 *)Matrix;
    v161 = *(__m256i *)((char *)Matrix + 16);
    *(_OWORD *)v162 = *((_OWORD *)Matrix + 3);
    *(_DWORD *)&v162[16] = *((_DWORD *)Matrix + 16);
    if ( v163 || !*((_DWORD *)this + 28) )
    {
      v166 = _xmm;
      v167 = _xmm;
      v169 = *(__m128 *)&_xmm.r;
      v168 = 0LL;
      v170 = 10657;
      CMILMatrix::Multiply(&v160, (__m128 *)&v166);
    }
    CMILMatrix::Transform3DBoundsHelper<0>((__int64)&v160, (float *)this + 38, (float *)this + 38);
  }
  v33 = (CGeometry *)*((_QWORD *)this + 31);
  if ( !v33 || *((char *)this + 105) < 0 || *((_DWORD *)this + 28) )
  {
    goto LABEL_33;
  }
  v165[0] = 0LL;
  LOBYTE(v165[1]) = 0;
  v181 = 0LL;
  ShapeData = CGeometry::GetShapeData(v33, (const struct D2D_SIZE_F *)this + 18, v165);
  v9 = ShapeData;
  if ( ShapeData < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ShapeData, 0x66u, 0LL);
LABEL_185:
    v74 = v165[0];
    goto LABEL_187;
  }
  v74 = v165[0];
  TightBounds = -2003304309;
  if ( v165[0] )
  {
    v76 = *(__int64 (__fastcall **)(__int64, struct D2D_RECT_F *, __int64))(*(_QWORD *)v165[0] + 48LL);
    if ( v76 == CRectanglesShape::GetTightBounds )
    {
      v77 = (struct D2D_RECT_F *)*((_QWORD *)v165[0] + 2);
      if ( *((struct D2D_RECT_F **)v165[0] + 3) != v77 )
      {
        v78 = 1LL;
        v181 = *v77;
        v79 = *((_QWORD *)v165[0] + 2);
        if ( (unsigned __int64)((*((_QWORD *)v165[0] + 3) - v79) >> 4) > 1 )
        {
          v159 = 16LL;
          do
          {
            TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::UnionUnsafe(
              &v181.left,
              (float *)(v79 + v159));
            v79 = *((_QWORD *)v74 + 2);
            v159 += 16LL;
            ++v78;
          }
          while ( v78 < (*((_QWORD *)v74 + 3) - v79) >> 4 );
          v74 = v165[0];
          v15 = (float *)((char *)this + 152);
        }
      }
      goto LABEL_99;
    }
    if ( (char *)v76 == (char *)CRegionShape::GetTightBounds )
    {
      v183 = 0LL;
      if ( FastRegion::CRegion::GetBoundingRect((LONG **)v165[0] + 2, &v183) )
      {
        v181.left = (float)v183.left;
        v181.top = (float)v183.top;
        v181.right = (float)v183.right;
        v181.bottom = (float)v183.bottom;
      }
      v74 = v165[0];
      v9 = 0;
      goto LABEL_189;
    }
    if ( (char *)v76 == (char *)CRoundedRectangleShape::GetTightBounds )
    {
      TightBounds = CRoundedRectangleShape::GetTightBounds(v165[0], &v181, 0LL);
    }
    else
    {
      TightBounds = v76((__int64)v165[0], &v181, 0LL);
    }
    v171.m128_i32[0] = TightBounds;
    v9 = TightBounds;
    if ( TightBounds < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, TightBounds, 0x140u, 0LL);
      TightBounds = v9;
LABEL_184:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, TightBounds, 0x67u, 0LL);
      goto LABEL_185;
    }
    v74 = v165[0];
  }
  v9 = TightBounds;
  if ( TightBounds < 0 )
  {
    goto LABEL_184;
  }
LABEL_187:
  if ( v9 != -2003304438 && v9 != -2003304309 )
  {
    goto LABEL_189;
  }
  LODWORD(v181.left) = _xmm;
  LODWORD(v181.bottom) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 255).m128_u32[0];
  LODWORD(v181.top) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 85).m128_u32[0];
  LODWORD(v181.right) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 170).m128_u32[0];
LABEL_99:
  v9 = 0;
LABEL_189:
  if ( LOBYTE(v165[1]) && v74 )
  {
    v134 = **(CPolygonShape *(__fastcall ***)(CPolygonShape *, char))v74;
    if ( v134 == CRectanglesShape::`scalar deleting destructor' )
    {
      CRectanglesShape::~CRectanglesShape(v74);
      CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Free(v74);
    }
    else if ( v134 == CRoundedRectangleShape::`vector deleting destructor' )
    {
      CRoundedRectangleShape::~CRoundedRectangleShape(v74);
      CThreadLocalObjectCache<CRoundedRectangleShape,CRoundedRectangleShape>::Free(v74);
    }
    else if ( v134 == CPolygonShape::`scalar deleting destructor' )
    {
      CPolygonShape::`scalar deleting destructor'(v74, 1);
    }
    else
    {
      v134(v74, 1);
    }
  }
  v165[0] = 0LL;
  LOBYTE(v165[1]) = 0;
  if ( (v9 & 0x80000000) != 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x60Du, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x574u, 0LL);
    return v9;
  }
  v135 = v15[4];
  v136 = v15[5];
  if ( v181.left > *v15 )
  {
    *v15 = v181.left;
  }
  v137 = v15[1];
  top = v181.top;
  if ( v181.top > v137 )
  {
    v15[1] = v181.top;
    v137 = top;
  }
  v139 = v15[2];
  right = v181.right;
  if ( v139 > v181.right )
  {
    v15[2] = v181.right;
    v139 = right;
  }
  v141 = v15[3];
  bottom = v181.bottom;
  if ( v141 > v181.bottom )
  {
    v15[3] = v181.bottom;
    v141 = bottom;
  }
  v143 = (v136 <= v135) + 1;
  if ( v139 > *v15 )
  {
    v143 = v136 <= v135;
  }
  v144 = v143 + 1;
  if ( v141 > v137 )
  {
    v144 = v143;
  }
  if ( v144 > 1 )
  {
    *((_QWORD *)v15 + 2) = 0LL;
    *((_QWORD *)v15 + 1) = 0LL;
    *(_QWORD *)v15 = 0LL;
  }
LABEL_33:
  v34 = (_DWORD *)*((_QWORD *)this + 29);
  if ( (*v34 & 0x8000000) != 0 )
  {
    v35 = v34[1];
    v36 = v34 + 2;
    for ( m = 0; m < v35; ++v36 )
    {
      if ( *v36 == 5 )
      {
        break;
      }
      ++m;
    }
    v38 = (unsigned int)v34[1];
    if ( m >= (unsigned int)v38 )
    {
      v39 = 0LL;
    }
    else
    {
      v39 = (__int64 *)((char *)v34 + 8LL * m - (((_BYTE)v38 + 15) & 7) + v38 + 15);
    }
    v40 = *v39;
    if ( *v39 )
    {
      *(_OWORD *)(v40 + 80) = *(_OWORD *)((char *)this + 152);
      *(_QWORD *)(v40 + 96) = *((_QWORD *)this + 21);
    }
  }
  v41 = *((_QWORD *)this + 28);
  if ( (*(_DWORD *)(v41 + 4) & 0x8000000) != 0 )
  {
    v91 = *(float *)(v41 + 12);
    v92 = (float *)(v41 + 12);
    if ( (LODWORD(v91) & 0x7F000000) != 0x5000000 )
    {
      do
      {
        v92 = (float *)((char *)v92 + (LODWORD(v91) & 0xFFFFFF) + 4);
        v91 = *v92;
      }
      while ( (*(_DWORD *)v92 & 0x7F000000) != 0x5000000 );
    }
    v42 = v92[1];
  }
  else
  {
    v42 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  }
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(fminf(1.0, fmaxf(v42, 0.0))) & _xmm) >= 0.0000011920929 )
  {
    v43 = *((float *)this + 43);
    v44 = (v43 <= *((float *)this + 42)) + 1;
    if ( *((float *)this + 40) > *((float *)this + 38) )
    {
      v44 = v43 <= *((float *)this + 42);
    }
    v45 = v44 + 1;
    if ( *((float *)this + 41) > *((float *)this + 39) )
    {
      v45 = v44;
    }
    if ( v45 > 1 )
    {
      goto LABEL_85;
    }
    if ( a4 )
    {
LABEL_89:
      *(_OWORD *)((char *)this + 152) = TMil3DRect<float,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,D3D_RECT_F,MilPointAndSizeF,RectUniqueness::NotNeeded>::sc_rcInfinite;
      *((_QWORD *)this + 21) = 0x7F7FFFFFFF7FFFFFLL;
      goto LABEL_85;
    }
    v170 = 0;
    v167 = _xmm;
    v169 = *(__m128 *)&_xmm.r;
    v46 = *((float *)this + 32);
    LOBYTE(v170) = -86;
    *(_WORD *)((char *)&v170 + 1) = 41;
    v166 = _xmm;
    v168 = _xmm;
    if ( v46 != 0.0 || *((float *)this + 33) != 0.0 || *((float *)this + 31) != 0.0 )
    {
      a4 = 1;
      v169.m128_u64[0] = __PAIR64__(*((_DWORD *)this + 33), LODWORD(v46));
      v169.m128_i32[2] = *((_DWORD *)this + 31);
      LOBYTE(v170) = -88;
    }
    v47 = (__m128 *)*((_QWORD *)this + 30);
    if ( !v47 )
    {
LABEL_82:
      if ( !a3 )
      {
        if ( a4 )
        {
          CMILMatrix::Transform3DBoundsHelper<0>((__int64)&v166, (float *)this + 38, (float *)this + 38);
        }
        goto LABEL_85;
      }
      v149 = (CVisual *)*((_QWORD *)this + 11);
      *(_DWORD *)&v162[16] = 0;
      CVisual::EnsureWorldTransform(v149, a2, (struct CMILMatrix *)&v160, 0LL, 0LL);
      v151 = Windows::Foundation::Numerics::invert((Windows::Foundation::Numerics *)&v160, &v160, v150);
      v162[16] &= 3u;
      v162[17] &= 0xC0u;
      if ( v151 )
      {
        v180 = 0;
        CVisual::EnsureWorldTransform(a3, a2, (struct CMILMatrix *)v179, 0LL, 0LL);
        if ( a4 )
        {
          CMILMatrix::Multiply((__m128 *)&v166, v179, (struct CMILMatrix *)v179);
        }
        v185 = 0LL;
        v184 = 0LL;
        CMILMatrix::Transform3DBoundsHelper<0>((__int64)v179, (float *)this + 38, v184.m128_f32);
        CMILMatrix::Transform3DBoundsHelper<0>((__int64)&v160, v184.m128_f32, (float *)this + 38);
        goto LABEL_85;
      }
      goto LABEL_89;
    }
    v48 = (const struct D2D_SIZE_F *)((char *)this + 144);
    v49 = v47[2].m128_i8[8] & 1;
    if ( this != (CVisual *)-144LL )
    {
      if ( (v47[2].m128_i8[8] & 1) == 0
        && v47[9].m128_i8[12]
        && (v47[9].m128_f32[1] != v48->width || v47[9].m128_f32[2] != *((float *)this + 37)) )
      {
        v49 = 1;
      }
      *(struct D2D_SIZE_F *)&v47[9].m128_i16[2] = *v48;
    }
    if ( v49 )
    {
      v50 = (struct CMILMatrix *)&v47[5];
      v51 = *(void (__fastcall **)(CComponentTransform3D *, const struct D2D_SIZE_F *, struct CMILMatrix *))(v47->m128_u64[0] + 200);
      if ( v51 == CComponentTransform3D::GetRealization )
      {
        CComponentTransform3D::GetRealization((CComponentTransform3D *)v47, v48, v50);
      }
      else if ( v51 == CMatrixTransform::GetRealization )
      {
        CMatrixTransform::GetRealization((CMatrixTransform *)v47, v48, v50);
      }
      else if ( v51 == CMatrixTransform3D::GetRealization )
      {
        CMatrixTransform3D::GetRealization((CMatrixTransform3D *)v47, v48, v50);
      }
      else
      {
        ((void (__fastcall *)(__m128 *, const struct D2D_SIZE_F *, struct CMILMatrix *, __int64))v51)(
          v47,
          v48,
          v50,
          1LL);
      }
      v47[2].m128_i32[2] &= ~1u;
    }
    v52 = v47[9].m128_i32[0];
    v53 = v47[5];
    v54 = v47[6];
    v160 = v53;
    *(__m128 *)v161.m256i_i8 = v54;
    *(_DWORD *)&v162[16] = v52;
    v55 = v47[7];
    v56 = v47[8];
    *(__m128 *)&v161.m256i_u64[2] = v55;
    *(__m128 *)v162 = v56;
    if ( (char)((_BYTE)v52 << 6) >> 6 == 1 )
    {
      v58 = FLOAT_0_000081380211;
      v183.left = _mm_shuffle_ps(v56, v56, 255).m128_u32[0];
      v66 = v56.m128_f32[0];
      LODWORD(v165[0]) = _mm_shuffle_ps(v56, v56, 85).m128_u32[0];
      v184.m128_i32[0] = _mm_shuffle_ps(v55, v55, 85).m128_u32[0];
      LODWORD(v181.left) = _mm_shuffle_ps(v56, v56, 170).m128_u32[0];
      v177.m128_i32[0] = _mm_shuffle_ps(v54, v54, 255).m128_u32[0];
      v171.m128_i32[0] = _mm_shuffle_ps(v55, v55, 170).m128_u32[0];
      v173.m128_i32[0] = _mm_shuffle_ps(v54, v54, 85).m128_u32[0];
      v175.m128_i32[0] = _mm_shuffle_ps(v54, v54, 170).m128_u32[0];
      v174.m128_i32[0] = _mm_shuffle_ps(v53, v53, 170).m128_u32[0];
      v178.m128_i32[0] = v55.m128_i32[0];
      v176.m128_i32[0] = _mm_shuffle_ps(v53, v53, 255).m128_u32[0];
      v182.m128i_i32[0] = v53.m128_i32[0];
      v59 = _mm_shuffle_ps(v55, v55, 255).m128_u32[0];
      goto LABEL_107;
    }
    if ( (char)((_BYTE)v52 << 6) >> 6 < 0 )
    {
      goto LABEL_128;
    }
    v57 = v162[17];
    v58 = FLOAT_0_000081380211;
    v59 = _mm_shuffle_ps(v55, v55, 255).m128_u32[0];
    if ( (char)(16 * v162[17]) >> 6 == 1 )
    {
      v178 = v55;
      v183.left = _mm_shuffle_ps(v56, v56, 255).m128_u32[0];
      v181 = (struct D2D_RECT_F)_mm_shuffle_ps(v56, v56, 170);
      *(__m128 *)v165 = _mm_shuffle_ps(v56, v56, 85);
      v171 = _mm_shuffle_ps(v55, v55, 170);
      v184 = _mm_shuffle_ps(v55, v55, 85);
      v175 = _mm_shuffle_ps(v54, v54, 170);
      v177.m128_i32[0] = _mm_shuffle_ps(v54, v54, 255).m128_u32[0];
      v176.m128_i32[0] = _mm_shuffle_ps(v53, v53, 255).m128_u32[0];
      goto LABEL_149;
    }
    v178.m128_i32[0] = v55.m128_i32[0];
    v60 = (struct tagRECT)_mm_shuffle_ps(v56, v56, 255);
    v61 = _mm_shuffle_ps(v55, v55, 85);
    v62 = _mm_shuffle_ps(v54, v54, 255);
    v63 = _mm_shuffle_ps(v53, v53, 255);
    v183 = v60;
    v184 = v61;
    v177 = v62;
    v176 = v63;
    if ( (char)(16 * v162[17]) >> 6 < 0 )
    {
LABEL_67:
      if ( (char)(16 * v52) >> 6 != 1 )
      {
        v64 = _mm_shuffle_ps(v53, v53, 170);
        v65 = _mm_shuffle_ps(v54, v54, 170);
        v174 = v64;
        v175 = v65;
        if ( (char)(16 * v52) >> 6 < 0 )
        {
LABEL_69:
          if ( (char)(4 * v52) >> 6 != 1 )
          {
            if ( (char)(4 * v52) >> 6 < 0 )
            {
              v173 = _mm_shuffle_ps(v54, v54, 85);
              v182 = (__m128i)v53;
              goto LABEL_72;
            }
            IsTranslateAndScaleIgnore = CMILMatrix::IsTranslateAndScaleIgnoreZ<1>((__int64)&v160);
            v173 = (__m128)v161.m256i_u32[1];
            v182 = (__m128i)v160.m128_u32[0];
            if ( IsTranslateAndScaleIgnore
              && COERCE_FLOAT(COERCE_UNSIGNED_INT(v160.m128_f32[0] - 1.0) & _xmm) < 0.000081380211
              && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v161.m256i_i32[1] - 1.0) & _xmm) < 0.000081380211 )
            {
              LOBYTE(v52) = v162[16] | 0x30;
              v56 = *(__m128 *)v162;
              v59 = v161.m256i_i32[7];
              v55 = *(__m128 *)&v161.m256i_u64[2];
              v54 = *(__m128 *)v161.m256i_i8;
              v53 = v160;
              v183 = (struct tagRECT)*(unsigned int *)&v162[12];
              v184 = (__m128)v161.m256i_u32[5];
              v178 = (__m128)v161.m256i_u32[4];
              v177 = (__m128)v161.m256i_u32[3];
              v176 = (__m128)v160.m128_u32[3];
              v174 = (__m128)v160.m128_u32[2];
              v175 = (__m128)v161.m256i_u32[2];
LABEL_72:
              v66 = v56.m128_f32[0];
              v171 = _mm_shuffle_ps(v55, v55, 170);
              if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v171.m128_f32[0] - 1.0) & _xmm) < 0.000081380211
                && COERCE_FLOAT(COERCE_UNSIGNED_INT(v56.m128_f32[0] - 0.0) & _xmm) < 0.000081380211 )
              {
                *(__m128 *)v165 = _mm_shuffle_ps(v56, v56, 85);
                if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)v165 - 0.0) & _xmm) >= 0.000081380211 )
                {
                  LODWORD(v181.left) = _mm_shuffle_ps(v56, v56, 170).m128_u32[0];
                  v162[16] = v52 & 0xFC | 1;
                  goto LABEL_107;
                }
                v181 = (struct D2D_RECT_F)_mm_shuffle_ps(v56, v56, 170);
                if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v181.left - 0.0) & _xmm) >= 0.000081380211 )
                {
                  v162[16] = v52 & 0xFC | 1;
                  goto LABEL_107;
                }
LABEL_128:
                v53 = (__m128)v166;
                v54 = (__m128)v167;
                v55 = (__m128)v168;
                v56 = v169;
                *(_DWORD *)&v162[16] = v170;
                goto LABEL_81;
              }
              LODWORD(v181.left) = _mm_shuffle_ps(v56, v56, 170).m128_u32[0];
              LODWORD(v165[0]) = _mm_shuffle_ps(v56, v56, 85).m128_u32[0];
LABEL_74:
              v162[16] = v52 & 0xFC | 1;
              goto LABEL_107;
            }
            v66 = *(float *)v162;
            v56 = *(__m128 *)v162;
            v59 = v161.m256i_i32[7];
            v55 = *(__m128 *)&v161.m256i_u64[2];
            v54 = *(__m128 *)v161.m256i_i8;
            v53 = v160;
            v183 = (struct tagRECT)*(unsigned int *)&v162[12];
            *(_OWORD *)v165 = *(unsigned int *)&v162[4];
            v184 = (__m128)v161.m256i_u32[5];
            v178 = (__m128)v161.m256i_u32[4];
            v177 = (__m128)v161.m256i_u32[3];
            v181 = (struct D2D_RECT_F)*(unsigned int *)&v162[8];
            v176 = (__m128)v160.m128_u32[3];
            v171 = (__m128)v161.m256i_u32[6];
            v174 = (__m128)v160.m128_u32[2];
            v175 = (__m128)v161.m256i_u32[2];
            v162[16] = v162[16] & 0xCC | 0x11;
LABEL_107:
            if ( CMILMatrix::IsIdentity<1>((__int64)&v166) )
            {
              goto LABEL_81;
            }
            if ( !CMILMatrix::IsTranslate<1>((__int64)&v166) )
            {
              if ( !CMILMatrix::IsTranslate<1>((__int64)&v160) )
              {
                if ( !CMILMatrix::IsTranslateAndScale<1>((__int64)&v166) )
                {
                  if ( CMILMatrix::IsPure2DUniformZ<1>((__int64)&v160)
                    && CMILMatrix::IsPure2DUniformZ<1>((__int64)&v166) )
                  {
                    *(_QWORD *)&v162[12] = 0x28083F800000LL;
                    *(_OWORD *)&v161.m256i_u64[1] = 0uLL;
                    v161.m256i_i32[7] = 0;
                    v116 = *(__m128 *)v162;
                    v117 = *(__m128 *)v161.m256i_i8;
                    v118 = (__m128)v160.m128_u64[0];
                    v117.m128_f32[0] = (float)(*(float *)&v166 * *(float *)v161.m256i_i32)
                                     + (float)(*(float *)&v167 * *(float *)&v161.m256i_i32[1]);
                    v118.m128_f32[0] = (float)(*(float *)&v167 * v160.m128_f32[1])
                                     + (float)(*(float *)&v166 * v160.m128_f32[0]);
                    v116.m128_f32[0] = (float)((float)(*(float *)&v167 * *(float *)&v162[4])
                                             + (float)(*(float *)&v166 * *(float *)v162))
                                     + v169.m128_f32[0];
                    v119 = _mm_shuffle_ps(*(__m128 *)&v161.m256i_u64[2], *(__m128 *)&v161.m256i_u64[2], 210);
                    v120 = _mm_shuffle_ps(v116, v116, 225);
                    v119.m128_f32[0] = *(float *)&v161.m256i_i32[6] * *((float *)&v168 + 2);
                    v120.m128_f32[0] = (float)((float)(*((float *)&v167 + 1) * *(float *)&v162[4])
                                             + (float)(*((float *)&v166 + 1) * *(float *)v162))
                                     + v169.m128_f32[1];
                    v121 = _mm_shuffle_ps(v117, v117, 225);
                    v122 = _mm_shuffle_ps(v120, v120, 198);
                    v121.m128_f32[0] = (float)(*((float *)&v167 + 1) * *(float *)&v161.m256i_i32[1])
                                     + (float)(*((float *)&v166 + 1) * *(float *)v161.m256i_i32);
                    v123 = _mm_shuffle_ps(v118, v118, 225);
                    v123.m128_f32[0] = (float)(*((float *)&v167 + 1) * v160.m128_f32[1])
                                     + (float)(*((float *)&v166 + 1) * v160.m128_f32[0]);
                    v55 = _mm_shuffle_ps(v119, v119, 201);
                    v122.m128_f32[0] = (float)(*((float *)&v168 + 2) * *(float *)&v162[8]) + v169.m128_f32[2];
                    v54 = _mm_shuffle_ps(v121, v121, 225);
                    v56 = _mm_shuffle_ps(v122, v122, 201);
                    v53 = _mm_shuffle_ps(v123, v123, 225);
                    *(__m128 *)v162 = v56;
                    *(__m128 *)&v161.m256i_u64[2] = v55;
                    *(__m128 *)v161.m256i_i8 = v54;
                    v160 = v53;
                  }
                  else
                  {
                    *(_DWORD *)&v162[16] = 0;
                    v53 = _mm_add_ps(
                            _mm_add_ps(
                              _mm_mul_ps(_mm_shuffle_ps(v160, v160, 255), v169),
                              _mm_mul_ps(_mm_shuffle_ps(v160, v160, 85), (__m128)v167)),
                            _mm_add_ps(
                              _mm_mul_ps(_mm_shuffle_ps(v160, v160, 170), (__m128)v168),
                              _mm_mul_ps(_mm_shuffle_ps(v160, v160, 0), (__m128)v166)));
                    v54 = _mm_add_ps(
                            _mm_add_ps(
                              _mm_mul_ps(_mm_shuffle_ps(*(__m128 *)v161.m256i_i8, *(__m128 *)v161.m256i_i8, 255), v169),
                              _mm_mul_ps(
                                _mm_shuffle_ps(*(__m128 *)v161.m256i_i8, *(__m128 *)v161.m256i_i8, 85),
                                (__m128)v167)),
                            _mm_add_ps(
                              _mm_mul_ps(
                                _mm_shuffle_ps(*(__m128 *)v161.m256i_i8, *(__m128 *)v161.m256i_i8, 170),
                                (__m128)v168),
                              _mm_mul_ps(
                                _mm_shuffle_ps(*(__m128 *)v161.m256i_i8, *(__m128 *)v161.m256i_i8, 0),
                                (__m128)v166)));
                    v55 = _mm_add_ps(
                            _mm_add_ps(
                              _mm_mul_ps(
                                _mm_shuffle_ps(*(__m128 *)&v161.m256i_u64[2], *(__m128 *)&v161.m256i_u64[2], 255),
                                v169),
                              _mm_mul_ps(
                                _mm_shuffle_ps(*(__m128 *)&v161.m256i_u64[2], *(__m128 *)&v161.m256i_u64[2], 85),
                                (__m128)v167)),
                            _mm_add_ps(
                              _mm_mul_ps(
                                _mm_shuffle_ps(*(__m128 *)&v161.m256i_u64[2], *(__m128 *)&v161.m256i_u64[2], 170),
                                (__m128)v168),
                              _mm_mul_ps(
                                _mm_shuffle_ps(*(__m128 *)&v161.m256i_u64[2], *(__m128 *)&v161.m256i_u64[2], 0),
                                (__m128)v166)));
                    v56 = _mm_add_ps(
                            _mm_add_ps(
                              _mm_mul_ps(_mm_shuffle_ps(*(__m128 *)v162, *(__m128 *)v162, 255), v169),
                              _mm_mul_ps(_mm_shuffle_ps(*(__m128 *)v162, *(__m128 *)v162, 85), (__m128)v167)),
                            _mm_add_ps(
                              _mm_mul_ps(_mm_shuffle_ps(*(__m128 *)v162, *(__m128 *)v162, 170), (__m128)v168),
                              _mm_mul_ps(_mm_shuffle_ps(*(__m128 *)v162, *(__m128 *)v162, 0), (__m128)v166)));
                  }
                  goto LABEL_81;
                }
                if ( v58 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v166 - 1.0) & _xmm)
                  || v58 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)&v167 + 1) - 1.0) & _xmm)
                  || v58 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)&v168 + 2) - 1.0) & _xmm) )
                {
                  v106 = v160.m128_f32[0] * *(float *)&v166;
                  v107 = *(float *)v161.m256i_i32 * *(float *)&v166;
                  v108 = *(float *)&v161.m256i_i32[4] * *(float *)&v166;
                  v109 = *(float *)v162 * *(float *)&v166;
                  v110 = v160.m128_f32[1] * *((float *)&v167 + 1);
                  v111 = *(float *)&v161.m256i_i32[1] * *((float *)&v167 + 1);
                  v112 = *(float *)&v161.m256i_i32[5] * *((float *)&v167 + 1);
                  v113 = *(float *)&v162[4] * *((float *)&v167 + 1);
                  v160.m128_f32[0] = v160.m128_f32[0] * *(float *)&v166;
                  *(float *)v161.m256i_i32 = *(float *)v161.m256i_i32 * *(float *)&v166;
                  *(float *)&v161.m256i_i32[4] = *(float *)&v161.m256i_i32[4] * *(float *)&v166;
                  *(float *)v162 = *(float *)v162 * *(float *)&v166;
                  v160.m128_f32[1] = v160.m128_f32[1] * *((float *)&v167 + 1);
                  *(float *)&v161.m256i_i32[1] = *(float *)&v161.m256i_i32[1] * *((float *)&v167 + 1);
                  *(float *)&v161.m256i_i32[5] = *(float *)&v161.m256i_i32[5] * *((float *)&v167 + 1);
                  *(float *)&v162[4] = *(float *)&v162[4] * *((float *)&v167 + 1);
                  if ( v58 > COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)&v168 + 2) - 1.0) & _xmm) )
                  {
                    v114 = *(float *)&v162[8];
                  }
                  else
                  {
                    v160.m128_f32[2] = v160.m128_f32[2] * *((float *)&v168 + 2);
                    v114 = *(float *)&v162[8] * *((float *)&v168 + 2);
                    *(float *)&v161.m256i_i32[2] = *(float *)&v161.m256i_i32[2] * *((float *)&v168 + 2);
                    *(float *)&v161.m256i_i32[6] = *(float *)&v161.m256i_i32[6] * *((float *)&v168 + 2);
                    *(float *)&v162[8] = *(float *)&v162[8] * *((float *)&v168 + 2);
                  }
                  v115 = v162[16] & 0xCC;
                  v162[16] &= 0xCCu;
                }
                else
                {
                  v115 = v162[16];
                  v114 = *(float *)&v162[8];
                  v113 = *(float *)&v162[4];
                  v109 = *(float *)v162;
                  v112 = *(float *)&v161.m256i_i32[5];
                  v108 = *(float *)&v161.m256i_i32[4];
                  v111 = *(float *)&v161.m256i_i32[1];
                  v107 = *(float *)v161.m256i_i32;
                  v110 = v160.m128_f32[1];
                  v106 = v160.m128_f32[0];
                }
                v68 = v169.m128_f32[0];
                v69 = v169.m128_f32[2];
                if ( COERCE_FLOAT(v169.m128_i32[0] & _xmm) < 0.000081380211
                  && COERCE_FLOAT(v169.m128_i32[1] & _xmm) < 0.000081380211
                  && COERCE_FLOAT(v169.m128_i32[2] & _xmm) < 0.000081380211 )
                {
                  goto LABEL_80;
                }
                v67 = v162[17];
                if ( (char)(4 * v162[17]) >> 6 != 1 )
                {
                  if ( (char)(4 * v162[17]) >> 6 >= 0 )
                  {
                    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                        (float)((float)((float)(COERCE_FLOAT(v161.m256i_i32[3] & _xmm) * 61440.0)
                                                      + (float)(COERCE_FLOAT(v160.m128_i32[3] & _xmm) * 61440.0))
                                              + COERCE_FLOAT(*(_DWORD *)&v162[12] & _xmm))
                                      - 1.0) & _xmm) >= 0.000081380211 )
                    {
                      v68 = v169.m128_f32[0];
                      v67 = v162[17] & 0xCF | 0x10;
                    }
                    else
                    {
                      v67 = v162[17] | 0x30;
                      v162[17] |= 0x30u;
                      v68 = v169.m128_f32[0];
                      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(v161.m256i_i32[7] & _xmm) * 61440.0) - 0.0) & _xmm) < 0.000081380211 )
                      {
                        v69 = v169.m128_f32[2];
LABEL_78:
                        v70 = v113 + v169.m128_f32[1];
                        v71 = v114 + v69;
LABEL_79:
                        *(float *)&v162[8] = v71;
                        *(float *)&v162[4] = v70;
                        v162[16] = v115 & 0xFC;
                        *(float *)v162 = v109 + v68;
LABEL_80:
                        v56 = *(__m128 *)v162;
                        v55 = *(__m128 *)&v161.m256i_u64[2];
                        v54 = *(__m128 *)v161.m256i_i8;
                        v53 = v160;
LABEL_81:
                        a4 = 1;
                        v166 = (__int128)v53;
                        v167 = (__int128)v54;
                        v168 = (__int128)v55;
                        v169 = v56;
                        v170 = *(_DWORD *)&v162[16];
                        goto LABEL_82;
                      }
                    }
                  }
                  else if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(v161.m256i_i32[7] & _xmm) * 61440.0) - 0.0) & _xmm) < 0.000081380211 )
                  {
                    goto LABEL_78;
                  }
                }
                v162[17] = v67 & 0xF3;
                v160.m128_f32[0] = v106 + (float)(v68 * v160.m128_f32[3]);
                v160.m128_f32[1] = v110 + (float)(v169.m128_f32[1] * v160.m128_f32[3]);
                v160.m128_f32[2] = v160.m128_f32[2] + (float)(v169.m128_f32[2] * v160.m128_f32[3]);
                *(float *)v161.m256i_i32 = v107 + (float)(v68 * *(float *)&v161.m256i_i32[3]);
                v148 = v68 * *(float *)&v161.m256i_i32[7];
                v68 = v68 * *(float *)&v162[12];
                *(float *)&v161.m256i_i32[2] = *(float *)&v161.m256i_i32[2]
                                             + (float)(v169.m128_f32[2] * *(float *)&v161.m256i_i32[3]);
                *(float *)&v161.m256i_i32[1] = v111 + (float)(v169.m128_f32[1] * *(float *)&v161.m256i_i32[3]);
                *(float *)&v161.m256i_i32[4] = v108 + v148;
                v70 = v113 + (float)(v169.m128_f32[1] * *(float *)&v162[12]);
                *(float *)&v161.m256i_i32[5] = v112 + (float)(v169.m128_f32[1] * *(float *)&v161.m256i_i32[7]);
                v71 = v114 + (float)(v169.m128_f32[2] * *(float *)&v162[12]);
                *(float *)&v161.m256i_i32[6] = *(float *)&v161.m256i_i32[6]
                                             + (float)(v169.m128_f32[2] * *(float *)&v161.m256i_i32[7]);
                goto LABEL_79;
              }
              v93 = *(float *)v162;
              v56 = v169;
              v94 = *(float *)&v162[4];
              LODWORD(v95) = *(_DWORD *)v162 & _xmm;
              *(_DWORD *)&v162[16] = v170;
              v96 = *(float *)&v162[8];
              v53 = (__m128)v166;
              v54 = (__m128)v167;
              v55 = (__m128)v168;
              *(__m128 *)v162 = v169;
              if ( v58 > v95 && v58 > COERCE_FLOAT(LODWORD(v94) & _xmm) && v58 > COERCE_FLOAT(LODWORD(v96) & _xmm) )
              {
                goto LABEL_81;
              }
              LODWORD(v97) = _mm_shuffle_ps((__m128)v167, (__m128)v167, 255).m128_u32[0];
              LODWORD(v98) = _mm_shuffle_ps((__m128)v166, (__m128)v166, 255).m128_u32[0];
              *(float *)v162 = (float)((float)((float)(v94 * *(float *)&v167) + (float)(v93 * *(float *)&v166))
                                     + (float)(v96 * *(float *)&v168))
                             + v169.m128_f32[0];
              *(float *)&v162[4] = *(float *)&v162[4]
                                 + (float)((float)((float)(v93
                                                         * _mm_shuffle_ps((__m128)v166, (__m128)v166, 85).m128_f32[0])
                                                 + (float)(v94
                                                         * _mm_shuffle_ps((__m128)v167, (__m128)v167, 85).m128_f32[0]))
                                         + (float)(v96 * _mm_shuffle_ps((__m128)v168, (__m128)v168, 85).m128_f32[0]));
              v99 = *(float *)&v162[12];
              LODWORD(v100) = _mm_shuffle_ps((__m128)v168, (__m128)v168, 255).m128_u32[0];
              *(float *)&v162[8] = *(float *)&v162[8]
                                 + (float)((float)((float)(v94
                                                         * _mm_shuffle_ps((__m128)v167, (__m128)v167, 170).m128_f32[0])
                                                 + (float)(v93
                                                         * _mm_shuffle_ps((__m128)v166, (__m128)v166, 170).m128_f32[0]))
                                         + (float)(v96 * _mm_shuffle_ps((__m128)v168, (__m128)v168, 170).m128_f32[0]));
              if ( (char)(4 * v162[17]) >> 6 != 1 )
              {
                if ( (char)(4 * v162[17]) >> 6 < 0 )
                {
                  if ( v58 <= COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(LODWORD(v100) & _xmm) * 61440.0) - 0.0) & _xmm) )
                  {
                    goto LABEL_227;
                  }
LABEL_230:
                  v162[16] &= 0xFCu;
                  v56 = *(__m128 *)v162;
                  goto LABEL_81;
                }
                if ( v58 > COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                          (float)((float)((float)(COERCE_FLOAT(LODWORD(v97) & _xmm) * 61440.0)
                                                        + (float)(COERCE_FLOAT(LODWORD(v98) & _xmm) * 61440.0))
                                                + COERCE_FLOAT(*(_DWORD *)&v162[12] & _xmm))
                                        - 1.0) & _xmm) )
                {
                  v162[17] |= 0x30u;
                  if ( v58 > COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(LODWORD(v100) & _xmm) * 61440.0) - 0.0) & _xmm) )
                  {
                    goto LABEL_230;
                  }
                }
                v99 = *(float *)&v162[12];
              }
LABEL_227:
              v146 = v93 * v98;
              *(_DWORD *)&v162[16] = 0;
              v147 = _mm_shuffle_ps(*(__m128 *)v162, *(__m128 *)v162, 147);
              v147.m128_f32[0] = v99 + (float)((float)((float)(v94 * v97) + v146) + (float)(v96 * v100));
              v56 = _mm_shuffle_ps(v147, v147, 57);
              *(__m128 *)v162 = v56;
              goto LABEL_81;
            }
            if ( v58 > COERCE_FLOAT(v169.m128_i32[0] & _xmm)
              && v58 > COERCE_FLOAT(v169.m128_i32[1] & _xmm)
              && v58 > COERCE_FLOAT(v169.m128_i32[2] & _xmm) )
            {
              goto LABEL_81;
            }
            if ( (char)(4 * v83) >> 6 == 1 )
            {
              goto LABEL_175;
            }
            if ( (char)(4 * v83) >> 6 < 0 )
            {
              if ( v58 <= COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(v59 & _xmm) * 61440.0) - 0.0) & _xmm) )
              {
                goto LABEL_175;
              }
LABEL_177:
              *(float *)v162 = v66 + v169.m128_f32[0];
              *(float *)&v162[4] = *(float *)v165 + v169.m128_f32[1];
              v130 = v181.left + v169.m128_f32[2];
              goto LABEL_178;
            }
            if ( v58 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                       (float)((float)((float)(COERCE_FLOAT(v177.m128_i32[0] & _xmm) * 61440.0)
                                                     + (float)(COERCE_FLOAT(v176.m128_i32[0] & _xmm) * 61440.0))
                                             + COERCE_FLOAT(v183.left & _xmm))
                                     - 1.0) & _xmm) )
            {
              v83 = v83 & 0xCF | 0x10;
            }
            else
            {
              v83 |= 0x30u;
              v162[17] = v83;
              if ( v58 > COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(v59 & _xmm) * 61440.0) - 0.0) & _xmm) )
              {
                goto LABEL_177;
              }
            }
LABEL_175:
            v124 = v160;
            v162[17] = v83 & 0xF3;
            v124.m128_f32[0] = *(float *)v182.m128i_i32 + (float)(v169.m128_f32[0] * v176.m128_f32[0]);
            v125 = _mm_shuffle_ps(v124, v124, 225);
            v125.m128_f32[0] = v160.m128_f32[1] + (float)(v169.m128_f32[1] * v176.m128_f32[0]);
            v126 = *(__m128 *)&v161.m256i_u64[2];
            v127 = _mm_shuffle_ps(v125, v125, 198);
            v127.m128_f32[0] = v174.m128_f32[0] + (float)(v169.m128_f32[2] * v176.m128_f32[0]);
            v53 = _mm_shuffle_ps(v127, v127, 201);
            v160 = v53;
            v126.m128_f32[0] = v178.m128_f32[0] + (float)(v169.m128_f32[0] * *(float *)&v59);
            v128 = _mm_shuffle_ps(v126, v126, 225);
            v128.m128_f32[0] = v184.m128_f32[0] + (float)(v169.m128_f32[1] * *(float *)&v59);
            v129 = _mm_shuffle_ps(v128, v128, 198);
            v129.m128_f32[0] = v171.m128_f32[0] + (float)(v169.m128_f32[2] * *(float *)&v59);
            v55 = _mm_shuffle_ps(v129, v129, 201);
            v130 = v181.left + (float)(v169.m128_f32[2] * *(float *)&v183.left);
            *(__m128 *)&v161.m256i_u64[2] = v55;
            *(float *)v162 = v66 + (float)(v169.m128_f32[0] * *(float *)&v183.left);
            v131 = *(__m128 *)v161.m256i_i8;
            v131.m128_f32[0] = *(float *)v161.m256i_i32 + (float)(v169.m128_f32[0] * v177.m128_f32[0]);
            v132 = _mm_shuffle_ps(v131, v131, 225);
            v132.m128_f32[0] = v173.m128_f32[0] + (float)(v169.m128_f32[1] * v177.m128_f32[0]);
            v133 = _mm_shuffle_ps(v132, v132, 198);
            v133.m128_f32[0] = v175.m128_f32[0] + (float)(v169.m128_f32[2] * v177.m128_f32[0]);
            *(float *)&v162[4] = *(float *)v165 + (float)(v169.m128_f32[1] * *(float *)&v183.left);
            v54 = _mm_shuffle_ps(v133, v133, 201);
            *(__m128 *)v161.m256i_i8 = v54;
LABEL_178:
            *(float *)&v162[8] = v130;
            v56 = *(__m128 *)v162;
            v162[16] = v82 & 0xFC;
            goto LABEL_81;
          }
          v181 = (struct D2D_RECT_F)_mm_shuffle_ps(v56, v56, 170);
          *(__m128 *)v165 = _mm_shuffle_ps(v56, v56, 85);
          v173 = _mm_shuffle_ps(v54, v54, 85);
          v171 = _mm_shuffle_ps(v55, v55, 170);
LABEL_150:
          v66 = v56.m128_f32[0];
          v182 = (__m128i)v53;
          goto LABEL_74;
        }
        if ( (char)(4 * v57) >> 6 != 1 )
        {
          if ( (char)(4 * v57) >> 6 >= 0 )
          {
            if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                (float)((float)((float)(COERCE_FLOAT(v62.m128_i32[0] & _xmm) * 61440.0)
                                              + (float)(COERCE_FLOAT(v63.m128_i32[0] & _xmm) * 61440.0))
                                      + COERCE_FLOAT(v60.left & _xmm))
                              - 1.0) & _xmm) >= 0.000081380211 )
            {
              v162[17] = v57 & 0xCF | 0x10;
              goto LABEL_254;
            }
            v162[17] = v57 | 0x30;
          }
          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v64.m128_f32[0] - 0.0) & _xmm) < 0.000081380211
            && COERCE_FLOAT(COERCE_UNSIGNED_INT(v65.m128_f32[0] - 0.0) & _xmm) < 0.000081380211 )
          {
            LOBYTE(v52) = v52 | 0xC;
            v162[16] = v52;
            goto LABEL_69;
          }
        }
LABEL_254:
        v182 = (__m128i)v53;
        v181 = (struct D2D_RECT_F)_mm_shuffle_ps(v56, v56, 170);
        v66 = v56.m128_f32[0];
        v162[16] = v52 & 0xF0 | 5;
        *(__m128 *)v165 = _mm_shuffle_ps(v56, v56, 85);
        v173 = _mm_shuffle_ps(v54, v54, 85);
        v171 = _mm_shuffle_ps(v55, v55, 170);
        goto LABEL_107;
      }
      v181 = (struct D2D_RECT_F)_mm_shuffle_ps(v56, v56, 170);
      v171 = _mm_shuffle_ps(v55, v55, 170);
      v175 = _mm_shuffle_ps(v54, v54, 170);
      *(__m128 *)v165 = _mm_shuffle_ps(v56, v56, 85);
LABEL_149:
      v173 = _mm_shuffle_ps(v54, v54, 85);
      v174 = _mm_shuffle_ps(v53, v53, 170);
      goto LABEL_150;
    }
    if ( (char)(4 * v162[17]) >> 6 != 1 )
    {
      if ( (char)(4 * v162[17]) >> 6 < 0 )
      {
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(v59 & _xmm) * 61440.0) - 0.0) & _xmm) >= 0.000081380211 )
        {
          goto LABEL_244;
        }
        goto LABEL_262;
      }
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                          (float)((float)((float)(COERCE_FLOAT(v62.m128_i32[0] & _xmm) * 61440.0)
                                        + (float)(COERCE_FLOAT(v63.m128_i32[0] & _xmm) * 61440.0))
                                + COERCE_FLOAT(v60.left & _xmm))
                        - 1.0) & _xmm) >= 0.000081380211 )
      {
        v57 = v162[17] & 0xCF | 0x10;
        goto LABEL_244;
      }
      v57 = v162[17] | 0x30;
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(v59 & _xmm) * 61440.0) - 0.0) & _xmm) < 0.000081380211 )
      {
LABEL_262:
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v178.m128_f32[0] - 0.0) & _xmm) < 0.000081380211
          && COERCE_FLOAT(COERCE_UNSIGNED_INT(v61.m128_f32[0] - 0.0) & _xmm) < 0.000081380211 )
        {
          v57 |= 0xCu;
          v162[17] = v57;
          goto LABEL_67;
        }
      }
    }
LABEL_244:
    v181 = (struct D2D_RECT_F)_mm_shuffle_ps(v56, v56, 170);
    *(__m128 *)v165 = _mm_shuffle_ps(v56, v56, 85);
    v171 = _mm_shuffle_ps(v55, v55, 170);
    v162[17] = v57 & 0xF3 | 4;
    v175 = _mm_shuffle_ps(v54, v54, 170);
    goto LABEL_149;
  }
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
LABEL_85:
  if ( *((float *)this + 40) < *((float *)this + 38)
    || *((float *)this + 41) < *((float *)this + 39)
    || *((float *)this + 43) < *((float *)this + 42) )
  {
    *(_OWORD *)((char *)this + 152) = TMil3DRect<float,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,D3D_RECT_F,MilPointAndSizeF,RectUniqueness::NotNeeded>::sc_rcInfinite;
    *((_QWORD *)this + 21) = 0x7F7FFFFFFF7FFFFFLL;
  }
  return v9;
}
