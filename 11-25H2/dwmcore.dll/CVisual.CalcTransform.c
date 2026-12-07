/*
 * XREFs of ?CalcTransform@CVisual@@QEBAXPEBVCVisualTree@@PEBVCMILMatrix@@PEA_NPEAV3@3@Z
 * Callers:
 *     ?CalculateCasterBounds@CProjectedShadowCaster@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCVisualTree@@PEA_N@Z
 *     ?GetWindowBackgroundTreatmentEffectInput@CDrawingContext@@QEBAJAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 *     ?PreSubgraph@CHitTestContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?ProcessPostSubgraphWindowBackdropInput@CPreComputeContext@@AEAAJPEAVCVisual@@@Z
 *     ?PushStacksForBspRootVisual@CBspPreComputeHelper@@AEAAJPEBVCVisualTree@@PEAVCVisual@@@Z
 *     ?PushTransformForChildVisual@CBspPreComputeHelper@@AEAAJPEBVCVisualTree@@PEAVCVisual@@@Z
 *     ?UpdateWorldTransform@CVisual@@AEBAXPEBVCVisualTree@@PEAVCTreeData@@_NPEBV3@@Z
 * Callees:
 *     ??$IsIdentity@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsPure2DUniformZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslate@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslateAndScale@$00@CMILMatrix@@AEBA_NXZ
 *     ?GetInteraction@CVisual@@QEBAPEAVCInteraction@@XZ
 *     ?GetMatrix@CTransform3D@@QEAAAEBVCMILMatrix@@PEBUD2D_SIZE_F@@@Z
 *     ?GetRealization@CComponentTransform3D@@UEAAXPEBUD2D_SIZE_F@@PEAVCMILMatrix@@@Z
 *     ?GetRealization@CMatrixTransform3D@@MEAAXPEBUD2D_SIZE_F@@PEAVCMILMatrix@@@Z
 *     ?GetRealization@CMatrixTransform@@MEAAXPEBUD2D_SIZE_F@@PEAVCMILMatrix@@@Z
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 *     ?IsOfType@?$CEffectGeneratedT@VCEffect@@VCPropertyChangeResource@@@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 *     ?RoundOffsets@CMILMatrix@@QEAAXXZ
 *     ?SetToIdentity@CMILMatrix@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisual::CalcTransform(
        CVisual *this,
        CVisual **a2,
        const struct CMILMatrix *a3,
        bool *a4,
        struct CMILMatrix *a5,
        struct CMILMatrix *a6)
{
  __m128 v6; // xmm2
  __int64 v8; // r9
  char v9; // r14
  _DWORD *v11; // rdx
  float v14; // xmm4_4
  __int64 v15; // r13
  CTransform3D *v16; // r8
  __int64 v17; // rax
  float v18; // xmm10_4
  __m128 v19; // xmm5
  char v20; // cl
  float v21; // xmm0_4
  float v22; // xmm3_4
  float v23; // xmm1_4
  float v24; // xmm5_4
  __m128 *Matrix; // rax
  __int64 v26; // rdx
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __m128i v31; // xmm0
  int v32; // ecx
  __m128i v33; // xmm0
  int v34; // ecx
  __m128i v35; // xmm0
  int v36; // ecx
  const struct D2D_SIZE_F *v37; // rdx
  char v38; // al
  char v39; // cl
  struct CMILMatrix *v40; // r8
  void (__fastcall *v41)(CMatrixTransform3D *, const struct D2D_SIZE_F *, struct CMILMatrix *); // r9
  int v42; // r10d
  __m128 v43; // xmm12
  __m128 v44; // xmm13
  __m128 v45; // xmm14
  __int128 v46; // xmm0
  bool v47; // al
  float v48; // xmm15_4
  float v49; // xmm10_4
  __int64 v50; // rcx
  char v51; // r10
  __m128 v52; // xmm4
  __m128 v53; // xmm5
  __m128 v54; // xmm3
  __m128 v55; // xmm6
  __int64 v56; // rax
  _BYTE *v57; // rcx
  __int64 i; // r8
  __int64 *v59; // rcx
  __int64 v60; // rcx
  __int64 (__fastcall *v61)(); // rax
  float v62; // xmm0_4
  __m128 v63; // xmm2
  __int64 v64; // r15
  int v65; // r13d
  _DWORD *v66; // rdx
  char v67; // cl
  struct CTreeEffect *(__fastcall *v68)(CLayerVisual *__hidden); // rax
  __int64 v69; // rax
  char v70; // al
  char v71; // al
  __int128 v72; // xmm0
  char v73; // cl
  __int128 v74; // xmm0
  int v75; // eax
  float v76; // xmm3_4
  float v77; // xmm1_4
  char v78; // cl
  EVENT_DESCRIPTOR v79; // xmm5
  __m128 v80; // xmm4
  __int128 v81; // xmm0
  float v82; // xmm5_4
  float v83; // xmm4_4
  float v84; // xmm10_4
  EVENT_DESCRIPTOR v85; // xmm1
  float v86; // xmm3_4
  __int64 v87; // rcx
  __int64 (__fastcall *v88)(); // rax
  unsigned int v89; // ecx
  _BYTE *v90; // rax
  __int64 j; // r8
  __int64 v92; // rax
  _QWORD *v93; // rcx
  struct CMILMatrix *v94; // r8
  void (__fastcall *v95)(CMatrixTransform3D *, const struct D2D_SIZE_F *, struct CMILMatrix *); // r9
  float v96; // xmm3_4
  float v97; // xmm10_4
  float v98; // xmm12_4
  float v99; // xmm13_4
  float v100; // xmm1_4
  float v101; // xmm15_4
  float v102; // xmm0_4
  float v103; // xmm5_4
  float v104; // xmm3_4
  float v105; // xmm14_4
  float v106; // xmm4_4
  char v107; // dl
  float v108; // xmm10_4
  float v109; // xmm3_4
  float v110; // xmm9_4
  float v111; // xmm5_4
  float v112; // xmm4_4
  __m128 v113; // xmm13
  __m128 v114; // xmm12
  float v115; // xmm0_4
  float v116; // xmm7_4
  __m128 v117; // xmm14
  __m128 v118; // xmm13
  float v119; // xmm0_4
  __m128 v120; // xmm12
  float v121; // xmm13_4
  float v122; // xmm12_4
  __m128 v123; // xmm14
  float v124; // xmm1_4
  float v125; // xmm9_4
  float v126; // xmm0_4
  float v127; // xmm7_4
  float v128; // xmm6_4
  float v129; // xmm5_4
  float v130; // xmm4_4
  float v131; // xmm0_4
  float v132; // xmm15_4
  __m128 v133; // xmm12
  __m128 v134; // xmm14
  __m128 v135; // xmm12
  __m128 v136; // xmm14
  __m128 v137; // xmm12
  float v138; // xmm0_4
  __m128 v139; // xmm13
  __m128 v140; // xmm13
  __m128 v141; // xmm13
  float v142; // xmm1_4
  __m128 v143; // xmm2
  __m128 v144; // xmm2
  unsigned int v145; // edx
  __int64 v146; // rcx
  int v147; // xmm1_4
  int v148; // xmm0_4
  int v149; // xmm1_4
  int v150; // xmm0_4
  int v151; // xmm1_4
  int v152; // xmm0_4
  int v153; // xmm1_4
  int v154; // xmm0_4
  int v155; // xmm1_4
  int v156; // xmm0_4
  int v157; // xmm1_4
  int v158; // xmm0_4
  int v159; // xmm1_4
  int v160; // xmm0_4
  int v161; // xmm1_4
  int v162; // xmm1_4
  int v163; // xmm0_4
  int v164; // xmm1_4
  int v165; // xmm0_4
  int v166; // xmm1_4
  int v167; // xmm0_4
  int v168; // xmm1_4
  int v169; // xmm0_4
  int v170; // xmm1_4
  int v171; // xmm0_4
  int v172; // xmm1_4
  int v173; // xmm0_4
  int v174; // xmm1_4
  int v175; // xmm0_4
  int v176; // xmm1_4
  __m128 v177; // rt1
  __m128 v178; // rt1
  __m128 v179; // rt1
  char v180; // [rsp+30h] [rbp-D0h]
  float v181; // [rsp+34h] [rbp-CCh] BYREF
  __m128 v182; // [rsp+40h] [rbp-C0h] BYREF
  __m128 v183; // [rsp+50h] [rbp-B0h]
  __m128 v184; // [rsp+60h] [rbp-A0h]
  _BYTE v185[20]; // [rsp+70h] [rbp-90h]
  CTransform3D *v186; // [rsp+90h] [rbp-70h] BYREF
  int v187; // [rsp+98h] [rbp-68h] BYREF
  int v188; // [rsp+9Ch] [rbp-64h] BYREF
  int v189; // [rsp+A0h] [rbp-60h] BYREF
  int v190; // [rsp+A4h] [rbp-5Ch] BYREF
  int v191; // [rsp+A8h] [rbp-58h] BYREF
  int v192; // [rsp+ACh] [rbp-54h] BYREF
  int v193; // [rsp+B0h] [rbp-50h] BYREF
  int v194; // [rsp+B4h] [rbp-4Ch] BYREF
  int v195; // [rsp+B8h] [rbp-48h] BYREF
  int v196; // [rsp+BCh] [rbp-44h] BYREF
  int v197; // [rsp+C0h] [rbp-40h] BYREF
  int v198; // [rsp+C4h] [rbp-3Ch] BYREF
  int v199; // [rsp+C8h] [rbp-38h] BYREF
  int v200; // [rsp+CCh] [rbp-34h] BYREF
  _QWORD v201[2]; // [rsp+D0h] [rbp-30h] BYREF
  EVENT_DESCRIPTOR v202; // [rsp+E0h] [rbp-20h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+F0h] [rbp-10h] BYREF
  __m128 v204; // [rsp+100h] [rbp+0h] BYREF
  __int128 v205; // [rsp+110h] [rbp+10h] BYREF
  __int128 v206; // [rsp+120h] [rbp+20h]
  __int128 v207; // [rsp+130h] [rbp+30h]
  __int128 v208; // [rsp+140h] [rbp+40h]
  int v209; // [rsp+150h] [rbp+50h]
  struct CInteraction *Interaction; // [rsp+160h] [rbp+60h] BYREF
  CVisual *v211; // [rsp+168h] [rbp+68h] BYREF
  _OWORD v212[4]; // [rsp+170h] [rbp+70h] BYREF
  __m128 v213; // [rsp+1B0h] [rbp+B0h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+1C0h] [rbp+C0h] BYREF
  void *v215; // [rsp+1D0h] [rbp+D0h]
  int v216; // [rsp+1D8h] [rbp+D8h]
  int v217; // [rsp+1DCh] [rbp+DCh]
  CVisual **v218; // [rsp+1E0h] [rbp+E0h]
  __int64 v219; // [rsp+1E8h] [rbp+E8h]
  struct CInteraction **p_Interaction; // [rsp+1F0h] [rbp+F0h]
  __int64 v221; // [rsp+1F8h] [rbp+F8h]
  int *v222; // [rsp+200h] [rbp+100h]
  __int64 v223; // [rsp+208h] [rbp+108h]
  int *v224; // [rsp+210h] [rbp+110h]
  __int64 v225; // [rsp+218h] [rbp+118h]
  int *v226; // [rsp+220h] [rbp+120h]
  __int64 v227; // [rsp+228h] [rbp+128h]
  int *v228; // [rsp+230h] [rbp+130h]
  __int64 v229; // [rsp+238h] [rbp+138h]
  int *v230; // [rsp+240h] [rbp+140h]
  __int64 v231; // [rsp+248h] [rbp+148h]
  int *v232; // [rsp+250h] [rbp+150h]
  __int64 v233; // [rsp+258h] [rbp+158h]
  int *v234; // [rsp+260h] [rbp+160h]
  __int64 v235; // [rsp+268h] [rbp+168h]
  int *v236; // [rsp+270h] [rbp+170h]
  __int64 v237; // [rsp+278h] [rbp+178h]
  int *v238; // [rsp+280h] [rbp+180h]
  __int64 v239; // [rsp+288h] [rbp+188h]
  int *v240; // [rsp+290h] [rbp+190h]
  __int64 v241; // [rsp+298h] [rbp+198h]
  int *v242; // [rsp+2A0h] [rbp+1A0h]
  __int64 v243; // [rsp+2A8h] [rbp+1A8h]
  int *v244; // [rsp+2B0h] [rbp+1B0h]
  __int64 v245; // [rsp+2B8h] [rbp+1B8h]
  int *v246; // [rsp+2C0h] [rbp+1C0h]
  __int64 v247; // [rsp+2C8h] [rbp+1C8h]
  int *v248; // [rsp+2D0h] [rbp+1D0h]
  __int64 v249; // [rsp+2D8h] [rbp+1D8h]
  int *v250; // [rsp+2E0h] [rbp+1E0h]
  __int64 v251; // [rsp+2E8h] [rbp+1E8h]
  CTransform3D **v252; // [rsp+2F0h] [rbp+1F0h]
  __int64 v253; // [rsp+2F8h] [rbp+1F8h]

  v8 = 0LL;
  v9 = 0;
  v186 = 0LL;
  v11 = (_DWORD *)*((_QWORD *)this + 29);
  if ( (*v11 & 0x800000) != 0 )
  {
    v56 = (unsigned int)v11[1];
    v57 = v11 + 2;
    for ( i = 0LL; (unsigned int)i < (unsigned int)v56; ++v57 )
    {
      if ( *v57 == 9 )
      {
        break;
      }
      i = (unsigned int)(i + 1);
    }
    if ( (unsigned int)i >= (unsigned int)v56 )
    {
      v59 = 0LL;
    }
    else
    {
      v59 = (__int64 *)((char *)&v11[2 * (unsigned int)i] + v56 + 15 - (((_BYTE)v56 + 15) & 7));
    }
    v60 = *v59;
    v201[0] = v60;
    v61 = *(__int64 (__fastcall **)())(*(_QWORD *)v60 + 64LL);
    if ( v61 == CEffectGroupGeneratedT<CEffectGroup,CEffect>::IsOfType )
    {
      if ( CEffectGeneratedT<CEffect,CPropertyChangeResource>::IsOfType(v60, 171) )
      {
LABEL_82:
        v8 = 0LL;
        v186 = (CTransform3D *)v201[0];
        goto LABEL_2;
      }
    }
    else if ( ((unsigned __int8 (__fastcall *)(__int64, __int64, __int64, _QWORD))v61)(v60, 171LL, i, 0LL) )
    {
      goto LABEL_82;
    }
    v87 = v201[0];
    v88 = *(__int64 (__fastcall **)())(*(_QWORD *)v201[0] + 64LL);
    if ( v88 != CEffectGroupGeneratedT<CEffectGroup,CEffect>::IsOfType )
    {
      if ( !((unsigned __int8 (__fastcall *)(_QWORD, __int64))v88)(v201[0], 56LL) )
      {
        goto LABEL_129;
      }
      v87 = v201[0];
    }
    v186 = *(CTransform3D **)(v87 + 88);
LABEL_129:
    v8 = 0LL;
  }
LABEL_2:
  *a4 = 0;
  if ( a3 )
  {
    v9 = 1;
    *(_OWORD *)a5 = *(_OWORD *)a3;
    *((_OWORD *)a5 + 1) = *((_OWORD *)a3 + 1);
    *((_OWORD *)a5 + 2) = *((_OWORD *)a3 + 2);
    *((_OWORD *)a5 + 3) = *((_OWORD *)a3 + 3);
    *((_DWORD *)a5 + 16) = *((_DWORD *)a3 + 16);
  }
  if ( this != a2[9] )
  {
    v14 = *((float *)this + 32);
    if ( v14 == 0.0 && *((float *)this + 33) == 0.0 && *((float *)this + 31) == 0.0 )
    {
LABEL_8:
      v15 = *((_QWORD *)this + 30);
      if ( !v15 )
      {
        goto LABEL_9;
      }
      v37 = (const struct D2D_SIZE_F *)((char *)this + 144);
      v38 = *(_BYTE *)(v15 + 40) & 1;
      v39 = v38;
      if ( !v9 )
      {
        if ( this != (CVisual *)-144LL )
        {
          if ( !v38
            && *(_BYTE *)(v15 + 156)
            && (*(float *)(v15 + 148) != v37->width || *(float *)(v15 + 152) != *((float *)this + 37)) )
          {
            v39 = 1;
          }
          *(struct D2D_SIZE_F *)(v15 + 148) = *v37;
        }
        if ( v39 )
        {
          v94 = (struct CMILMatrix *)(v15 + 80);
          v95 = *(void (__fastcall **)(CMatrixTransform3D *, const struct D2D_SIZE_F *, struct CMILMatrix *))(*(_QWORD *)v15 + 200LL);
          if ( (char *)v95 == (char *)CComponentTransform3D::GetRealization )
          {
            CComponentTransform3D::GetRealization((CComponentTransform3D *)v15, v37, v94, (__int64)v95);
          }
          else if ( v95 == CMatrixTransform::GetRealization )
          {
            CMatrixTransform::GetRealization((CMatrixTransform *)v15, v37, v94);
          }
          else if ( v95 == CMatrixTransform3D::GetRealization )
          {
            CMatrixTransform3D::GetRealization((CMatrixTransform3D *)v15, v37, v94);
          }
          else
          {
            (*(void (__fastcall **)(__int64, const struct D2D_SIZE_F *, struct CMILMatrix *))(*(_QWORD *)v15 + 200LL))(
              v15,
              v37,
              v94);
          }
          *(_DWORD *)(v15 + 40) &= ~1u;
        }
        v9 = 1;
        *(_OWORD *)a5 = *(_OWORD *)(v15 + 80);
        *((_OWORD *)a5 + 1) = *(_OWORD *)(v15 + 96);
        *((_OWORD *)a5 + 2) = *(_OWORD *)(v15 + 112);
        *((_OWORD *)a5 + 3) = *(_OWORD *)(v15 + 128);
        v75 = *(_DWORD *)(v15 + 144);
        goto LABEL_109;
      }
      if ( this != (CVisual *)-144LL )
      {
        if ( !v38
          && *(_BYTE *)(v15 + 156)
          && (*(float *)(v15 + 148) != v37->width || *(float *)(v15 + 152) != *((float *)this + 37)) )
        {
          v39 = 1;
        }
        *(struct D2D_SIZE_F *)(v15 + 148) = *v37;
      }
      if ( v39 )
      {
        v40 = (struct CMILMatrix *)(v15 + 80);
        v41 = *(void (__fastcall **)(CMatrixTransform3D *, const struct D2D_SIZE_F *, struct CMILMatrix *))(*(_QWORD *)v15 + 200LL);
        if ( (char *)v41 == (char *)CComponentTransform3D::GetRealization )
        {
          CComponentTransform3D::GetRealization((CComponentTransform3D *)v15, v37, v40, (__int64)v41);
        }
        else if ( v41 == CMatrixTransform::GetRealization )
        {
          CMatrixTransform::GetRealization((CMatrixTransform *)v15, v37, v40);
        }
        else if ( v41 == CMatrixTransform3D::GetRealization )
        {
          CMatrixTransform3D::GetRealization((CMatrixTransform3D *)v15, v37, v40);
        }
        else
        {
          (*(void (__fastcall **)(__int64, const struct D2D_SIZE_F *, struct CMILMatrix *))(*(_QWORD *)v15 + 200LL))(
            v15,
            v37,
            v40);
        }
        *(_DWORD *)(v15 + 40) &= ~1u;
      }
      v42 = *(_DWORD *)(v15 + 144);
      v43 = *(__m128 *)(v15 + 80);
      v44 = *(__m128 *)(v15 + 96);
      v182 = v43;
      v183 = v44;
      *(_DWORD *)&v185[16] = v42;
      v45 = *(__m128 *)(v15 + 112);
      v46 = *(_OWORD *)(v15 + 128);
      v184 = v45;
      *(_OWORD *)v185 = v46;
      if ( (char)((_BYTE)v42 << 6) >> 6 == 1 )
      {
        v49 = *(float *)v185;
        v204 = _mm_shuffle_ps(*(__m128 *)v185, *(__m128 *)v185, 85);
        LODWORD(v48) = _mm_shuffle_ps(*(__m128 *)v185, *(__m128 *)v185, 170).m128_u32[0];
      }
      else
      {
        if ( (char)((_BYTE)v42 << 6) >> 6 < 0
          || (v47 = CMILMatrix::IsTranslate<1>((__int64)&v182),
              v48 = *(float *)&v185[8],
              v49 = *(float *)v185,
              v204 = (__m128)*(unsigned int *)&v185[4],
              v47)
          && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)v185 - 0.0) & _xmm) < 0.000081380211
          && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v185[4] - 0.0) & _xmm) < 0.000081380211
          && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v185[8] - 0.0) & _xmm) < 0.000081380211 )
        {
          v72 = *((_OWORD *)a5 + 3);
          v43 = *(__m128 *)a5;
          *(_DWORD *)&v185[16] = *((_DWORD *)a5 + 16);
          v44 = *((__m128 *)a5 + 1);
          v45 = *((__m128 *)a5 + 2);
          *(_OWORD *)v185 = v72;
LABEL_104:
          v182 = v43;
          v183 = v44;
          v184 = v45;
          goto LABEL_108;
        }
        v45 = v184;
        v44 = v183;
        v43 = v182;
        v185[16] = v185[16] & 0xFC | 1;
      }
      if ( CMILMatrix::IsIdentity<1>((__int64)a5) )
      {
LABEL_108:
        v74 = *(_OWORD *)v185;
        v75 = *(_DWORD *)&v185[16];
        *(__m128 *)a5 = v43;
        *((__m128 *)a5 + 1) = v44;
        *((__m128 *)a5 + 2) = v45;
        *((_OWORD *)a5 + 3) = v74;
LABEL_109:
        *((_DWORD *)a5 + 16) = v75;
        *a4 = 1;
        goto LABEL_9;
      }
      if ( !CMILMatrix::IsTranslate<1>(v50) )
      {
        if ( !CMILMatrix::IsTranslate<1>((__int64)&v182) )
        {
          if ( !CMILMatrix::IsTranslateAndScale<1>((__int64)a5) )
          {
            if ( CMILMatrix::IsPure2DUniformZ<1>((__int64)&v182) && CMILMatrix::IsPure2DUniformZ<1>((__int64)a5) )
            {
              v108 = *((float *)a5 + 1);
              v109 = *((float *)a5 + 5);
              *(_QWORD *)&v185[12] = 1065353216LL;
              v110 = *(float *)a5;
              v111 = *((float *)a5 + 4);
              v112 = *(float *)a5;
              v182.m128_u64[1] = 0LL;
              v183.m128_u64[1] = 0LL;
              v184.m128_u64[0] = 0LL;
              v184.m128_i32[3] = 0;
              *(_WORD *)&v185[16] = 10248;
              v113 = (__m128)v183.m128_u64[0];
              v114 = (__m128)v182.m128_u64[0];
              v115 = *((float *)a5 + 10);
              v116 = (float)((float)(v108 * *(float *)v185) + (float)(v109 * *(float *)&v185[4])) + *((float *)a5 + 13);
              v113.m128_f32[0] = (float)(v110 * v183.m128_f32[0]) + (float)(v111 * v183.m128_f32[1]);
              v114.m128_f32[0] = (float)(v110 * v182.m128_f32[0]) + (float)(v111 * v182.m128_f32[1]);
              v117 = _mm_shuffle_ps(v184, v184, 210);
              v118 = _mm_shuffle_ps(v113, v113, 225);
              v117.m128_f32[0] = v184.m128_f32[2] * v115;
              v119 = (float)(v115 * *(float *)&v185[8]) + *((float *)a5 + 14);
              v120 = _mm_shuffle_ps(v114, v114, 225);
              v118.m128_f32[0] = (float)(v108 * v183.m128_f32[0]) + (float)(v109 * v183.m128_f32[1]);
              v120.m128_f32[0] = (float)(v108 * v182.m128_f32[0]) + (float)(v109 * v182.m128_f32[1]);
              *(float *)v185 = (float)((float)(v112 * *(float *)v185) + (float)(v111 * *(float *)&v185[4]))
                             + *((float *)a5 + 12);
              *(float *)&v185[4] = v116;
              v45 = _mm_shuffle_ps(v117, v117, 201);
              *(float *)&v185[8] = v119;
              v44 = _mm_shuffle_ps(v118, v118, 225);
              v43 = _mm_shuffle_ps(v120, v120, 225);
            }
            else
            {
              v52 = *(__m128 *)a5;
              *(_DWORD *)&v185[16] = 0;
              v53 = *((__m128 *)a5 + 1);
              v54 = *((__m128 *)a5 + 2);
              v55 = *((__m128 *)a5 + 3);
              v213 = _mm_add_ps(
                       _mm_add_ps(
                         _mm_mul_ps(_mm_shuffle_ps(*(__m128 *)v185, *(__m128 *)v185, 0), v52),
                         _mm_mul_ps(_mm_shuffle_ps(*(__m128 *)v185, *(__m128 *)v185, 170), v54)),
                       _mm_add_ps(
                         _mm_mul_ps(_mm_shuffle_ps(*(__m128 *)v185, *(__m128 *)v185, 85), v53),
                         _mm_mul_ps(_mm_shuffle_ps(*(__m128 *)v185, *(__m128 *)v185, 255), v55)));
              *(__m128 *)v185 = v213;
              v43 = _mm_add_ps(
                      _mm_add_ps(
                        _mm_mul_ps(_mm_shuffle_ps(v182, v182, 170), v54),
                        _mm_mul_ps(_mm_shuffle_ps(v182, v182, 0), v52)),
                      _mm_add_ps(
                        _mm_mul_ps(_mm_shuffle_ps(v182, v182, 85), v53),
                        _mm_mul_ps(_mm_shuffle_ps(v182, v182, 255), v55)));
              v212[1] = v43;
              v44 = _mm_add_ps(
                      _mm_add_ps(
                        _mm_mul_ps(_mm_shuffle_ps(v183, v183, 170), v54),
                        _mm_mul_ps(_mm_shuffle_ps(v183, v183, 0), v52)),
                      _mm_add_ps(
                        _mm_mul_ps(_mm_shuffle_ps(v183, v183, 85), v53),
                        _mm_mul_ps(_mm_shuffle_ps(v183, v183, 255), v55)));
              v6 = _mm_mul_ps(_mm_shuffle_ps(v184, v184, 255), v55);
              v212[2] = v44;
              v45 = _mm_add_ps(
                      _mm_add_ps(
                        _mm_mul_ps(_mm_shuffle_ps(v184, v184, 170), v54),
                        _mm_mul_ps(_mm_shuffle_ps(v184, v184, 0), v52)),
                      _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v184, v184, 85), v53), v6));
              v212[3] = v45;
            }
            goto LABEL_104;
          }
          v96 = *(float *)a5;
          v97 = *((float *)a5 + 12);
          v98 = *((float *)a5 + 13);
          v99 = *((float *)a5 + 14);
          v6 = (__m128)*((unsigned int *)a5 + 10);
          v100 = *((float *)a5 + 5);
          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)a5 - 1.0) & _xmm) >= 0.000081380211
            || COERCE_FLOAT(COERCE_UNSIGNED_INT(v100 - 1.0) & _xmm) >= 0.000081380211
            || COERCE_FLOAT(COERCE_UNSIGNED_INT(v6.m128_f32[0] - 1.0) & _xmm) >= 0.000081380211 )
          {
            v101 = v184.m128_f32[0] * v96;
            v182.m128_f32[0] = v182.m128_f32[0] * v96;
            v102 = v183.m128_f32[0] * v96;
            v103 = *(float *)v185 * v96;
            v104 = *(float *)&v185[8];
            v183.m128_f32[0] = v102;
            v105 = v184.m128_f32[1] * v100;
            v182.m128_f32[1] = v182.m128_f32[1] * v100;
            v106 = *(float *)&v185[4] * v100;
            v183.m128_f32[1] = v183.m128_f32[1] * v100;
            v184.m128_f32[0] = v101;
            *(float *)v185 = v103;
            v184.m128_f32[1] = v184.m128_f32[1] * v100;
            *(float *)&v185[4] = *(float *)&v185[4] * v100;
            if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v6.m128_f32[0] - 1.0) & _xmm) >= 0.000081380211 )
            {
              v182.m128_f32[2] = v182.m128_f32[2] * v6.m128_f32[0];
              v104 = *(float *)&v185[8] * v6.m128_f32[0];
              v184.m128_f32[2] = v184.m128_f32[2] * v6.m128_f32[0];
              v183.m128_f32[2] = v183.m128_f32[2] * v6.m128_f32[0];
              *(float *)&v185[8] = *(float *)&v185[8] * v6.m128_f32[0];
            }
            v107 = v185[16] & 0xCC;
            v185[16] &= 0xCCu;
          }
          else
          {
            v107 = v185[16];
            v104 = *(float *)&v185[8];
            v106 = *(float *)&v185[4];
            v103 = *(float *)v185;
            v105 = v184.m128_f32[1];
            v101 = v184.m128_f32[0];
          }
          if ( COERCE_FLOAT(LODWORD(v97) & _xmm) < 0.000081380211
            && COERCE_FLOAT(LODWORD(v98) & _xmm) < 0.000081380211
            && COERCE_FLOAT(LODWORD(v99) & _xmm) < 0.000081380211 )
          {
LABEL_107:
            v45 = v184;
            v44 = v183;
            v43 = v182;
            goto LABEL_108;
          }
          v73 = v185[17];
          v6 = (__m128)v184.m128_u32[3];
          if ( (char)(4 * v185[17]) >> 6 != 1 )
          {
            if ( (char)(4 * v185[17]) >> 6 >= 0 )
            {
              v6 = (__m128)v184.m128_u32[3];
              if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                  (float)((float)((float)(COERCE_FLOAT(v183.m128_i32[3] & _xmm) * 61440.0)
                                                + (float)(COERCE_FLOAT(v182.m128_i32[3] & _xmm) * 61440.0))
                                        + COERCE_FLOAT(*(_DWORD *)&v185[12] & _xmm))
                                - 1.0) & _xmm) >= 0.000081380211 )
              {
                v73 = v185[17] & 0xCF | 0x10;
              }
              else
              {
                v73 = v185[17] | 0x30;
                v185[17] |= 0x30u;
                if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(v184.m128_i32[3] & _xmm) * 61440.0) - 0.0) & _xmm) < 0.000081380211 )
                {
LABEL_106:
                  v185[16] = v107 & 0xFC;
                  *(float *)&v185[8] = v104 + v99;
                  *(float *)&v185[4] = v106 + v98;
                  *(float *)v185 = v103 + v97;
                  goto LABEL_107;
                }
              }
            }
            else if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(v184.m128_i32[3] & _xmm) * 61440.0) - 0.0) & _xmm) < 0.000081380211 )
            {
              goto LABEL_106;
            }
          }
          v185[17] = v73 & 0xF3;
          v182.m128_f32[0] = v182.m128_f32[0] + (float)(v97 * v182.m128_f32[3]);
          v182.m128_f32[1] = v182.m128_f32[1] + (float)(v98 * v182.m128_f32[3]);
          v182.m128_f32[2] = v182.m128_f32[2] + (float)(v99 * v182.m128_f32[3]);
          v183.m128_f32[0] = v183.m128_f32[0] + (float)(v97 * v183.m128_f32[3]);
          v183.m128_f32[1] = v183.m128_f32[1] + (float)(v98 * v183.m128_f32[3]);
          v183.m128_f32[2] = v183.m128_f32[2] + (float)(v99 * v183.m128_f32[3]);
          v184.m128_f32[0] = v101 + (float)(v97 * v6.m128_f32[0]);
          v97 = v97 * *(float *)&v185[12];
          v184.m128_f32[1] = v105 + (float)(v98 * v6.m128_f32[0]);
          v98 = v98 * *(float *)&v185[12];
          v184.m128_f32[2] = v184.m128_f32[2] + (float)(v99 * v6.m128_f32[0]);
          v99 = v99 * *(float *)&v185[12];
          goto LABEL_106;
        }
        v81 = *((_OWORD *)a5 + 3);
        v82 = *(float *)v185;
        v83 = *(float *)&v185[4];
        v84 = *(float *)&v185[8];
        v43 = *(__m128 *)a5;
        *(_DWORD *)&v185[16] = *((_DWORD *)a5 + 16);
        v44 = *((__m128 *)a5 + 1);
        v45 = *((__m128 *)a5 + 2);
        *(_OWORD *)v185 = v81;
        v182 = v43;
        v183 = v44;
        v184 = v45;
        if ( COERCE_FLOAT(LODWORD(v82) & _xmm) < 0.000081380211
          && COERCE_FLOAT(LODWORD(v83) & _xmm) < 0.000081380211
          && COERCE_FLOAT(LODWORD(v84) & _xmm) < 0.000081380211 )
        {
          goto LABEL_108;
        }
        *(float *)v185 = *(float *)v185
                       + (float)((float)((float)(v83 * v44.m128_f32[0]) + (float)(v82 * v43.m128_f32[0]))
                               + (float)(v84 * v45.m128_f32[0]));
        *(float *)&v185[4] = *(float *)&v185[4]
                           + (float)((float)((float)(v83 * _mm_shuffle_ps(v44, v44, 85).m128_f32[0])
                                           + (float)(v82 * _mm_shuffle_ps(v43, v43, 85).m128_f32[0]))
                                   + (float)(v84 * _mm_shuffle_ps(v45, v45, 85).m128_f32[0]));
        v6 = _mm_shuffle_ps(v44, v44, 255);
        v202 = (EVENT_DESCRIPTOR)v6;
        v85 = (EVENT_DESCRIPTOR)_mm_shuffle_ps(v43, v43, 255);
        EventDescriptor = v85;
        LODWORD(v86) = _mm_shuffle_ps(v45, v45, 255).m128_u32[0];
        *(float *)&v185[8] = *(float *)&v185[8]
                           + (float)((float)((float)(v83 * _mm_shuffle_ps(v44, v44, 170).m128_f32[0])
                                           + (float)(v82 * _mm_shuffle_ps(v43, v43, 170).m128_f32[0]))
                                   + (float)(v84 * _mm_shuffle_ps(v45, v45, 170).m128_f32[0]));
        if ( (char)(4 * v185[17]) >> 6 != 1 )
        {
          if ( (char)(4 * v185[17]) >> 6 < 0 )
          {
            if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(LODWORD(v86) & _xmm) * 61440.0) - 0.0) & _xmm) >= 0.000081380211 )
            {
              goto LABEL_184;
            }
LABEL_187:
            v185[16] &= 0xFCu;
            goto LABEL_108;
          }
          v144 = _mm_and_ps(v6, (__m128)(unsigned int)_xmm);
          v144.m128_f32[0] = (float)((float)((float)(v144.m128_f32[0] * 61440.0)
                                           + (float)(COERCE_FLOAT(*(_DWORD *)&v85.Id & _xmm) * 61440.0))
                                   + COERCE_FLOAT(*(_DWORD *)&v185[12] & _xmm))
                           - 1.0;
          v6 = _mm_and_ps(v144, (__m128)(unsigned int)_xmm);
          if ( v6.m128_f32[0] < 0.000081380211 )
          {
            v185[17] |= 0x30u;
            if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(LODWORD(v86) & _xmm) * 61440.0) - 0.0) & _xmm) < 0.000081380211 )
            {
              goto LABEL_187;
            }
          }
          *(_DWORD *)&v85.Id = *(_DWORD *)&EventDescriptor.Id;
          v6 = (__m128)v202;
        }
LABEL_184:
        *(_DWORD *)&v185[16] = 0;
        *(float *)&v185[12] = *(float *)&v185[12]
                            + (float)((float)((float)(v83 * v6.m128_f32[0]) + (float)(v82 * *(float *)&v85.Id))
                                    + (float)(v84 * v86));
        goto LABEL_108;
      }
      v76 = *((float *)a5 + 12);
      v77 = *((float *)a5 + 14);
      v181 = v77;
      if ( COERCE_FLOAT(LODWORD(v76) & _xmm) < 0.000081380211
        && COERCE_FLOAT(*((_DWORD *)a5 + 13) & _xmm) < 0.000081380211
        && COERCE_FLOAT(LODWORD(v77) & _xmm) < 0.000081380211 )
      {
        goto LABEL_108;
      }
      v78 = v185[17];
      v79 = (EVENT_DESCRIPTOR)_mm_shuffle_ps(v44, v44, 255);
      v6 = _mm_shuffle_ps(v43, v43, 255);
      v80 = _mm_shuffle_ps(v45, v45, 255);
      EventDescriptor = v79;
      v202 = (EVENT_DESCRIPTOR)v6;
      v212[0] = v80;
      if ( (char)(4 * v185[17]) >> 6 == 1 )
      {
        goto LABEL_166;
      }
      if ( (char)(4 * v185[17]) >> 6 < 0 )
      {
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(v80.m128_i32[0] & _xmm) * 61440.0) - 0.0) & _xmm) >= 0.000081380211 )
        {
          goto LABEL_166;
        }
LABEL_169:
        v138 = v204.m128_f32[0] + *((float *)a5 + 13);
        v132 = v48 + v77;
        *(float *)v185 = v49 + v76;
        goto LABEL_170;
      }
      LODWORD(v142) = v6.m128_i32[0] & _xmm;
      v143 = _mm_and_ps((__m128)v79, (__m128)(unsigned int)_xmm);
      v143.m128_f32[0] = (float)((float)((float)(v143.m128_f32[0] * 61440.0) + (float)(v142 * 61440.0))
                               + COERCE_FLOAT(*(_DWORD *)&v185[12] & _xmm))
                       - 1.0;
      v6 = _mm_and_ps(v143, (__m128)(unsigned int)_xmm);
      if ( v6.m128_f32[0] >= 0.000081380211 )
      {
        v78 = v185[17] & 0xCF | 0x10;
      }
      else
      {
        v78 = v185[17] | 0x30;
        v185[17] |= 0x30u;
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(v80.m128_i32[0] & _xmm) * 61440.0) - 0.0) & _xmm) < 0.000081380211 )
        {
          v77 = v181;
          goto LABEL_169;
        }
      }
      v6.m128_i32[0] = *(_DWORD *)&v202.Id;
LABEL_166:
      v121 = *((float *)a5 + 13);
      v122 = *((float *)a5 + 14);
      v123 = v184;
      v185[17] = v78 & 0xF3;
      v124 = v121 * v6.m128_f32[0];
      v125 = v182.m128_f32[0] + (float)(v76 * v6.m128_f32[0]);
      v126 = v122 * v6.m128_f32[0];
      v6 = (__m128)v184.m128_u32[1];
      v127 = v182.m128_f32[2] + v126;
      v128 = v183.m128_f32[0] + (float)(v76 * *(float *)&v79.Id);
      v129 = v183.m128_f32[1] + (float)(v121 * *(float *)&v79.Id);
      v130 = v183.m128_f32[2] + (float)(v122 * *(float *)&EventDescriptor.Id);
      v131 = v122;
      v6.m128_f32[0] = v184.m128_f32[1] + (float)(v121 * *(float *)v212);
      v132 = v48 + (float)(v122 * *(float *)&v185[12]);
      v133 = v182;
      v123.m128_f32[0] = v184.m128_f32[0] + (float)(v76 * *(float *)v212);
      v134 = _mm_shuffle_ps(v123, v123, 225);
      v133.m128_f32[0] = v125;
      v134.m128_f32[0] = v6.m128_f32[0];
      v135 = _mm_shuffle_ps(v133, v133, 225);
      v135.m128_f32[0] = v182.m128_f32[1] + v124;
      v136 = _mm_shuffle_ps(v134, v134, 198);
      v137 = _mm_shuffle_ps(v135, v135, 198);
      v136.m128_f32[0] = v184.m128_f32[2] + (float)(v131 * *(float *)v212);
      v138 = v204.m128_f32[0] + (float)(v121 * *(float *)&v185[12]);
      v45 = _mm_shuffle_ps(v136, v136, 201);
      v139 = v183;
      v137.m128_f32[0] = v127;
      v139.m128_f32[0] = v128;
      v43 = _mm_shuffle_ps(v137, v137, 201);
      v140 = _mm_shuffle_ps(v139, v139, 225);
      v140.m128_f32[0] = v129;
      *(float *)v185 = v49 + (float)(*((float *)a5 + 12) * *(float *)&v185[12]);
      v141 = _mm_shuffle_ps(v140, v140, 198);
      v141.m128_f32[0] = v130;
      v184 = v45;
      v44 = _mm_shuffle_ps(v141, v141, 201);
      v183 = v44;
      v182 = v43;
LABEL_170:
      *(float *)&v185[8] = v132;
      v185[16] = v51 & 0xFC;
      *(float *)&v185[4] = v138;
      goto LABEL_108;
    }
    v18 = *((float *)this + 31);
    v19 = (__m128)*((unsigned int *)this + 33);
    if ( v9 )
    {
      if ( COERCE_FLOAT(LODWORD(v14) & _xmm) >= 0.000081380211
        || COERCE_FLOAT(v19.m128_i32[0] & _xmm) >= 0.000081380211
        || COERCE_FLOAT(LODWORD(v18) & _xmm) >= 0.000081380211 )
      {
        v20 = *((_BYTE *)a5 + 65);
        v21 = v14 * *((float *)a5 + 2);
        v22 = (float)((float)(v19.m128_f32[0] * *((float *)a5 + 5)) + (float)(v14 * *((float *)a5 + 1)))
            + (float)(v18 * *((float *)a5 + 9));
        v23 = v18 * *((float *)a5 + 10);
        *((float *)a5 + 12) = (float)((float)((float)(v19.m128_f32[0] * *((float *)a5 + 4)) + (float)(v14 * *(float *)a5))
                                    + (float)(v18 * *((float *)a5 + 8)))
                            + *((float *)a5 + 12);
        v6 = v19;
        v6.m128_f32[0] = (float)(v19.m128_f32[0] * *((float *)a5 + 6)) + v21;
        *((float *)a5 + 13) = v22 + *((float *)a5 + 13);
        v6.m128_f32[0] = (float)(v6.m128_f32[0] + v23) + *((float *)a5 + 14);
        *((_DWORD *)a5 + 14) = v6.m128_i32[0];
        if ( (char)(4 * v20) >> 6 == 1 )
        {
LABEL_22:
          v24 = v19.m128_f32[0] * *((float *)a5 + 7);
          *((_DWORD *)a5 + 16) = 0;
          *((float *)a5 + 15) = (float)((float)(v24 + (float)(v14 * *((float *)a5 + 3)))
                                      + (float)(v18 * *((float *)a5 + 11)))
                              + *((float *)a5 + 15);
          *a4 = 1;
          goto LABEL_8;
        }
        if ( (char)(4 * v20) >> 6 >= 0 )
        {
          v63 = _mm_and_ps((__m128)*((unsigned int *)a5 + 7), (__m128)(unsigned int)_xmm);
          v63.m128_f32[0] = (float)((float)((float)(v63.m128_f32[0] * 61440.0)
                                          + (float)(COERCE_FLOAT(*((_DWORD *)a5 + 3) & _xmm) * 61440.0))
                                  + COERCE_FLOAT(*((_DWORD *)a5 + 15) & _xmm))
                          - 1.0;
          v6 = _mm_and_ps(v63, (__m128)(unsigned int)_xmm);
          if ( v6.m128_f32[0] >= 0.000081380211 )
          {
            goto LABEL_22;
          }
          LODWORD(v62) = *((_DWORD *)a5 + 11) & _xmm;
          *((_BYTE *)a5 + 65) = v20 | 0x30;
          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(v62 * 61440.0) - 0.0) & _xmm) >= 0.000081380211 )
          {
            goto LABEL_22;
          }
        }
        else if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*((_DWORD *)a5 + 11) & _xmm) * 61440.0) - 0.0) & _xmm) >= 0.000081380211 )
        {
          goto LABEL_22;
        }
        *((_BYTE *)a5 + 64) &= 0xFCu;
      }
    }
    else
    {
      *(_QWORD *)a5 = 1065353216LL;
      v9 = 1;
      *((_QWORD *)a5 + 1) = 0LL;
      *((_DWORD *)a5 + 4) = 0;
      *(_QWORD *)((char *)a5 + 20) = 1065353216LL;
      *(_QWORD *)((char *)a5 + 28) = 0LL;
      *((_DWORD *)a5 + 9) = 0;
      *((_QWORD *)a5 + 5) = 1065353216LL;
      *((float *)a5 + 12) = v14;
      *((_DWORD *)a5 + 13) = v19.m128_i32[0];
      *((float *)a5 + 14) = v18;
      *((_DWORD *)a5 + 15) = 1065353216;
      *((_BYTE *)a5 + 64) = -88;
      *((_BYTE *)a5 + 65) = *((_BYTE *)a5 + 65) & 0xC0 | 0x29;
    }
    *a4 = 1;
    goto LABEL_8;
  }
LABEL_9:
  if ( a6 )
  {
    if ( v9 )
    {
      *(_OWORD *)a6 = *(_OWORD *)a5;
      *((_OWORD *)a6 + 1) = *((_OWORD *)a5 + 1);
      *((_OWORD *)a6 + 2) = *((_OWORD *)a5 + 2);
      *((_OWORD *)a6 + 3) = *((_OWORD *)a5 + 3);
      *((_DWORD *)a6 + 16) = *((_DWORD *)a5 + 16);
    }
    else
    {
      *(_QWORD *)a6 = 1065353216LL;
      *((_QWORD *)a6 + 1) = 0LL;
      *((_DWORD *)a6 + 4) = 0;
      *(_QWORD *)((char *)a6 + 20) = 1065353216LL;
      *(_QWORD *)((char *)a6 + 28) = 0LL;
      *((_DWORD *)a6 + 9) = 0;
      *((_QWORD *)a6 + 5) = 1065353216LL;
      *((_QWORD *)a6 + 6) = 0LL;
      *((_DWORD *)a6 + 14) = 0;
      *((_DWORD *)a6 + 15) = 1065353216;
      v71 = *((_BYTE *)a6 + 65);
      *((_BYTE *)a6 + 64) = -86;
      *((_BYTE *)a6 + 65) = v71 & 0xC0 | 0x29;
    }
  }
  v16 = v186;
  if ( v186 )
  {
    goto LABEL_97;
  }
  v17 = *((_QWORD *)this + 11);
  if ( v17 && *(_DWORD *)(v17 + 112) == 1 )
  {
    v64 = *((_QWORD *)this + 10);
    v65 = *((_DWORD *)this + 28);
    if ( (v64 & 2) != 0 )
    {
      v64 = *(_QWORD *)(v64 & 0xFFFFFFFFFFFFFFFCuLL);
    }
    else
    {
      LODWORD(v64) = v64 & 1;
    }
    v66 = (_DWORD *)*((_QWORD *)this + 29);
    if ( (*v66 & 0x800000) == 0 )
    {
      goto LABEL_91;
    }
    v89 = v66[1];
    v90 = v66 + 2;
    for ( j = 0LL; (unsigned int)j < v89; ++v90 )
    {
      if ( *v90 == 9 )
      {
        break;
      }
      j = (unsigned int)(j + 1);
    }
    v92 = (unsigned int)v66[1];
    v93 = (unsigned int)j >= (unsigned int)v92
        ? 0LL
        : (_QWORD *)((char *)&v66[2 * j + 3] + v92 - (((_BYTE)v92 + 15) & 7) + 3);
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, __int64, __int64))(*(_QWORD *)*v93 + 64LL))(
           *v93,
           59LL,
           j,
           v8) )
    {
      v67 = 1;
    }
    else
    {
LABEL_91:
      v67 = 0;
    }
    v180 = v67;
    v68 = *(struct CTreeEffect *(__fastcall **)(CLayerVisual *__hidden))(*(_QWORD *)this + 224LL);
    if ( v68 == CLayerVisual::GetTreeEffect )
    {
      v69 = *((_QWORD *)this + 86);
    }
    else
    {
      v69 = ((__int64 (__fastcall *)(CVisual *, struct CTreeEffect *(__fastcall *)(CLayerVisual *__hidden), CTransform3D *, __int64))v68)(
              this,
              CLayerVisual::GetTreeEffect,
              v16,
              v8);
      v67 = v180;
    }
    if ( v65 != 1 && (_DWORD)v64 || v67 || v69 )
    {
      v16 = v186;
LABEL_97:
      if ( !v9 )
      {
        CMILMatrix::SetToIdentity(a5);
      }
      v70 = *((_BYTE *)a5 + 64);
      *((_QWORD *)a5 + 4) = 0LL;
      *((_QWORD *)a5 + 5) = 0LL;
      *((_BYTE *)a5 + 64) = v70 & 0xF0 | 1;
      *a4 = 1;
      if ( v16 )
      {
        Matrix = (__m128 *)CTransform3D::GetMatrix(v16, (const struct D2D_SIZE_F *)this + 18, (__int64)v16, v8);
        CMILMatrix::Multiply(Matrix, (__m128 *)a5, a5);
        *a4 = 1;
      }
      goto LABEL_23;
    }
  }
  if ( !v9 )
  {
    *(_QWORD *)a5 = 1065353216LL;
    *((_QWORD *)a5 + 1) = 0LL;
    *((_DWORD *)a5 + 4) = 0;
    *(_QWORD *)((char *)a5 + 20) = 1065353216LL;
    *(_QWORD *)((char *)a5 + 28) = 0LL;
    *((_DWORD *)a5 + 9) = 0;
    *((_QWORD *)a5 + 5) = 1065353216LL;
    *((_QWORD *)a5 + 6) = 0LL;
    *((_DWORD *)a5 + 14) = 0;
    *((_DWORD *)a5 + 15) = 1065353216;
    *((_BYTE *)a5 + 64) = -86;
    *((_BYTE *)a5 + 65) = *((_BYTE *)a5 + 65) & 0xC0 | 0x29;
    goto LABEL_15;
  }
LABEL_23:
  if ( (*((_BYTE *)this + 105) & 0x40) != 0 )
  {
    if ( !a5 )
    {
      goto LABEL_42;
    }
    if ( CMILMatrix::Is2DAxisAlignedPreserving(a5) )
    {
      v27 = *(_OWORD *)a5;
      v28 = *((_OWORD *)a5 + 1);
      v209 = *((_DWORD *)a5 + 16);
      v205 = v27;
      v29 = *((_OWORD *)a5 + 2);
      v206 = v28;
      v30 = *((_OWORD *)a5 + 3);
      v207 = v29;
      v208 = v30;
      CMILMatrix::RoundOffsets((CMILMatrix *)&v205, v26, *(double *)v6.m128_u64);
      if ( *(float *)a5 != *(float *)&v205
        || *((float *)a5 + 1) != *((float *)&v205 + 1)
        || *((float *)a5 + 2) != *((float *)&v205 + 2)
        || *((float *)a5 + 3) != *((float *)&v205 + 3)
        || *((float *)a5 + 4) != *(float *)&v206
        || *((float *)a5 + 5) != *((float *)&v206 + 1)
        || *((float *)a5 + 6) != *((float *)&v206 + 2)
        || *((float *)a5 + 7) != *((float *)&v206 + 3)
        || *((float *)a5 + 8) != *(float *)&v207
        || *((float *)a5 + 9) != *((float *)&v207 + 1)
        || *((float *)a5 + 10) != *((float *)&v207 + 2)
        || *((float *)a5 + 11) != *((float *)&v207 + 3)
        || *((float *)a5 + 12) != *(float *)&v208
        || *((float *)a5 + 13) != *((float *)&v208 + 1)
        || *((float *)a5 + 14) != *((float *)&v208 + 2)
        || *((float *)a5 + 15) != *((float *)&v208 + 3) )
      {
LABEL_42:
        v31 = (__m128i)*((unsigned int *)a5 + 12);
        if ( (_mm_cvtsi128_si32(v31) & 0x7FFFFFFFu) > 0x497FFFF0 )
        {
          v6.m128_f32[0] = (float)(int)*(float *)v31.m128i_i32 - *(float *)v31.m128i_i32;
          v177.m128_f32[0] = FLOAT_N0_5;
          v6 = _mm_cmple_ss(v6, v177);
          v32 = (int)*(float *)v31.m128i_i32 - _mm_cvtsi128_si32((__m128i)v6);
        }
        else
        {
          v181 = *(float *)v31.m128i_i32 + 6291456.25;
          v32 = (int)(LODWORD(v181) << 10) >> 11;
        }
        *((float *)a5 + 12) = (float)v32;
        v33 = (__m128i)*((unsigned int *)a5 + 13);
        if ( (_mm_cvtsi128_si32(v33) & 0x7FFFFFFFu) > 0x497FFFF0 )
        {
          v6.m128_f32[0] = (float)(int)*(float *)v33.m128i_i32 - *(float *)v33.m128i_i32;
          v178.m128_f32[0] = FLOAT_N0_5;
          v6 = _mm_cmple_ss(v6, v178);
          v34 = (int)*(float *)v33.m128i_i32 - _mm_cvtsi128_si32((__m128i)v6);
        }
        else
        {
          v181 = *(float *)v33.m128i_i32 + 6291456.25;
          v34 = (int)(LODWORD(v181) << 10) >> 11;
        }
        *((float *)a5 + 13) = (float)v34;
        v35 = (__m128i)*((unsigned int *)a5 + 14);
        if ( (_mm_cvtsi128_si32(v35) & 0x7FFFFFFFu) > 0x497FFFF0 )
        {
          v6.m128_f32[0] = (float)(int)*(float *)v35.m128i_i32 - *(float *)v35.m128i_i32;
          v179.m128_f32[0] = FLOAT_N0_5;
          v36 = (int)*(float *)v35.m128i_i32 - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(v6, v179));
        }
        else
        {
          v181 = *(float *)v35.m128i_i32 + 6291456.25;
          v36 = (int)(LODWORD(v181) << 10) >> 11;
        }
        *((_BYTE *)a5 + 64) &= 0xFCu;
        *((float *)a5 + 14) = (float)v36;
        *a4 = 1;
      }
    }
  }
LABEL_15:
  if ( (*((_BYTE *)this + 107) & 8) != 0 )
  {
    v145 = dword_18044AD80;
    v146 = qword_18044AD98;
    if ( (unsigned int)dword_18044AD80 > 4 && (byte_18044AD90 & 2) != 0 && (qword_18044AD98 & 2) == qword_18044AD98 )
    {
      v147 = *((_DWORD *)a5 + 14);
      v181 = *((float *)a5 + 15);
      v148 = *((_DWORD *)a5 + 13);
      v187 = v147;
      v149 = *((_DWORD *)a5 + 12);
      v188 = v148;
      v150 = *((_DWORD *)a5 + 11);
      v189 = v149;
      v151 = *((_DWORD *)a5 + 10);
      v190 = v150;
      v152 = *((_DWORD *)a5 + 9);
      v191 = v151;
      v153 = *((_DWORD *)a5 + 8);
      v192 = v152;
      v154 = *((_DWORD *)a5 + 7);
      v193 = v153;
      v155 = *((_DWORD *)a5 + 6);
      v194 = v154;
      v156 = *((_DWORD *)a5 + 5);
      v195 = v155;
      v157 = *((_DWORD *)a5 + 4);
      v196 = v156;
      v158 = *((_DWORD *)a5 + 3);
      v197 = v157;
      v159 = *((_DWORD *)a5 + 2);
      v198 = v158;
      v160 = *((_DWORD *)a5 + 1);
      v199 = v159;
      v161 = *(_DWORD *)a5;
      v200 = v160;
      LODWORD(v201[0]) = v161;
      Interaction = CVisual::GetInteraction(this);
      v252 = (CTransform3D **)&v181;
      v250 = &v187;
      v248 = &v188;
      v246 = &v189;
      v244 = &v190;
      v242 = &v191;
      v240 = &v192;
      v238 = &v193;
      v236 = &v194;
      v234 = &v195;
      v232 = &v196;
      v230 = &v197;
      v228 = &v198;
      v226 = &v199;
      v224 = &v200;
      v211 = this;
      v253 = 4LL;
      v251 = 4LL;
      v249 = 4LL;
      v247 = 4LL;
      v245 = 4LL;
      v243 = 4LL;
      v241 = 4LL;
      v239 = 4LL;
      v237 = 4LL;
      v235 = 4LL;
      v233 = 4LL;
      v231 = 4LL;
      v229 = 4LL;
      v227 = 4LL;
      v225 = 4LL;
      v223 = 4LL;
      v222 = (int *)v201;
      v221 = 8LL;
      p_Interaction = &Interaction;
      v219 = 8LL;
      v218 = &v211;
      *(_DWORD *)&EventDescriptor.Level = 4;
      UserData.Ptr = (ULONGLONG)off_18044AD88;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 2LL;
      UserData.Size = *(unsigned __int16 *)off_18044AD88;
      v215 = &unk_180419264;
      UserData.Reserved = 2;
      v216 = 371;
      v217 = 1;
      LODWORD(v186) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0x14u, &UserData);
      v146 = qword_18044AD98;
      v145 = dword_18044AD80;
    }
    if ( a3 && v145 > 4 && (byte_18044AD90 & 2) != 0 && (v146 & 2) == v146 )
    {
      v162 = *((_DWORD *)a3 + 14);
      LODWORD(v186) = *((_DWORD *)a3 + 15);
      v163 = *((_DWORD *)a3 + 13);
      LODWORD(v201[0]) = v162;
      v164 = *((_DWORD *)a3 + 12);
      v200 = v163;
      v165 = *((_DWORD *)a3 + 11);
      v199 = v164;
      v166 = *((_DWORD *)a3 + 10);
      v198 = v165;
      v167 = *((_DWORD *)a3 + 9);
      v197 = v166;
      v168 = *((_DWORD *)a3 + 8);
      v196 = v167;
      v169 = *((_DWORD *)a3 + 7);
      v195 = v168;
      v170 = *((_DWORD *)a3 + 6);
      v194 = v169;
      v171 = *((_DWORD *)a3 + 5);
      v193 = v170;
      v172 = *((_DWORD *)a3 + 4);
      v192 = v171;
      v173 = *((_DWORD *)a3 + 3);
      v191 = v172;
      v174 = *((_DWORD *)a3 + 2);
      v190 = v173;
      v175 = *((_DWORD *)a3 + 1);
      v189 = v174;
      v176 = *(_DWORD *)a3;
      v188 = v175;
      v187 = v176;
      *(_QWORD *)&v212[0] = CVisual::GetInteraction(this);
      v252 = &v186;
      v250 = (int *)v201;
      v248 = &v200;
      v246 = &v199;
      v244 = &v198;
      v242 = &v197;
      v240 = &v196;
      v238 = &v195;
      v236 = &v194;
      v234 = &v193;
      v232 = &v192;
      v230 = &v191;
      v228 = &v190;
      v226 = &v189;
      v224 = &v188;
      v204.m128_u64[0] = (unsigned __int64)this;
      v253 = 4LL;
      v251 = 4LL;
      v249 = 4LL;
      v247 = 4LL;
      v245 = 4LL;
      v243 = 4LL;
      v241 = 4LL;
      v239 = 4LL;
      v237 = 4LL;
      v235 = 4LL;
      v233 = 4LL;
      v231 = 4LL;
      v229 = 4LL;
      v227 = 4LL;
      v225 = 4LL;
      v223 = 4LL;
      v222 = &v187;
      v221 = 8LL;
      p_Interaction = (struct CInteraction **)v212;
      v219 = 8LL;
      v218 = (CVisual **)&v204;
      *(_DWORD *)&v202.Level = 4;
      UserData.Ptr = (ULONGLONG)off_18044AD88;
      *(_DWORD *)&v202.Id = 184549376;
      v202.Keyword = 2LL;
      UserData.Size = *(unsigned __int16 *)off_18044AD88;
      v215 = &unk_18041906F;
      UserData.Reserved = 2;
      v216 = 489;
      v217 = 1;
      LODWORD(v181) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(RegHandle, &v202, 0LL, 0LL, 0x14u, &UserData);
    }
  }
}
