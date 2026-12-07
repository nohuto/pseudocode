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
  __int64 v29; // r8
  __int64 v30; // r9
  CTransform3D *v31; // r15
  int v32; // xmm4_4
  int v33; // xmm5_4
  _DWORD *v34; // rdx
  CGeometry *v35; // rcx
  _DWORD *v36; // r8
  unsigned int v37; // edx
  _BYTE *v38; // rcx
  unsigned int m; // eax
  __int64 v40; // rcx
  __int64 *v41; // rdx
  __int64 v42; // rax
  __int64 v43; // rax
  float v44; // xmm1_4
  float v45; // xmm0_4
  int v46; // ecx
  unsigned int v47; // eax
  float v48; // xmm1_4
  __m128 *v49; // rdi
  const struct D2D_SIZE_F *v50; // rdx
  char v51; // cl
  struct CMILMatrix *v52; // r8
  void (__fastcall *v53)(CComponentTransform3D *, const struct D2D_SIZE_F *, struct CMILMatrix *, __int64); // rax
  __int32 v54; // r10d
  __m128 v55; // xmm15
  __m128 v56; // xmm14
  __m128 v57; // xmm13
  __m128 v58; // xmm12
  char v59; // r11
  float v60; // xmm9_4
  __int32 v61; // xmm11_4
  struct tagRECT v62; // xmm2
  __m128 v63; // xmm5
  __m128 v64; // xmm3
  __m128 v65; // xmm4
  __m128 v66; // xmm10
  __m128 v67; // xmm5
  float v68; // xmm10_4
  char v69; // dl
  float v70; // xmm2_4
  float v71; // xmm1_4
  float v72; // xmm3_4
  float v73; // xmm5_4
  signed __int32 ShapeData; // eax
  CRectanglesShape *v76; // r15
  signed __int32 TightBounds; // eax
  __int64 (__fastcall *v78)(__int64, struct D2D_RECT_F *, __int64); // rax
  struct D2D_RECT_F *v79; // rcx
  unsigned __int64 v80; // rsi
  __int64 v81; // rcx
  __int64 (__fastcall *v82)(); // rax
  signed __int32 v83; // eax
  char v84; // r10
  char v85; // r11
  unsigned int v86; // r8d
  _BYTE *v87; // rcx
  unsigned int k; // eax
  __int64 v89; // rcx
  __int64 *v90; // r8
  __int64 v91; // rcx
  __int64 (__fastcall *v92)(); // rax
  float v93; // edx
  float *v94; // rcx
  float v95; // xmm5_4
  float v96; // xmm4_4
  float v97; // xmm0_4
  float v98; // xmm10_4
  float v99; // xmm11_4
  float v100; // xmm12_4
  float v101; // xmm1_4
  float v102; // xmm3_4
  __int64 v103; // rcx
  _BYTE *v104; // rax
  float **v105; // rdi
  float *v106; // rdi
  __int64 (__fastcall *v107)(); // rax
  float v108; // xmm15_4
  float v109; // xmm13_4
  float v110; // xmm11_4
  float v111; // xmm4_4
  float v112; // xmm14_4
  float v113; // xmm12_4
  float v114; // xmm10_4
  float v115; // xmm3_4
  float v116; // xmm5_4
  char v117; // cl
  __m128 v118; // xmm12
  __m128 v119; // xmm14
  __m128 v120; // xmm15
  __m128 v121; // xmm13
  __m128 v122; // xmm12
  __m128 v123; // xmm14
  __m128 v124; // xmm12
  __m128 v125; // xmm15
  __m128 v126; // xmm15
  __m128 v127; // xmm15
  __m128 v128; // xmm13
  __m128 v129; // xmm15
  __m128 v130; // xmm13
  __m128 v131; // xmm13
  float v132; // xmm0_4
  __m128 v133; // xmm14
  __m128 v134; // xmm14
  __m128 v135; // xmm14
  CPolygonShape *(__fastcall *v136)(CPolygonShape *, char); // rax
  float v137; // xmm2_4
  float v138; // xmm0_4
  float v139; // xmm5_4
  FLOAT top; // xmm1_4
  float v141; // xmm4_4
  FLOAT right; // xmm1_4
  float v143; // xmm3_4
  FLOAT bottom; // xmm1_4
  int v145; // ecx
  unsigned int v146; // eax
  char IsTranslateAndScaleIgnore; // al
  float v148; // xmm5_4
  __m128 v149; // xmm12
  float v150; // xmm0_4
  CVisual *v151; // rcx
  struct Windows::Foundation::Numerics::float4x4 *v152; // r8
  bool v153; // al
  __int64 v154; // rax
  struct CTreeEffect *(__fastcall *v155)(CLayerVisual *); // rax
  __int64 *TreeEffect; // rax
  signed __int32 Bounds; // eax
  unsigned __int64 v158; // rcx
  __int64 (__fastcall *v159)(); // rax
  const struct CMILMatrix *Matrix; // rax
  __int64 v161; // rdi
  __m128 v162; // [rsp+38h] [rbp-D0h] BYREF
  __m256i v163; // [rsp+48h] [rbp-C0h]
  _BYTE v164[20]; // [rsp+68h] [rbp-A0h]
  char v165; // [rsp+88h] [rbp-80h]
  char v166; // [rsp+89h] [rbp-7Fh]
  CPolygonShape *v167[2]; // [rsp+98h] [rbp-70h] BYREF
  __int128 v168; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v169; // [rsp+B8h] [rbp-50h]
  __int128 v170; // [rsp+C8h] [rbp-40h]
  __m128 v171; // [rsp+D8h] [rbp-30h]
  int v172; // [rsp+E8h] [rbp-20h]
  __m128 v173; // [rsp+F8h] [rbp-10h]
  float v174[4]; // [rsp+108h] [rbp+0h] BYREF
  __m128 v175; // [rsp+118h] [rbp+10h] BYREF
  __m128 v176; // [rsp+128h] [rbp+20h]
  __m128 v177; // [rsp+138h] [rbp+30h]
  __m128 v178; // [rsp+148h] [rbp+40h]
  __m128 v179; // [rsp+158h] [rbp+50h]
  __m128 v180; // [rsp+168h] [rbp+60h]
  __m128 v181[4]; // [rsp+178h] [rbp+70h] BYREF
  int v182; // [rsp+1B8h] [rbp+B0h]
  struct D2D_RECT_F v183; // [rsp+1C8h] [rbp+C0h] BYREF
  __m128i v184; // [rsp+1D8h] [rbp+D0h] BYREF
  struct tagRECT v185; // [rsp+1E8h] [rbp+E0h] BYREF
  __m128 v186; // [rsp+1F8h] [rbp+F0h] BYREF
  __int64 v187; // [rsp+208h] [rbp+100h]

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
  v103 = (unsigned int)v12[1];
  v104 = v12 + 2;
  for ( i = 0LL; (unsigned int)i < (unsigned int)v103; ++v104 )
  {
    if ( *v104 == 9 )
    {
      break;
    }
    i = (unsigned int)(i + 1);
  }
  if ( (unsigned int)i >= (unsigned int)v103 )
  {
    v105 = 0LL;
  }
  else
  {
    v105 = (float **)((char *)v12 + v103 + 8LL * (unsigned int)i - (((_BYTE)v103 + 15) & 7) + 15);
  }
  v106 = *v105;
  v107 = *(__int64 (__fastcall **)())(*(_QWORD *)v106 + 64LL);
  if ( v107 == CEffectGroupGeneratedT<CEffectGroup,CEffect>::IsOfType )
  {
    goto LABEL_159;
  }
  if ( (char *)v107 == (char *)CMatrixTransform3D::IsOfType )
  {
    if ( !CTransform3DGeneratedT<CTransform3D,CEffect>::IsOfType((__int64)v106, 56) )
    {
      goto LABEL_10;
    }
LABEL_159:
    v13 = v106[20];
    goto LABEL_10;
  }
  if ( ((unsigned __int8 (__fastcall *)(float *, __int64, __int64, __int64 (__fastcall *)()))v107)(
         v106,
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
  v165 = 0;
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
    v165 = 1;
  }
LABEL_21:
  v18 = *(_QWORD *)this;
  v19 = (const __m128i *)((char *)this + 176);
  v184 = 0LL;
  v20 = *(__int64 (__fastcall **)(CLayerVisual *, const __m128i *, __m128i *))(v18 + 320);
  if ( v20 != CVisual::GetBoundsWithEffects )
  {
    v20(this, (const __m128i *)this + 11, &v184);
    goto LABEL_30;
  }
  v21 = (_DWORD *)*((_QWORD *)this + 29);
  v184 = *v19;
  if ( (*v21 & 0x800000) == 0 )
  {
    v28 = (*(__int64 (__fastcall **)(CVisual *))(*(_QWORD *)this + 224LL))(this);
LABEL_29:
    if ( v28 )
    {
      v166 = *((_BYTE *)this + 704);
      *(_QWORD *)v174 = 0LL;
      if ( (CVisual::GetEffectiveSize(this, v174, &v174[1]) || v166)
        && ((v154 = *(_QWORD *)this,
             v175.m128_u64[0] = *(_QWORD *)v174,
             v155 = *(struct CTreeEffect *(__fastcall **)(CLayerVisual *))(v154 + 224),
             v155 != CLayerVisual::GetTreeEffect)
          ? (TreeEffect = (__int64 *)v155(this))
          : (TreeEffect = (__int64 *)CLayerVisual::GetTreeEffect(this)),
            Bounds = CTreeEffect::GetBounds(TreeEffect, v19, &v175, &v184),
            Bounds < 0) )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Bounds, 0x18E3u, 0LL);
      }
      else if ( TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::IsInfinite((float *)v184.m128i_i32) )
      {
        v184 = *v19;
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
  v82 = *(__int64 (__fastcall **)())(*(_QWORD *)v27 + 64LL);
  if ( v82 == CEffectGroupGeneratedT<CEffectGroup,CEffect>::IsOfType )
  {
    if ( !CEffectGeneratedT<CEffect,CPropertyChangeResource>::IsOfType(v27, 59) )
    {
      goto LABEL_30;
    }
  }
  else if ( !((unsigned __int8 (__fastcall *)(__int64, __int64))v82)(v27, 59LL) )
  {
    goto LABEL_30;
  }
  v83 = CFilterEffect::GetBounds(v27, (const __m128i *)this + 11, (__int64)&v184);
  if ( v83 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v83, 0x18CFu, 0LL);
  }
LABEL_30:
  v31 = 0LL;
  v32 = *((_DWORD *)this + 48);
  v33 = *((_DWORD *)this + 49);
  *(__m128i *)v15 = v184;
  *((_DWORD *)this + 42) = v32;
  *((_DWORD *)this + 43) = v33;
  v34 = (_DWORD *)*((_QWORD *)this + 29);
  if ( (*v34 & 0x800000) == 0 )
  {
    goto LABEL_31;
  }
  v86 = v34[1];
  v87 = v34 + 2;
  for ( k = 0; k < v86; ++v87 )
  {
    if ( *v87 == 9 )
    {
      break;
    }
    ++k;
  }
  v89 = (unsigned int)v34[1];
  if ( k >= (unsigned int)v89 )
  {
    v90 = 0LL;
  }
  else
  {
    v90 = (__int64 *)((char *)v34 + 8LL * k - (((_BYTE)v89 + 15) & 7) + v89 + 15);
  }
  v91 = *v90;
  v173.m128_u64[0] = v91;
  v92 = *(__int64 (__fastcall **)())(*(_QWORD *)v91 + 64LL);
  if ( v92 == CEffectGroupGeneratedT<CEffectGroup,CEffect>::IsOfType )
  {
    if ( CEffectGeneratedT<CEffect,CPropertyChangeResource>::IsOfType(v91, 171) )
    {
LABEL_140:
      v31 = (CTransform3D *)v173.m128_u64[0];
      goto LABEL_31;
    }
  }
  else if ( ((unsigned __int8 (__fastcall *)(__int64, __int64))v92)(v91, 171LL) )
  {
    goto LABEL_140;
  }
  v158 = v173.m128_u64[0];
  v159 = *(__int64 (__fastcall **)())(*(_QWORD *)v173.m128_u64[0] + 64LL);
  if ( v159 == CEffectGroupGeneratedT<CEffectGroup,CEffect>::IsOfType )
  {
    goto LABEL_282;
  }
  if ( ((unsigned __int8 (__fastcall *)(unsigned __int64, __int64))v159)(v173.m128_u64[0], 56LL) )
  {
    v158 = v173.m128_u64[0];
LABEL_282:
    v31 = *(CTransform3D **)(v158 + 88);
  }
LABEL_31:
  if ( v31 )
  {
    Matrix = CTransform3D::GetMatrix(v31, (const struct D2D_SIZE_F *)this + 18, v29, v30);
    v162 = *(__m128 *)Matrix;
    v163 = *(__m256i *)((char *)Matrix + 16);
    *(_OWORD *)v164 = *((_OWORD *)Matrix + 3);
    *(_DWORD *)&v164[16] = *((_DWORD *)Matrix + 16);
    if ( v165 || !*((_DWORD *)this + 28) )
    {
      v168 = _xmm;
      v169 = _xmm;
      v171 = *(__m128 *)&_xmm.r;
      v170 = 0LL;
      v172 = 10657;
      CMILMatrix::Multiply(&v162, (__m128 *)&v168);
    }
    CMILMatrix::Transform3DBoundsHelper<0>((__int64)&v162, (float *)this + 38, (float *)this + 38);
  }
  v35 = (CGeometry *)*((_QWORD *)this + 31);
  if ( !v35 || *((char *)this + 105) < 0 || *((_DWORD *)this + 28) )
  {
    goto LABEL_33;
  }
  v167[0] = 0LL;
  LOBYTE(v167[1]) = 0;
  v183 = 0LL;
  ShapeData = CGeometry::GetShapeData(v35, (const struct D2D_SIZE_F *)this + 18, v167);
  v9 = ShapeData;
  if ( ShapeData < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ShapeData, 0x66u, 0LL);
LABEL_185:
    v76 = v167[0];
    goto LABEL_187;
  }
  v76 = v167[0];
  TightBounds = -2003304309;
  if ( v167[0] )
  {
    v78 = *(__int64 (__fastcall **)(__int64, struct D2D_RECT_F *, __int64))(*(_QWORD *)v167[0] + 48LL);
    if ( v78 == CRectanglesShape::GetTightBounds )
    {
      v79 = (struct D2D_RECT_F *)*((_QWORD *)v167[0] + 2);
      if ( *((struct D2D_RECT_F **)v167[0] + 3) != v79 )
      {
        v80 = 1LL;
        v183 = *v79;
        v81 = *((_QWORD *)v167[0] + 2);
        if ( (unsigned __int64)((*((_QWORD *)v167[0] + 3) - v81) >> 4) > 1 )
        {
          v161 = 16LL;
          do
          {
            TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::UnionUnsafe(
              &v183.left,
              (float *)(v81 + v161));
            v81 = *((_QWORD *)v76 + 2);
            v161 += 16LL;
            ++v80;
          }
          while ( v80 < (*((_QWORD *)v76 + 3) - v81) >> 4 );
          v76 = v167[0];
          v15 = (float *)((char *)this + 152);
        }
      }
      goto LABEL_99;
    }
    if ( (char *)v78 == (char *)CRegionShape::GetTightBounds )
    {
      v185 = 0LL;
      if ( FastRegion::CRegion::GetBoundingRect((LONG **)v167[0] + 2, &v185) )
      {
        v183.left = (float)v185.left;
        v183.top = (float)v185.top;
        v183.right = (float)v185.right;
        v183.bottom = (float)v185.bottom;
      }
      v76 = v167[0];
      v9 = 0;
      goto LABEL_189;
    }
    if ( (char *)v78 == (char *)CRoundedRectangleShape::GetTightBounds )
    {
      TightBounds = CRoundedRectangleShape::GetTightBounds(v167[0], &v183, 0LL);
    }
    else
    {
      TightBounds = v78((__int64)v167[0], &v183, 0LL);
    }
    v173.m128_i32[0] = TightBounds;
    v9 = TightBounds;
    if ( TightBounds < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, TightBounds, 0x140u, 0LL);
      TightBounds = v9;
LABEL_184:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, TightBounds, 0x67u, 0LL);
      goto LABEL_185;
    }
    v76 = v167[0];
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
  LODWORD(v183.left) = _xmm;
  LODWORD(v183.bottom) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 255).m128_u32[0];
  LODWORD(v183.top) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 85).m128_u32[0];
  LODWORD(v183.right) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 170).m128_u32[0];
LABEL_99:
  v9 = 0;
LABEL_189:
  if ( LOBYTE(v167[1]) && v76 )
  {
    v136 = **(CPolygonShape *(__fastcall ***)(CPolygonShape *, char))v76;
    if ( v136 == CRectanglesShape::`scalar deleting destructor' )
    {
      CRectanglesShape::~CRectanglesShape(v76);
      CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Free(v76);
    }
    else if ( v136 == CRoundedRectangleShape::`vector deleting destructor' )
    {
      CRoundedRectangleShape::~CRoundedRectangleShape(v76);
      CThreadLocalObjectCache<CRoundedRectangleShape,CRoundedRectangleShape>::Free(v76);
    }
    else if ( v136 == CPolygonShape::`scalar deleting destructor' )
    {
      CPolygonShape::`scalar deleting destructor'(v76, 1);
    }
    else
    {
      v136(v76, 1);
    }
  }
  v167[0] = 0LL;
  LOBYTE(v167[1]) = 0;
  if ( (v9 & 0x80000000) != 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x60Du, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x574u, 0LL);
    return v9;
  }
  v137 = v15[4];
  v138 = v15[5];
  if ( v183.left > *v15 )
  {
    *v15 = v183.left;
  }
  v139 = v15[1];
  top = v183.top;
  if ( v183.top > v139 )
  {
    v15[1] = v183.top;
    v139 = top;
  }
  v141 = v15[2];
  right = v183.right;
  if ( v141 > v183.right )
  {
    v15[2] = v183.right;
    v141 = right;
  }
  v143 = v15[3];
  bottom = v183.bottom;
  if ( v143 > v183.bottom )
  {
    v15[3] = v183.bottom;
    v143 = bottom;
  }
  v145 = (v138 <= v137) + 1;
  if ( v141 > *v15 )
  {
    v145 = v138 <= v137;
  }
  v146 = v145 + 1;
  if ( v143 > v139 )
  {
    v146 = v145;
  }
  if ( v146 > 1 )
  {
    *((_QWORD *)v15 + 2) = 0LL;
    *((_QWORD *)v15 + 1) = 0LL;
    *(_QWORD *)v15 = 0LL;
  }
LABEL_33:
  v36 = (_DWORD *)*((_QWORD *)this + 29);
  if ( (*v36 & 0x8000000) != 0 )
  {
    v37 = v36[1];
    v38 = v36 + 2;
    for ( m = 0; m < v37; ++v38 )
    {
      if ( *v38 == 5 )
      {
        break;
      }
      ++m;
    }
    v40 = (unsigned int)v36[1];
    if ( m >= (unsigned int)v40 )
    {
      v41 = 0LL;
    }
    else
    {
      v41 = (__int64 *)((char *)v36 + 8LL * m - (((_BYTE)v40 + 15) & 7) + v40 + 15);
    }
    v42 = *v41;
    if ( *v41 )
    {
      *(_OWORD *)(v42 + 80) = *(_OWORD *)((char *)this + 152);
      *(_QWORD *)(v42 + 96) = *((_QWORD *)this + 21);
    }
  }
  v43 = *((_QWORD *)this + 28);
  if ( (*(_DWORD *)(v43 + 4) & 0x8000000) != 0 )
  {
    v93 = *(float *)(v43 + 12);
    v94 = (float *)(v43 + 12);
    if ( (LODWORD(v93) & 0x7F000000) != 0x5000000 )
    {
      do
      {
        v94 = (float *)((char *)v94 + (LODWORD(v93) & 0xFFFFFF) + 4);
        v93 = *v94;
      }
      while ( (*(_DWORD *)v94 & 0x7F000000) != 0x5000000 );
    }
    v44 = v94[1];
  }
  else
  {
    v44 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  }
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(fminf(1.0, fmaxf(v44, 0.0))) & _xmm) >= 0.0000011920929 )
  {
    v45 = *((float *)this + 43);
    v46 = (v45 <= *((float *)this + 42)) + 1;
    if ( *((float *)this + 40) > *((float *)this + 38) )
    {
      v46 = v45 <= *((float *)this + 42);
    }
    v47 = v46 + 1;
    if ( *((float *)this + 41) > *((float *)this + 39) )
    {
      v47 = v46;
    }
    if ( v47 > 1 )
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
    v172 = 0;
    v169 = _xmm;
    v171 = *(__m128 *)&_xmm.r;
    v48 = *((float *)this + 32);
    LOBYTE(v172) = -86;
    *(_WORD *)((char *)&v172 + 1) = 41;
    v168 = _xmm;
    v170 = _xmm;
    if ( v48 != 0.0 || *((float *)this + 33) != 0.0 || *((float *)this + 31) != 0.0 )
    {
      a4 = 1;
      v171.m128_u64[0] = __PAIR64__(*((_DWORD *)this + 33), LODWORD(v48));
      v171.m128_i32[2] = *((_DWORD *)this + 31);
      LOBYTE(v172) = -88;
    }
    v49 = (__m128 *)*((_QWORD *)this + 30);
    if ( !v49 )
    {
LABEL_82:
      if ( !a3 )
      {
        if ( a4 )
        {
          CMILMatrix::Transform3DBoundsHelper<0>((__int64)&v168, (float *)this + 38, (float *)this + 38);
        }
        goto LABEL_85;
      }
      v151 = (CVisual *)*((_QWORD *)this + 11);
      *(_DWORD *)&v164[16] = 0;
      CVisual::EnsureWorldTransform(v151, a2, (struct CMILMatrix *)&v162, 0LL, 0LL);
      v153 = Windows::Foundation::Numerics::invert((Windows::Foundation::Numerics *)&v162, &v162, v152);
      v164[16] &= 3u;
      v164[17] &= 0xC0u;
      if ( v153 )
      {
        v182 = 0;
        CVisual::EnsureWorldTransform(a3, a2, (struct CMILMatrix *)v181, 0LL, 0LL);
        if ( a4 )
        {
          CMILMatrix::Multiply((__m128 *)&v168, v181, (struct CMILMatrix *)v181);
        }
        v187 = 0LL;
        v186 = 0LL;
        CMILMatrix::Transform3DBoundsHelper<0>((__int64)v181, (float *)this + 38, v186.m128_f32);
        CMILMatrix::Transform3DBoundsHelper<0>((__int64)&v162, v186.m128_f32, (float *)this + 38);
        goto LABEL_85;
      }
      goto LABEL_89;
    }
    v50 = (const struct D2D_SIZE_F *)((char *)this + 144);
    v51 = v49[2].m128_i8[8] & 1;
    if ( this != (CVisual *)-144LL )
    {
      if ( (v49[2].m128_i8[8] & 1) == 0
        && v49[9].m128_i8[12]
        && (v49[9].m128_f32[1] != v50->width || v49[9].m128_f32[2] != *((float *)this + 37)) )
      {
        v51 = 1;
      }
      *(struct D2D_SIZE_F *)&v49[9].m128_i16[2] = *v50;
    }
    if ( v51 )
    {
      v52 = (struct CMILMatrix *)&v49[5];
      v53 = *(void (__fastcall **)(CComponentTransform3D *, const struct D2D_SIZE_F *, struct CMILMatrix *, __int64))(v49->m128_u64[0] + 200);
      if ( v53 == CComponentTransform3D::GetRealization )
      {
        CComponentTransform3D::GetRealization((CComponentTransform3D *)v49, v50, v52, 1LL);
      }
      else if ( (char *)v53 == (char *)CMatrixTransform::GetRealization )
      {
        CMatrixTransform::GetRealization((CMatrixTransform *)v49, v50, v52);
      }
      else if ( (char *)v53 == (char *)CMatrixTransform3D::GetRealization )
      {
        CMatrixTransform3D::GetRealization((CMatrixTransform3D *)v49, v50, v52);
      }
      else
      {
        v53((CComponentTransform3D *)v49, v50, v52, 1LL);
      }
      v49[2].m128_i32[2] &= ~1u;
    }
    v54 = v49[9].m128_i32[0];
    v55 = v49[5];
    v56 = v49[6];
    v162 = v55;
    *(__m128 *)v163.m256i_i8 = v56;
    *(_DWORD *)&v164[16] = v54;
    v57 = v49[7];
    v58 = v49[8];
    *(__m128 *)&v163.m256i_u64[2] = v57;
    *(__m128 *)v164 = v58;
    if ( (char)((_BYTE)v54 << 6) >> 6 == 1 )
    {
      v60 = FLOAT_0_000081380211;
      v185.left = _mm_shuffle_ps(v58, v58, 255).m128_u32[0];
      v68 = v58.m128_f32[0];
      LODWORD(v167[0]) = _mm_shuffle_ps(v58, v58, 85).m128_u32[0];
      v186.m128_i32[0] = _mm_shuffle_ps(v57, v57, 85).m128_u32[0];
      LODWORD(v183.left) = _mm_shuffle_ps(v58, v58, 170).m128_u32[0];
      v179.m128_i32[0] = _mm_shuffle_ps(v56, v56, 255).m128_u32[0];
      v173.m128_i32[0] = _mm_shuffle_ps(v57, v57, 170).m128_u32[0];
      v175.m128_i32[0] = _mm_shuffle_ps(v56, v56, 85).m128_u32[0];
      v177.m128_i32[0] = _mm_shuffle_ps(v56, v56, 170).m128_u32[0];
      v176.m128_i32[0] = _mm_shuffle_ps(v55, v55, 170).m128_u32[0];
      v180.m128_i32[0] = v57.m128_i32[0];
      v178.m128_i32[0] = _mm_shuffle_ps(v55, v55, 255).m128_u32[0];
      v184.m128i_i32[0] = v55.m128_i32[0];
      v61 = _mm_shuffle_ps(v57, v57, 255).m128_u32[0];
      goto LABEL_107;
    }
    if ( (char)((_BYTE)v54 << 6) >> 6 < 0 )
    {
      goto LABEL_128;
    }
    v59 = v164[17];
    v60 = FLOAT_0_000081380211;
    v61 = _mm_shuffle_ps(v57, v57, 255).m128_u32[0];
    if ( (char)(16 * v164[17]) >> 6 == 1 )
    {
      v180 = v57;
      v185.left = _mm_shuffle_ps(v58, v58, 255).m128_u32[0];
      v183 = (struct D2D_RECT_F)_mm_shuffle_ps(v58, v58, 170);
      *(__m128 *)v167 = _mm_shuffle_ps(v58, v58, 85);
      v173 = _mm_shuffle_ps(v57, v57, 170);
      v186 = _mm_shuffle_ps(v57, v57, 85);
      v177 = _mm_shuffle_ps(v56, v56, 170);
      v179.m128_i32[0] = _mm_shuffle_ps(v56, v56, 255).m128_u32[0];
      v178.m128_i32[0] = _mm_shuffle_ps(v55, v55, 255).m128_u32[0];
      goto LABEL_149;
    }
    v180.m128_i32[0] = v57.m128_i32[0];
    v62 = (struct tagRECT)_mm_shuffle_ps(v58, v58, 255);
    v63 = _mm_shuffle_ps(v57, v57, 85);
    v64 = _mm_shuffle_ps(v56, v56, 255);
    v65 = _mm_shuffle_ps(v55, v55, 255);
    v185 = v62;
    v186 = v63;
    v179 = v64;
    v178 = v65;
    if ( (char)(16 * v164[17]) >> 6 < 0 )
    {
LABEL_67:
      if ( (char)(16 * v54) >> 6 != 1 )
      {
        v66 = _mm_shuffle_ps(v55, v55, 170);
        v67 = _mm_shuffle_ps(v56, v56, 170);
        v176 = v66;
        v177 = v67;
        if ( (char)(16 * v54) >> 6 < 0 )
        {
LABEL_69:
          if ( (char)(4 * v54) >> 6 != 1 )
          {
            if ( (char)(4 * v54) >> 6 < 0 )
            {
              v175 = _mm_shuffle_ps(v56, v56, 85);
              v184 = (__m128i)v55;
              goto LABEL_72;
            }
            IsTranslateAndScaleIgnore = CMILMatrix::IsTranslateAndScaleIgnoreZ<1>((__int64)&v162);
            v175 = (__m128)v163.m256i_u32[1];
            v184 = (__m128i)v162.m128_u32[0];
            if ( IsTranslateAndScaleIgnore
              && COERCE_FLOAT(COERCE_UNSIGNED_INT(v162.m128_f32[0] - 1.0) & _xmm) < 0.000081380211
              && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v163.m256i_i32[1] - 1.0) & _xmm) < 0.000081380211 )
            {
              LOBYTE(v54) = v164[16] | 0x30;
              v58 = *(__m128 *)v164;
              v61 = v163.m256i_i32[7];
              v57 = *(__m128 *)&v163.m256i_u64[2];
              v56 = *(__m128 *)v163.m256i_i8;
              v55 = v162;
              v185 = (struct tagRECT)*(unsigned int *)&v164[12];
              v186 = (__m128)v163.m256i_u32[5];
              v180 = (__m128)v163.m256i_u32[4];
              v179 = (__m128)v163.m256i_u32[3];
              v178 = (__m128)v162.m128_u32[3];
              v176 = (__m128)v162.m128_u32[2];
              v177 = (__m128)v163.m256i_u32[2];
LABEL_72:
              v68 = v58.m128_f32[0];
              v173 = _mm_shuffle_ps(v57, v57, 170);
              if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v173.m128_f32[0] - 1.0) & _xmm) < 0.000081380211
                && COERCE_FLOAT(COERCE_UNSIGNED_INT(v58.m128_f32[0] - 0.0) & _xmm) < 0.000081380211 )
              {
                *(__m128 *)v167 = _mm_shuffle_ps(v58, v58, 85);
                if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)v167 - 0.0) & _xmm) >= 0.000081380211 )
                {
                  LODWORD(v183.left) = _mm_shuffle_ps(v58, v58, 170).m128_u32[0];
                  v164[16] = v54 & 0xFC | 1;
                  goto LABEL_107;
                }
                v183 = (struct D2D_RECT_F)_mm_shuffle_ps(v58, v58, 170);
                if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v183.left - 0.0) & _xmm) >= 0.000081380211 )
                {
                  v164[16] = v54 & 0xFC | 1;
                  goto LABEL_107;
                }
LABEL_128:
                v55 = (__m128)v168;
                v56 = (__m128)v169;
                v57 = (__m128)v170;
                v58 = v171;
                *(_DWORD *)&v164[16] = v172;
                goto LABEL_81;
              }
              LODWORD(v183.left) = _mm_shuffle_ps(v58, v58, 170).m128_u32[0];
              LODWORD(v167[0]) = _mm_shuffle_ps(v58, v58, 85).m128_u32[0];
LABEL_74:
              v164[16] = v54 & 0xFC | 1;
              goto LABEL_107;
            }
            v68 = *(float *)v164;
            v58 = *(__m128 *)v164;
            v61 = v163.m256i_i32[7];
            v57 = *(__m128 *)&v163.m256i_u64[2];
            v56 = *(__m128 *)v163.m256i_i8;
            v55 = v162;
            v185 = (struct tagRECT)*(unsigned int *)&v164[12];
            *(_OWORD *)v167 = *(unsigned int *)&v164[4];
            v186 = (__m128)v163.m256i_u32[5];
            v180 = (__m128)v163.m256i_u32[4];
            v179 = (__m128)v163.m256i_u32[3];
            v183 = (struct D2D_RECT_F)*(unsigned int *)&v164[8];
            v178 = (__m128)v162.m128_u32[3];
            v173 = (__m128)v163.m256i_u32[6];
            v176 = (__m128)v162.m128_u32[2];
            v177 = (__m128)v163.m256i_u32[2];
            v164[16] = v164[16] & 0xCC | 0x11;
LABEL_107:
            if ( CMILMatrix::IsIdentity<1>((__int64)&v168) )
            {
              goto LABEL_81;
            }
            if ( !CMILMatrix::IsTranslate<1>((__int64)&v168) )
            {
              if ( !CMILMatrix::IsTranslate<1>((__int64)&v162) )
              {
                if ( !CMILMatrix::IsTranslateAndScale<1>((__int64)&v168) )
                {
                  if ( CMILMatrix::IsPure2DUniformZ<1>((__int64)&v162)
                    && CMILMatrix::IsPure2DUniformZ<1>((__int64)&v168) )
                  {
                    *(_QWORD *)&v164[12] = 0x28083F800000LL;
                    *(_OWORD *)&v163.m256i_u64[1] = 0uLL;
                    v163.m256i_i32[7] = 0;
                    v118 = *(__m128 *)v164;
                    v119 = *(__m128 *)v163.m256i_i8;
                    v120 = (__m128)v162.m128_u64[0];
                    v119.m128_f32[0] = (float)(*(float *)&v168 * *(float *)v163.m256i_i32)
                                     + (float)(*(float *)&v169 * *(float *)&v163.m256i_i32[1]);
                    v120.m128_f32[0] = (float)(*(float *)&v169 * v162.m128_f32[1])
                                     + (float)(*(float *)&v168 * v162.m128_f32[0]);
                    v118.m128_f32[0] = (float)((float)(*(float *)&v169 * *(float *)&v164[4])
                                             + (float)(*(float *)&v168 * *(float *)v164))
                                     + v171.m128_f32[0];
                    v121 = _mm_shuffle_ps(*(__m128 *)&v163.m256i_u64[2], *(__m128 *)&v163.m256i_u64[2], 210);
                    v122 = _mm_shuffle_ps(v118, v118, 225);
                    v121.m128_f32[0] = *(float *)&v163.m256i_i32[6] * *((float *)&v170 + 2);
                    v122.m128_f32[0] = (float)((float)(*((float *)&v169 + 1) * *(float *)&v164[4])
                                             + (float)(*((float *)&v168 + 1) * *(float *)v164))
                                     + v171.m128_f32[1];
                    v123 = _mm_shuffle_ps(v119, v119, 225);
                    v124 = _mm_shuffle_ps(v122, v122, 198);
                    v123.m128_f32[0] = (float)(*((float *)&v169 + 1) * *(float *)&v163.m256i_i32[1])
                                     + (float)(*((float *)&v168 + 1) * *(float *)v163.m256i_i32);
                    v125 = _mm_shuffle_ps(v120, v120, 225);
                    v125.m128_f32[0] = (float)(*((float *)&v169 + 1) * v162.m128_f32[1])
                                     + (float)(*((float *)&v168 + 1) * v162.m128_f32[0]);
                    v57 = _mm_shuffle_ps(v121, v121, 201);
                    v124.m128_f32[0] = (float)(*((float *)&v170 + 2) * *(float *)&v164[8]) + v171.m128_f32[2];
                    v56 = _mm_shuffle_ps(v123, v123, 225);
                    v58 = _mm_shuffle_ps(v124, v124, 201);
                    v55 = _mm_shuffle_ps(v125, v125, 225);
                    *(__m128 *)v164 = v58;
                    *(__m128 *)&v163.m256i_u64[2] = v57;
                    *(__m128 *)v163.m256i_i8 = v56;
                    v162 = v55;
                  }
                  else
                  {
                    *(_DWORD *)&v164[16] = 0;
                    v55 = _mm_add_ps(
                            _mm_add_ps(
                              _mm_mul_ps(_mm_shuffle_ps(v162, v162, 255), v171),
                              _mm_mul_ps(_mm_shuffle_ps(v162, v162, 85), (__m128)v169)),
                            _mm_add_ps(
                              _mm_mul_ps(_mm_shuffle_ps(v162, v162, 170), (__m128)v170),
                              _mm_mul_ps(_mm_shuffle_ps(v162, v162, 0), (__m128)v168)));
                    v56 = _mm_add_ps(
                            _mm_add_ps(
                              _mm_mul_ps(_mm_shuffle_ps(*(__m128 *)v163.m256i_i8, *(__m128 *)v163.m256i_i8, 255), v171),
                              _mm_mul_ps(
                                _mm_shuffle_ps(*(__m128 *)v163.m256i_i8, *(__m128 *)v163.m256i_i8, 85),
                                (__m128)v169)),
                            _mm_add_ps(
                              _mm_mul_ps(
                                _mm_shuffle_ps(*(__m128 *)v163.m256i_i8, *(__m128 *)v163.m256i_i8, 170),
                                (__m128)v170),
                              _mm_mul_ps(
                                _mm_shuffle_ps(*(__m128 *)v163.m256i_i8, *(__m128 *)v163.m256i_i8, 0),
                                (__m128)v168)));
                    v57 = _mm_add_ps(
                            _mm_add_ps(
                              _mm_mul_ps(
                                _mm_shuffle_ps(*(__m128 *)&v163.m256i_u64[2], *(__m128 *)&v163.m256i_u64[2], 255),
                                v171),
                              _mm_mul_ps(
                                _mm_shuffle_ps(*(__m128 *)&v163.m256i_u64[2], *(__m128 *)&v163.m256i_u64[2], 85),
                                (__m128)v169)),
                            _mm_add_ps(
                              _mm_mul_ps(
                                _mm_shuffle_ps(*(__m128 *)&v163.m256i_u64[2], *(__m128 *)&v163.m256i_u64[2], 170),
                                (__m128)v170),
                              _mm_mul_ps(
                                _mm_shuffle_ps(*(__m128 *)&v163.m256i_u64[2], *(__m128 *)&v163.m256i_u64[2], 0),
                                (__m128)v168)));
                    v58 = _mm_add_ps(
                            _mm_add_ps(
                              _mm_mul_ps(_mm_shuffle_ps(*(__m128 *)v164, *(__m128 *)v164, 255), v171),
                              _mm_mul_ps(_mm_shuffle_ps(*(__m128 *)v164, *(__m128 *)v164, 85), (__m128)v169)),
                            _mm_add_ps(
                              _mm_mul_ps(_mm_shuffle_ps(*(__m128 *)v164, *(__m128 *)v164, 170), (__m128)v170),
                              _mm_mul_ps(_mm_shuffle_ps(*(__m128 *)v164, *(__m128 *)v164, 0), (__m128)v168)));
                  }
                  goto LABEL_81;
                }
                if ( v60 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v168 - 1.0) & _xmm)
                  || v60 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)&v169 + 1) - 1.0) & _xmm)
                  || v60 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)&v170 + 2) - 1.0) & _xmm) )
                {
                  v108 = v162.m128_f32[0] * *(float *)&v168;
                  v109 = *(float *)v163.m256i_i32 * *(float *)&v168;
                  v110 = *(float *)&v163.m256i_i32[4] * *(float *)&v168;
                  v111 = *(float *)v164 * *(float *)&v168;
                  v112 = v162.m128_f32[1] * *((float *)&v169 + 1);
                  v113 = *(float *)&v163.m256i_i32[1] * *((float *)&v169 + 1);
                  v114 = *(float *)&v163.m256i_i32[5] * *((float *)&v169 + 1);
                  v115 = *(float *)&v164[4] * *((float *)&v169 + 1);
                  v162.m128_f32[0] = v162.m128_f32[0] * *(float *)&v168;
                  *(float *)v163.m256i_i32 = *(float *)v163.m256i_i32 * *(float *)&v168;
                  *(float *)&v163.m256i_i32[4] = *(float *)&v163.m256i_i32[4] * *(float *)&v168;
                  *(float *)v164 = *(float *)v164 * *(float *)&v168;
                  v162.m128_f32[1] = v162.m128_f32[1] * *((float *)&v169 + 1);
                  *(float *)&v163.m256i_i32[1] = *(float *)&v163.m256i_i32[1] * *((float *)&v169 + 1);
                  *(float *)&v163.m256i_i32[5] = *(float *)&v163.m256i_i32[5] * *((float *)&v169 + 1);
                  *(float *)&v164[4] = *(float *)&v164[4] * *((float *)&v169 + 1);
                  if ( v60 > COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)&v170 + 2) - 1.0) & _xmm) )
                  {
                    v116 = *(float *)&v164[8];
                  }
                  else
                  {
                    v162.m128_f32[2] = v162.m128_f32[2] * *((float *)&v170 + 2);
                    v116 = *(float *)&v164[8] * *((float *)&v170 + 2);
                    *(float *)&v163.m256i_i32[2] = *(float *)&v163.m256i_i32[2] * *((float *)&v170 + 2);
                    *(float *)&v163.m256i_i32[6] = *(float *)&v163.m256i_i32[6] * *((float *)&v170 + 2);
                    *(float *)&v164[8] = *(float *)&v164[8] * *((float *)&v170 + 2);
                  }
                  v117 = v164[16] & 0xCC;
                  v164[16] &= 0xCCu;
                }
                else
                {
                  v117 = v164[16];
                  v116 = *(float *)&v164[8];
                  v115 = *(float *)&v164[4];
                  v111 = *(float *)v164;
                  v114 = *(float *)&v163.m256i_i32[5];
                  v110 = *(float *)&v163.m256i_i32[4];
                  v113 = *(float *)&v163.m256i_i32[1];
                  v109 = *(float *)v163.m256i_i32;
                  v112 = v162.m128_f32[1];
                  v108 = v162.m128_f32[0];
                }
                v70 = v171.m128_f32[0];
                v71 = v171.m128_f32[2];
                if ( COERCE_FLOAT(v171.m128_i32[0] & _xmm) < 0.000081380211
                  && COERCE_FLOAT(v171.m128_i32[1] & _xmm) < 0.000081380211
                  && COERCE_FLOAT(v171.m128_i32[2] & _xmm) < 0.000081380211 )
                {
                  goto LABEL_80;
                }
                v69 = v164[17];
                if ( (char)(4 * v164[17]) >> 6 != 1 )
                {
                  if ( (char)(4 * v164[17]) >> 6 >= 0 )
                  {
                    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                        (float)((float)((float)(COERCE_FLOAT(v163.m256i_i32[3] & _xmm) * 61440.0)
                                                      + (float)(COERCE_FLOAT(v162.m128_i32[3] & _xmm) * 61440.0))
                                              + COERCE_FLOAT(*(_DWORD *)&v164[12] & _xmm))
                                      - 1.0) & _xmm) >= 0.000081380211 )
                    {
                      v70 = v171.m128_f32[0];
                      v69 = v164[17] & 0xCF | 0x10;
                    }
                    else
                    {
                      v69 = v164[17] | 0x30;
                      v164[17] |= 0x30u;
                      v70 = v171.m128_f32[0];
                      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(v163.m256i_i32[7] & _xmm) * 61440.0) - 0.0) & _xmm) < 0.000081380211 )
                      {
                        v71 = v171.m128_f32[2];
LABEL_78:
                        v72 = v115 + v171.m128_f32[1];
                        v73 = v116 + v71;
LABEL_79:
                        *(float *)&v164[8] = v73;
                        *(float *)&v164[4] = v72;
                        v164[16] = v117 & 0xFC;
                        *(float *)v164 = v111 + v70;
LABEL_80:
                        v58 = *(__m128 *)v164;
                        v57 = *(__m128 *)&v163.m256i_u64[2];
                        v56 = *(__m128 *)v163.m256i_i8;
                        v55 = v162;
LABEL_81:
                        a4 = 1;
                        v168 = (__int128)v55;
                        v169 = (__int128)v56;
                        v170 = (__int128)v57;
                        v171 = v58;
                        v172 = *(_DWORD *)&v164[16];
                        goto LABEL_82;
                      }
                    }
                  }
                  else if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(v163.m256i_i32[7] & _xmm) * 61440.0) - 0.0) & _xmm) < 0.000081380211 )
                  {
                    goto LABEL_78;
                  }
                }
                v164[17] = v69 & 0xF3;
                v162.m128_f32[0] = v108 + (float)(v70 * v162.m128_f32[3]);
                v162.m128_f32[1] = v112 + (float)(v171.m128_f32[1] * v162.m128_f32[3]);
                v162.m128_f32[2] = v162.m128_f32[2] + (float)(v171.m128_f32[2] * v162.m128_f32[3]);
                *(float *)v163.m256i_i32 = v109 + (float)(v70 * *(float *)&v163.m256i_i32[3]);
                v150 = v70 * *(float *)&v163.m256i_i32[7];
                v70 = v70 * *(float *)&v164[12];
                *(float *)&v163.m256i_i32[2] = *(float *)&v163.m256i_i32[2]
                                             + (float)(v171.m128_f32[2] * *(float *)&v163.m256i_i32[3]);
                *(float *)&v163.m256i_i32[1] = v113 + (float)(v171.m128_f32[1] * *(float *)&v163.m256i_i32[3]);
                *(float *)&v163.m256i_i32[4] = v110 + v150;
                v72 = v115 + (float)(v171.m128_f32[1] * *(float *)&v164[12]);
                *(float *)&v163.m256i_i32[5] = v114 + (float)(v171.m128_f32[1] * *(float *)&v163.m256i_i32[7]);
                v73 = v116 + (float)(v171.m128_f32[2] * *(float *)&v164[12]);
                *(float *)&v163.m256i_i32[6] = *(float *)&v163.m256i_i32[6]
                                             + (float)(v171.m128_f32[2] * *(float *)&v163.m256i_i32[7]);
                goto LABEL_79;
              }
              v95 = *(float *)v164;
              v58 = v171;
              v96 = *(float *)&v164[4];
              LODWORD(v97) = *(_DWORD *)v164 & _xmm;
              *(_DWORD *)&v164[16] = v172;
              v98 = *(float *)&v164[8];
              v55 = (__m128)v168;
              v56 = (__m128)v169;
              v57 = (__m128)v170;
              *(__m128 *)v164 = v171;
              if ( v60 > v97 && v60 > COERCE_FLOAT(LODWORD(v96) & _xmm) && v60 > COERCE_FLOAT(LODWORD(v98) & _xmm) )
              {
                goto LABEL_81;
              }
              LODWORD(v99) = _mm_shuffle_ps((__m128)v169, (__m128)v169, 255).m128_u32[0];
              LODWORD(v100) = _mm_shuffle_ps((__m128)v168, (__m128)v168, 255).m128_u32[0];
              *(float *)v164 = (float)((float)((float)(v96 * *(float *)&v169) + (float)(v95 * *(float *)&v168))
                                     + (float)(v98 * *(float *)&v170))
                             + v171.m128_f32[0];
              *(float *)&v164[4] = *(float *)&v164[4]
                                 + (float)((float)((float)(v95
                                                         * _mm_shuffle_ps((__m128)v168, (__m128)v168, 85).m128_f32[0])
                                                 + (float)(v96
                                                         * _mm_shuffle_ps((__m128)v169, (__m128)v169, 85).m128_f32[0]))
                                         + (float)(v98 * _mm_shuffle_ps((__m128)v170, (__m128)v170, 85).m128_f32[0]));
              v101 = *(float *)&v164[12];
              LODWORD(v102) = _mm_shuffle_ps((__m128)v170, (__m128)v170, 255).m128_u32[0];
              *(float *)&v164[8] = *(float *)&v164[8]
                                 + (float)((float)((float)(v96
                                                         * _mm_shuffle_ps((__m128)v169, (__m128)v169, 170).m128_f32[0])
                                                 + (float)(v95
                                                         * _mm_shuffle_ps((__m128)v168, (__m128)v168, 170).m128_f32[0]))
                                         + (float)(v98 * _mm_shuffle_ps((__m128)v170, (__m128)v170, 170).m128_f32[0]));
              if ( (char)(4 * v164[17]) >> 6 != 1 )
              {
                if ( (char)(4 * v164[17]) >> 6 < 0 )
                {
                  if ( v60 <= COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(LODWORD(v102) & _xmm) * 61440.0) - 0.0) & _xmm) )
                  {
                    goto LABEL_227;
                  }
LABEL_230:
                  v164[16] &= 0xFCu;
                  v58 = *(__m128 *)v164;
                  goto LABEL_81;
                }
                if ( v60 > COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                          (float)((float)((float)(COERCE_FLOAT(LODWORD(v99) & _xmm) * 61440.0)
                                                        + (float)(COERCE_FLOAT(LODWORD(v100) & _xmm) * 61440.0))
                                                + COERCE_FLOAT(*(_DWORD *)&v164[12] & _xmm))
                                        - 1.0) & _xmm) )
                {
                  v164[17] |= 0x30u;
                  if ( v60 > COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(LODWORD(v102) & _xmm) * 61440.0) - 0.0) & _xmm) )
                  {
                    goto LABEL_230;
                  }
                }
                v101 = *(float *)&v164[12];
              }
LABEL_227:
              v148 = v95 * v100;
              *(_DWORD *)&v164[16] = 0;
              v149 = _mm_shuffle_ps(*(__m128 *)v164, *(__m128 *)v164, 147);
              v149.m128_f32[0] = v101 + (float)((float)((float)(v96 * v99) + v148) + (float)(v98 * v102));
              v58 = _mm_shuffle_ps(v149, v149, 57);
              *(__m128 *)v164 = v58;
              goto LABEL_81;
            }
            if ( v60 > COERCE_FLOAT(v171.m128_i32[0] & _xmm)
              && v60 > COERCE_FLOAT(v171.m128_i32[1] & _xmm)
              && v60 > COERCE_FLOAT(v171.m128_i32[2] & _xmm) )
            {
              goto LABEL_81;
            }
            if ( (char)(4 * v85) >> 6 == 1 )
            {
              goto LABEL_175;
            }
            if ( (char)(4 * v85) >> 6 < 0 )
            {
              if ( v60 <= COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(v61 & _xmm) * 61440.0) - 0.0) & _xmm) )
              {
                goto LABEL_175;
              }
LABEL_177:
              *(float *)v164 = v68 + v171.m128_f32[0];
              *(float *)&v164[4] = *(float *)v167 + v171.m128_f32[1];
              v132 = v183.left + v171.m128_f32[2];
              goto LABEL_178;
            }
            if ( v60 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                       (float)((float)((float)(COERCE_FLOAT(v179.m128_i32[0] & _xmm) * 61440.0)
                                                     + (float)(COERCE_FLOAT(v178.m128_i32[0] & _xmm) * 61440.0))
                                             + COERCE_FLOAT(v185.left & _xmm))
                                     - 1.0) & _xmm) )
            {
              v85 = v85 & 0xCF | 0x10;
            }
            else
            {
              v85 |= 0x30u;
              v164[17] = v85;
              if ( v60 > COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(v61 & _xmm) * 61440.0) - 0.0) & _xmm) )
              {
                goto LABEL_177;
              }
            }
LABEL_175:
            v126 = v162;
            v164[17] = v85 & 0xF3;
            v126.m128_f32[0] = *(float *)v184.m128i_i32 + (float)(v171.m128_f32[0] * v178.m128_f32[0]);
            v127 = _mm_shuffle_ps(v126, v126, 225);
            v127.m128_f32[0] = v162.m128_f32[1] + (float)(v171.m128_f32[1] * v178.m128_f32[0]);
            v128 = *(__m128 *)&v163.m256i_u64[2];
            v129 = _mm_shuffle_ps(v127, v127, 198);
            v129.m128_f32[0] = v176.m128_f32[0] + (float)(v171.m128_f32[2] * v178.m128_f32[0]);
            v55 = _mm_shuffle_ps(v129, v129, 201);
            v162 = v55;
            v128.m128_f32[0] = v180.m128_f32[0] + (float)(v171.m128_f32[0] * *(float *)&v61);
            v130 = _mm_shuffle_ps(v128, v128, 225);
            v130.m128_f32[0] = v186.m128_f32[0] + (float)(v171.m128_f32[1] * *(float *)&v61);
            v131 = _mm_shuffle_ps(v130, v130, 198);
            v131.m128_f32[0] = v173.m128_f32[0] + (float)(v171.m128_f32[2] * *(float *)&v61);
            v57 = _mm_shuffle_ps(v131, v131, 201);
            v132 = v183.left + (float)(v171.m128_f32[2] * *(float *)&v185.left);
            *(__m128 *)&v163.m256i_u64[2] = v57;
            *(float *)v164 = v68 + (float)(v171.m128_f32[0] * *(float *)&v185.left);
            v133 = *(__m128 *)v163.m256i_i8;
            v133.m128_f32[0] = *(float *)v163.m256i_i32 + (float)(v171.m128_f32[0] * v179.m128_f32[0]);
            v134 = _mm_shuffle_ps(v133, v133, 225);
            v134.m128_f32[0] = v175.m128_f32[0] + (float)(v171.m128_f32[1] * v179.m128_f32[0]);
            v135 = _mm_shuffle_ps(v134, v134, 198);
            v135.m128_f32[0] = v177.m128_f32[0] + (float)(v171.m128_f32[2] * v179.m128_f32[0]);
            *(float *)&v164[4] = *(float *)v167 + (float)(v171.m128_f32[1] * *(float *)&v185.left);
            v56 = _mm_shuffle_ps(v135, v135, 201);
            *(__m128 *)v163.m256i_i8 = v56;
LABEL_178:
            *(float *)&v164[8] = v132;
            v58 = *(__m128 *)v164;
            v164[16] = v84 & 0xFC;
            goto LABEL_81;
          }
          v183 = (struct D2D_RECT_F)_mm_shuffle_ps(v58, v58, 170);
          *(__m128 *)v167 = _mm_shuffle_ps(v58, v58, 85);
          v175 = _mm_shuffle_ps(v56, v56, 85);
          v173 = _mm_shuffle_ps(v57, v57, 170);
LABEL_150:
          v68 = v58.m128_f32[0];
          v184 = (__m128i)v55;
          goto LABEL_74;
        }
        if ( (char)(4 * v59) >> 6 != 1 )
        {
          if ( (char)(4 * v59) >> 6 >= 0 )
          {
            if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                (float)((float)((float)(COERCE_FLOAT(v64.m128_i32[0] & _xmm) * 61440.0)
                                              + (float)(COERCE_FLOAT(v65.m128_i32[0] & _xmm) * 61440.0))
                                      + COERCE_FLOAT(v62.left & _xmm))
                              - 1.0) & _xmm) >= 0.000081380211 )
            {
              v164[17] = v59 & 0xCF | 0x10;
              goto LABEL_254;
            }
            v164[17] = v59 | 0x30;
          }
          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v66.m128_f32[0] - 0.0) & _xmm) < 0.000081380211
            && COERCE_FLOAT(COERCE_UNSIGNED_INT(v67.m128_f32[0] - 0.0) & _xmm) < 0.000081380211 )
          {
            LOBYTE(v54) = v54 | 0xC;
            v164[16] = v54;
            goto LABEL_69;
          }
        }
LABEL_254:
        v184 = (__m128i)v55;
        v183 = (struct D2D_RECT_F)_mm_shuffle_ps(v58, v58, 170);
        v68 = v58.m128_f32[0];
        v164[16] = v54 & 0xF0 | 5;
        *(__m128 *)v167 = _mm_shuffle_ps(v58, v58, 85);
        v175 = _mm_shuffle_ps(v56, v56, 85);
        v173 = _mm_shuffle_ps(v57, v57, 170);
        goto LABEL_107;
      }
      v183 = (struct D2D_RECT_F)_mm_shuffle_ps(v58, v58, 170);
      v173 = _mm_shuffle_ps(v57, v57, 170);
      v177 = _mm_shuffle_ps(v56, v56, 170);
      *(__m128 *)v167 = _mm_shuffle_ps(v58, v58, 85);
LABEL_149:
      v175 = _mm_shuffle_ps(v56, v56, 85);
      v176 = _mm_shuffle_ps(v55, v55, 170);
      goto LABEL_150;
    }
    if ( (char)(4 * v164[17]) >> 6 != 1 )
    {
      if ( (char)(4 * v164[17]) >> 6 < 0 )
      {
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(v61 & _xmm) * 61440.0) - 0.0) & _xmm) >= 0.000081380211 )
        {
          goto LABEL_244;
        }
        goto LABEL_262;
      }
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                          (float)((float)((float)(COERCE_FLOAT(v64.m128_i32[0] & _xmm) * 61440.0)
                                        + (float)(COERCE_FLOAT(v65.m128_i32[0] & _xmm) * 61440.0))
                                + COERCE_FLOAT(v62.left & _xmm))
                        - 1.0) & _xmm) >= 0.000081380211 )
      {
        v59 = v164[17] & 0xCF | 0x10;
        goto LABEL_244;
      }
      v59 = v164[17] | 0x30;
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(v61 & _xmm) * 61440.0) - 0.0) & _xmm) < 0.000081380211 )
      {
LABEL_262:
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v180.m128_f32[0] - 0.0) & _xmm) < 0.000081380211
          && COERCE_FLOAT(COERCE_UNSIGNED_INT(v63.m128_f32[0] - 0.0) & _xmm) < 0.000081380211 )
        {
          v59 |= 0xCu;
          v164[17] = v59;
          goto LABEL_67;
        }
      }
    }
LABEL_244:
    v183 = (struct D2D_RECT_F)_mm_shuffle_ps(v58, v58, 170);
    *(__m128 *)v167 = _mm_shuffle_ps(v58, v58, 85);
    v173 = _mm_shuffle_ps(v57, v57, 170);
    v164[17] = v59 & 0xF3 | 4;
    v177 = _mm_shuffle_ps(v56, v56, 170);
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
