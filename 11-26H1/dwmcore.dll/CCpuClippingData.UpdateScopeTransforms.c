/*
 * XREFs of ?UpdateScopeTransforms@CCpuClippingData@@AEAAXPEAVCVisual@@_NPEBVCMILMatrix@@@Z
 * Callers:
 *     ?Update@CCpuClippingData@@QEAAJPEBVCVisualTree@@PEAVCVisual@@AEBVCScopedClipStack@@PEBVCShape@@PEBVCMILMatrix@@PEBV1@W4D2D1_ANTIALIAS_MODE@@W4CpuClippingScopeMode@@@Z
 * Callees:
 *     ??$IsIdentity@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsPure2DUniformZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslate@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslateAndScale@$00@CMILMatrix@@AEBA_NXZ
 *     ??3@YAXPEAX_K@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetEffectInternal@CVisual@@QEBAPEAVCEffect@@XZ
 *     ?GetRootTransform@CVisual@@QEBA_NPEAVCMILMatrix@@_N1@Z
 *     ?GetTransform3DEffectNoRef@CVisual@@QEBAPEAVCTransform3D@@XZ
 *     ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 *     ?SetToIdentity@CMILMatrix@@QEAAXXZ
 *     ?size@?$vector_facade@PEAVCBlurredBackdropCache@@V?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@$0A@@detail@@@detail@@QEBA_KXZ
 *     ?XMMatrixMultiply@DirectX@@YQ?AUXMMATRIX@1@U21@AEBU21@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

void __fastcall CCpuClippingData::UpdateScopeTransforms(
        CCpuClippingData *this,
        struct CVisual *a2,
        char a3,
        const struct CMILMatrix *a4)
{
  HANDLE ProcessHeap; // rax
  _DWORD *v9; // rax
  void *v10; // rcx
  __int64 v11; // r15
  int v12; // ecx
  __int64 v13; // rbx
  __int64 v14; // rbx
  char v15; // cl
  char v16; // cl
  float v17; // xmm2_4
  __int64 v18; // rdi
  float *v19; // rdx
  char v20; // cl
  char v21; // al
  unsigned __int32 v22; // xmm15_4
  float v23; // xmm6_4
  float v24; // xmm8_4
  float v25; // xmm10_4
  __int64 v26; // rdi
  struct CTransform3D *v27; // r15
  __int64 v28; // rax
  int v29; // r12d
  int v30; // ebp
  char v31; // r13
  __int64 v32; // rax
  char v33; // al
  float *v34; // rdx
  char v35; // cl
  __int64 v36; // r11
  __int128 v37; // xmm1
  __int128 v38; // xmm2
  __int128 v39; // xmm3
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __m128 v42; // xmm0
  __int128 v43; // xmm1
  __int64 v44; // r11
  __int128 *v45; // r11
  __int128 v46; // xmm1
  __int128 v47; // xmm2
  __int128 v48; // xmm3
  __int128 v49; // xmm0
  __int128 v50; // xmm1
  __int128 v51; // xmm0
  __int128 v52; // xmm1
  __m128 v53; // xmm0
  __int64 v54; // r11
  int v55; // xmm0_4
  int v56; // xmm1_4
  float v57; // xmm4_4
  float v58; // xmm5_4
  float v59; // xmm9_4
  char v60; // cl
  char v61; // al
  float v62; // xmm9_4
  float v63; // xmm5_4
  float v64; // xmm4_4
  float v65; // xmm5_4
  float v66; // xmm9_4
  char v67; // cl
  char v68; // al
  float v69; // xmm9_4
  float v70; // xmm5_4
  struct CTransform3D *Transform3DEffectNoRef; // rdi
  __int64 v72; // rax
  int v73; // r12d
  int v74; // r15d
  char v75; // r13
  __int64 v76; // rax
  char v77; // al
  float *v78; // rdx
  char v79; // cl
  float v80; // xmm4_4
  float v81; // xmm5_4
  float v82; // xmm9_4
  char v83; // cl
  float v84; // xmm0_4
  float v85; // xmm3_4
  float v86; // xmm1_4
  float v87; // xmm2_4
  char v88; // al
  float v89; // xmm4_4
  float v90; // xmm5_4
  float v91; // xmm9_4
  char v92; // cl
  float v93; // xmm0_4
  float v94; // xmm3_4
  float v95; // xmm1_4
  float v96; // xmm2_4
  char v97; // al
  float v98; // xmm4_4
  float v99; // xmm4_4
  float v100; // xmm5_4
  float v101; // xmm9_4
  float v102; // xmm11_4
  float v103; // xmm2_4
  float v104; // xmm3_4
  char v105; // cl
  char v106; // al
  float v107; // xmm9_4
  float v108; // xmm11_4
  float v109; // xmm4_4
  float v110; // xmm5_4
  float v111; // xmm11_4
  float v112; // xmm2_4
  float v113; // xmm3_4
  char v114; // al
  float v115; // xmm5_4
  float v116; // xmm9_4
  float v117; // xmm11_4
  float v118; // xmm6_4
  float v119; // xmm7_4
  float v120; // xmm2_4
  float v121; // xmm8_4
  float v122; // xmm5_4
  float v123; // xmm13_4
  float v124; // xmm14_4
  float v125; // xmm10_4
  float v126; // xmm3_4
  float v127; // xmm8_4
  float v128; // xmm11_4
  float v129; // xmm5_4
  float v130; // xmm0_4
  float v131; // xmm12_4
  float v132; // xmm12_4
  float v133; // xmm1_4
  char v134; // al
  float v135; // xmm13_4
  float v136; // xmm14_4
  float v137; // xmm9_4
  float v138; // xmm6_4
  float v139; // xmm2_4
  float v140; // xmm0_4
  float v141; // xmm11_4
  float v142; // xmm1_4
  float v143; // xmm12_4
  char v144; // r8
  char v145; // dl
  int v146; // xmm0_4
  char v147; // r8
  char v148; // dl
  int v149; // xmm0_4
  char v150; // r8
  char v151; // dl
  int v152; // xmm0_4
  char v153; // r8
  char v154; // dl
  int v155; // xmm0_4
  int v156; // ecx
  float v157; // xmm2_4
  float v158; // xmm3_4
  float v159; // xmm0_4
  float v160; // xmm1_4
  float v161; // xmm2_4
  float v162; // xmm0_4
  float v163; // xmm1_4
  float v164; // xmm3_4
  float v165; // xmm2_4
  float v166; // xmm0_4
  float v167; // xmm1_4
  float v168; // xmm3_4
  float v169; // xmm0_4
  float v170; // xmm1_4
  float v171; // xmm3_4
  float v172; // xmm3_4
  float v173; // xmm1_4
  float v174; // xmm2_4
  float v175; // xmm0_4
  float v176; // xmm1_4
  float v177; // xmm2_4
  float v178; // xmm3_4
  float v179; // xmm0_4
  float v180; // xmm3_4
  float v181; // xmm1_4
  float v182; // xmm2_4
  float v183; // xmm0_4
  float v184; // xmm1_4
  float v185; // xmm3_4
  float v186; // xmm0_4
  float v187; // xmm2_4
  float v188; // xmm3_4
  float v189; // xmm1_4
  char v190; // r8
  char v191; // dl
  int v192; // xmm0_4
  char v193; // r8
  char v194; // dl
  int v195; // xmm0_4
  float v196; // xmm2_4
  float v197; // xmm3_4
  float v198; // xmm0_4
  float v199; // xmm1_4
  float v200; // xmm2_4
  float v201; // xmm0_4
  float v202; // xmm1_4
  float v203; // xmm3_4
  float v204; // xmm2_4
  float v205; // xmm0_4
  float v206; // xmm1_4
  float v207; // xmm3_4
  float v208; // xmm0_4
  float v209; // xmm1_4
  float v210; // xmm3_4
  float v211; // xmm3_4
  float v212; // xmm1_4
  float v213; // xmm2_4
  float v214; // xmm0_4
  float v215; // xmm1_4
  float v216; // xmm2_4
  float v217; // xmm3_4
  float v218; // xmm0_4
  float v219; // xmm3_4
  float v220; // xmm1_4
  float v221; // xmm5_4
  struct CEffect *EffectInternal; // rax
  struct CEffect *v223; // rax
  __m128 v224; // [rsp+20h] [rbp-118h] BYREF
  __int128 v225; // [rsp+30h] [rbp-108h]
  __int128 v226; // [rsp+40h] [rbp-F8h]
  __int128 v227; // [rsp+50h] [rbp-E8h]
  void *retaddr; // [rsp+138h] [rbp+0h]

  if ( *((_DWORD *)this + 8) == 4 )
  {
    v10 = (void *)*((_QWORD *)this + 5);
    *((_QWORD *)this + 5) = 0LL;
    if ( !v10 )
    {
      goto LABEL_5;
    }
    goto LABEL_62;
  }
  if ( !*((_QWORD *)this + 5) )
  {
    ProcessHeap = GetProcessHeap();
    v9 = HeapAlloc(ProcessHeap, 0, 0x44uLL);
    if ( !v9 )
    {
      ModuleFailFastForHRESULT(0x8007000E, retaddr);
    }
    v9[16] = 0;
    v10 = (void *)*((_QWORD *)this + 5);
    *((_QWORD *)this + 5) = v9;
    if ( v10 )
    {
LABEL_62:
      operator delete(v10);
    }
  }
LABEL_5:
  v11 = *((_QWORD *)this + 5);
  if ( !v11 )
  {
    return;
  }
  v12 = *((_DWORD *)this + 8);
  if ( v12 != 1 )
  {
    v156 = v12 - 2;
    if ( v156 )
    {
      if ( v156 != 1 )
      {
        wil::details::in1diag3::FailFast_Hr(
          (wil::details::in1diag3 *)retaddr,
          766LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclippingdata.cpp",
          (const char *)0x8000FFFFLL,
          v224.m128_i32[0]);
      }
      CMILMatrix::SetToIdentity(*((CMILMatrix **)this + 5));
    }
    else
    {
      CMILMatrix::SetToIdentity((CMILMatrix *)(*((_QWORD *)this + 7) + 40LL));
      CVisual::GetRootTransform(a2, *((struct CMILMatrix **)this + 5), 0, 1);
    }
    return;
  }
  v13 = *((_QWORD *)this + 7);
  if ( v13 )
  {
    v14 = v13 + 40;
  }
  else
  {
    v14 = *((_QWORD *)this + 5);
  }
  *(_QWORD *)v14 = 1065353216LL;
  *(_QWORD *)(v14 + 8) = 0LL;
  *(_DWORD *)(v14 + 16) = 0;
  *(_QWORD *)(v14 + 20) = 1065353216LL;
  *(_QWORD *)(v14 + 28) = 0LL;
  *(_DWORD *)(v14 + 36) = 0;
  *(_QWORD *)(v14 + 40) = 1065353216LL;
  *(_QWORD *)(v14 + 48) = 0LL;
  *(_DWORD *)(v14 + 56) = 0;
  *(_DWORD *)(v14 + 60) = 1065353216;
  v15 = *(_BYTE *)(v14 + 65);
  *(_BYTE *)(v14 + 64) = -86;
  v16 = v15 & 0xC0 | 0x29;
  *(_BYTE *)(v14 + 65) = v16;
  if ( !a3 )
  {
    v17 = *((float *)a2 + 31);
    if ( v17 != 0.0 || *((float *)a2 + 32) != 0.0 || *((float *)a2 + 30) != 0.0 )
    {
      v55 = *((_DWORD *)a2 + 32);
      v56 = *((_DWORD *)a2 + 30);
      *(float *)(v14 + 48) = v17;
      *(_DWORD *)(v14 + 52) = v55;
      *(_DWORD *)(v14 + 56) = v56;
      *(_BYTE *)(v14 + 64) = -88;
      *(_BYTE *)(v14 + 65) = v16;
    }
    v18 = *((_QWORD *)a2 + 29);
    if ( v18 )
    {
      v19 = (float *)((char *)a2 + 140);
      v20 = *(_BYTE *)(v18 + 40) & 1;
      if ( a2 != (struct CVisual *)-140LL )
      {
        if ( (*(_BYTE *)(v18 + 40) & 1) == 0
          && *(_BYTE *)(v18 + 156)
          && (*(float *)(v18 + 148) != *v19 || *(float *)(v18 + 152) != *((float *)a2 + 36)) )
        {
          v20 = 1;
        }
        *(_QWORD *)(v18 + 148) = *(_QWORD *)v19;
      }
      if ( v20 )
      {
        (*(void (__fastcall **)(__int64, float *, __int64))(*(_QWORD *)v18 + 208LL))(v18, v19, v18 + 80);
        *(_DWORD *)(v18 + 40) &= ~1u;
      }
      CMILMatrix::Multiply((const struct CMILMatrix *)(v18 + 80), (__m128 *)v14, (struct CMILMatrix *)v14);
    }
  }
  if ( v11 == v14 )
  {
    Transform3DEffectNoRef = CVisual::GetTransform3DEffectNoRef(a2);
    if ( Transform3DEffectNoRef
      || (v72 = *((_QWORD *)a2 + 11)) != 0
      && *(_DWORD *)(v72 + 108) == 1
      && ((v73 = *((_DWORD *)a2 + 27),
           v74 = detail::vector_facade<CBlurredBackdropCache *,detail::pointer_buffer_impl<CBlurredBackdropCache *,0>>::size((__int64 *)a2 + 10),
           (**((_DWORD **)a2 + 28) & 0x1000000) == 0)
       || (EffectInternal = CVisual::GetEffectInternal(a2),
           !(*(unsigned __int8 (__fastcall **)(struct CEffect *, __int64))(*(_QWORD *)EffectInternal + 64LL))(
              EffectInternal,
              50LL))
        ? (v75 = 0)
        : (v75 = 1),
          (v76 = (*(__int64 (__fastcall **)(struct CVisual *))(*(_QWORD *)a2 + 232LL))(a2), v73 != 1) && v74
       || v75
       || v76) )
    {
      v77 = *(_BYTE *)(v14 + 64);
      *(_QWORD *)(v14 + 32) = 0LL;
      *(_QWORD *)(v14 + 40) = 0LL;
      *(_BYTE *)(v14 + 64) = v77 & 0xF0 | 1;
      if ( Transform3DEffectNoRef )
      {
        v78 = (float *)((char *)a2 + 140);
        v79 = *((_BYTE *)Transform3DEffectNoRef + 40) & 1;
        if ( a2 != (struct CVisual *)-140LL )
        {
          if ( (*((_BYTE *)Transform3DEffectNoRef + 40) & 1) == 0
            && *((_BYTE *)Transform3DEffectNoRef + 156)
            && (*((float *)Transform3DEffectNoRef + 37) != *v78
             || *((float *)Transform3DEffectNoRef + 38) != *((float *)a2 + 36)) )
          {
            v79 = 1;
          }
          *(_QWORD *)((char *)Transform3DEffectNoRef + 148) = *(_QWORD *)v78;
        }
        if ( v79 )
        {
          (*(void (__fastcall **)(struct CTransform3D *, float *, __int64))(*(_QWORD *)Transform3DEffectNoRef + 208LL))(
            Transform3DEffectNoRef,
            v78,
            (__int64)Transform3DEffectNoRef + 80);
          *((_DWORD *)Transform3DEffectNoRef + 10) &= ~1u;
        }
        CMILMatrix::Multiply(
          (struct CTransform3D *)((char *)Transform3DEffectNoRef + 80),
          (__m128 *)v14,
          (struct CMILMatrix *)v14);
      }
    }
  }
  v21 = CMILMatrix::IsIdentity<1>(v14);
  v22 = _mm_load_si128((const __m128i *)&_xmm).m128i_u32[0];
  v23 = *(float *)&FLOAT_0_000081380211;
  v24 = FLOAT_61440_0;
  v25 = FLOAT_1_0;
  if ( v21 )
  {
    *(_OWORD *)v14 = *(_OWORD *)a4;
    *(_OWORD *)(v14 + 16) = *((_OWORD *)a4 + 1);
    *(_OWORD *)(v14 + 32) = *((_OWORD *)a4 + 2);
    *(_OWORD *)(v14 + 48) = *((_OWORD *)a4 + 3);
    *(_DWORD *)(v14 + 64) = *((_DWORD *)a4 + 16);
  }
  else if ( !CMILMatrix::IsIdentity<1>((__int64)a4) )
  {
    if ( CMILMatrix::IsTranslate<1>((__int64)a4) )
    {
      v57 = *((float *)a4 + 12);
      v58 = *((float *)a4 + 14);
      v59 = *((float *)a4 + 13);
      if ( COERCE_FLOAT(LODWORD(v57) & v22) >= 0.000081380211
        || COERCE_FLOAT(LODWORD(v59) & v22) >= 0.000081380211
        || COERCE_FLOAT(LODWORD(v58) & v22) >= 0.000081380211 )
      {
        v60 = *(_BYTE *)(v14 + 65);
        if ( (char)(4 * v60) >> 6 == 1
          || ((char)(4 * v60) >> 6 >= 0
            ? (COERCE_FLOAT(COERCE_UNSIGNED_INT(
                              (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(v14 + 28) & v22) * 61440.0)
                                            + (float)(COERCE_FLOAT(*(_DWORD *)(v14 + 12) & v22) * 61440.0))
                                    + COERCE_FLOAT(*(_DWORD *)(v14 + 60) & v22))
                            - 1.0) & v22) >= 0.000081380211
             ? (v144 = 0, v145 = 16)
             : (v144 = 1, v145 = -16),
               v146 = *(_DWORD *)(v14 + 44) & v22,
               v60 = v145 ^ (v145 ^ v60) & 0xCF,
               *(_BYTE *)(v14 + 65) = v60,
               v61 = v144 & (COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(*(float *)&v146 * 61440.0) - 0.0) & v22) < 0.000081380211))
            : (v61 = COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*(_DWORD *)(v14 + 44) & v22) * 61440.0) - 0.0) & v22) < 0.000081380211),
              !v61) )
        {
          v157 = *(float *)(v14 + 12);
          v158 = *(float *)(v14 + 28);
          v159 = v157 * v57;
          *(_BYTE *)(v14 + 65) = v60 & 0xF3;
          v160 = (float)(v157 * v59) + *(float *)(v14 + 4);
          v161 = (float)(v157 * v58) + *(float *)(v14 + 8);
          *(float *)v14 = v159 + *(float *)v14;
          *(float *)(v14 + 4) = v160;
          v162 = (float)(v158 * v57) + *(float *)(v14 + 16);
          v163 = (float)(v158 * v59) + *(float *)(v14 + 20);
          *(float *)(v14 + 8) = v161;
          v164 = (float)(v158 * v58) + *(float *)(v14 + 24);
          v165 = *(float *)(v14 + 44);
          *(float *)(v14 + 16) = v162;
          *(float *)(v14 + 20) = v163;
          v166 = (float)(v165 * v57) + *(float *)(v14 + 32);
          *(float *)(v14 + 24) = v164;
          v167 = (float)(v165 * v59) + *(float *)(v14 + 36);
          v168 = *(float *)(v14 + 60);
          *(float *)(v14 + 32) = v166;
          *(float *)(v14 + 36) = v167;
          v169 = (float)(v168 * v57) + *(float *)(v14 + 48);
          v170 = (float)(v168 * v59) + *(float *)(v14 + 52);
          *(float *)(v14 + 40) = (float)(v165 * v58) + *(float *)(v14 + 40);
          v171 = (float)(v168 * v58) + *(float *)(v14 + 56);
          *(float *)(v14 + 48) = v169;
          *(float *)(v14 + 52) = v170;
          *(float *)(v14 + 56) = v171;
        }
        else
        {
          v62 = v59 + *(float *)(v14 + 52);
          v63 = v58 + *(float *)(v14 + 56);
          *(float *)(v14 + 48) = v57 + *(float *)(v14 + 48);
          *(float *)(v14 + 52) = v62;
          *(float *)(v14 + 56) = v63;
        }
        *(_BYTE *)(v14 + 64) &= 0xFCu;
      }
    }
    else if ( CMILMatrix::IsTranslate<1>(v14) )
    {
      v80 = *(float *)(v14 + 48);
      v81 = *(float *)(v14 + 52);
      v82 = *(float *)(v14 + 56);
      *(_OWORD *)v14 = *(_OWORD *)a4;
      *(_OWORD *)(v14 + 16) = *((_OWORD *)a4 + 1);
      *(_OWORD *)(v14 + 32) = *((_OWORD *)a4 + 2);
      *(_OWORD *)(v14 + 48) = *((_OWORD *)a4 + 3);
      *(_DWORD *)(v14 + 64) = *((_DWORD *)a4 + 16);
      if ( COERCE_FLOAT(LODWORD(v80) & v22) >= 0.000081380211
        || COERCE_FLOAT(LODWORD(v81) & v22) >= 0.000081380211
        || COERCE_FLOAT(LODWORD(v82) & v22) >= 0.000081380211 )
      {
        v83 = *(_BYTE *)(v14 + 65);
        v84 = v80 * *(float *)(v14 + 8);
        v85 = (float)((float)(v81 * *(float *)(v14 + 20)) + (float)(v80 * *(float *)(v14 + 4)))
            + (float)(v82 * *(float *)(v14 + 36));
        v86 = v82 * *(float *)(v14 + 40);
        *(float *)(v14 + 48) = (float)((float)((float)(v81 * *(float *)(v14 + 16)) + (float)(v80 * *(float *)v14))
                                     + (float)(v82 * *(float *)(v14 + 32)))
                             + *(float *)(v14 + 48);
        v87 = (float)(v81 * *(float *)(v14 + 24)) + v84;
        *(float *)(v14 + 52) = v85 + *(float *)(v14 + 52);
        *(float *)(v14 + 56) = (float)(v87 + v86) + *(float *)(v14 + 56);
        if ( (char)(4 * v83) >> 6 == 1
          || ((char)(4 * v83) >> 6 >= 0
            ? (COERCE_FLOAT(COERCE_UNSIGNED_INT(
                              (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(v14 + 28) & v22) * 61440.0)
                                            + (float)(COERCE_FLOAT(*(_DWORD *)(v14 + 12) & v22) * 61440.0))
                                    + COERCE_FLOAT(*(_DWORD *)(v14 + 60) & v22))
                            - 1.0) & v22) >= 0.000081380211
             ? (v150 = 0, v151 = 16)
             : (v150 = 1, v151 = -16),
               v152 = *(_DWORD *)(v14 + 44) & v22,
               *(_BYTE *)(v14 + 65) = v151 ^ (v83 ^ v151) & 0xCF,
               v88 = v150 & (COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(*(float *)&v152 * 61440.0) - 0.0) & v22) < 0.000081380211))
            : (v88 = COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*(_DWORD *)(v14 + 44) & v22) * 61440.0) - 0.0) & v22) < 0.000081380211),
              !v88) )
        {
          v221 = v81 * *(float *)(v14 + 28);
          *(_DWORD *)(v14 + 64) = 0;
          *(float *)(v14 + 60) = (float)((float)(v221 + (float)(v80 * *(float *)(v14 + 12)))
                                       + (float)(v82 * *(float *)(v14 + 44)))
                               + *(float *)(v14 + 60);
        }
        else
        {
          *(_BYTE *)(v14 + 64) &= 0xFCu;
        }
      }
    }
    else if ( CMILMatrix::IsTranslateAndScale<1>((__int64)a4) )
    {
      v99 = *(float *)a4;
      v100 = *((float *)a4 + 12);
      v101 = *((float *)a4 + 13);
      v102 = *((float *)a4 + 14);
      v103 = *((float *)a4 + 10);
      v104 = *((float *)a4 + 5);
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)a4 - 1.0) & v22) >= 0.000081380211
        || COERCE_FLOAT(COERCE_UNSIGNED_INT(v104 - 1.0) & v22) >= 0.000081380211
        || COERCE_FLOAT(COERCE_UNSIGNED_INT(v103 - 1.0) & v22) >= 0.000081380211 )
      {
        *(float *)v14 = v99 * *(float *)v14;
        *(float *)(v14 + 16) = v99 * *(float *)(v14 + 16);
        *(float *)(v14 + 32) = v99 * *(float *)(v14 + 32);
        *(float *)(v14 + 48) = v99 * *(float *)(v14 + 48);
        *(float *)(v14 + 4) = v104 * *(float *)(v14 + 4);
        *(float *)(v14 + 20) = v104 * *(float *)(v14 + 20);
        *(float *)(v14 + 36) = v104 * *(float *)(v14 + 36);
        *(float *)(v14 + 52) = v104 * *(float *)(v14 + 52);
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v103 - 1.0) & v22) >= 0.000081380211 )
        {
          *(float *)(v14 + 8) = v103 * *(float *)(v14 + 8);
          *(float *)(v14 + 24) = v103 * *(float *)(v14 + 24);
          *(float *)(v14 + 40) = v103 * *(float *)(v14 + 40);
          *(float *)(v14 + 56) = v103 * *(float *)(v14 + 56);
        }
        *(_BYTE *)(v14 + 64) &= 0xCCu;
      }
      if ( COERCE_FLOAT(LODWORD(v100) & v22) >= 0.000081380211
        || COERCE_FLOAT(LODWORD(v101) & v22) >= 0.000081380211
        || COERCE_FLOAT(LODWORD(v102) & v22) >= 0.000081380211 )
      {
        v105 = *(_BYTE *)(v14 + 65);
        if ( (char)(4 * v105) >> 6 == 1
          || ((char)(4 * v105) >> 6 >= 0
            ? (COERCE_FLOAT(COERCE_UNSIGNED_INT(
                              (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(v14 + 28) & v22) * 61440.0)
                                            + (float)(COERCE_FLOAT(*(_DWORD *)(v14 + 12) & v22) * 61440.0))
                                    + COERCE_FLOAT(*(_DWORD *)(v14 + 60) & v22))
                            - 1.0) & v22) >= 0.000081380211
             ? (v190 = 0, v191 = 16)
             : (v190 = 1, v191 = -16),
               v192 = *(_DWORD *)(v14 + 44) & v22,
               v105 = v191 ^ (v191 ^ v105) & 0xCF,
               *(_BYTE *)(v14 + 65) = v105,
               v106 = v190 & (COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(*(float *)&v192 * 61440.0) - 0.0) & v22) < 0.000081380211))
            : (v106 = COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*(_DWORD *)(v14 + 44) & v22) * 61440.0) - 0.0) & v22) < 0.000081380211),
              !v106) )
        {
          v196 = *(float *)(v14 + 12);
          v197 = *(float *)(v14 + 28);
          v198 = v196 * v100;
          *(_BYTE *)(v14 + 65) = v105 & 0xF3;
          v199 = (float)(v196 * v101) + *(float *)(v14 + 4);
          v200 = (float)(v196 * v102) + *(float *)(v14 + 8);
          *(float *)v14 = v198 + *(float *)v14;
          *(float *)(v14 + 4) = v199;
          v201 = (float)(v197 * v100) + *(float *)(v14 + 16);
          v202 = (float)(v197 * v101) + *(float *)(v14 + 20);
          *(float *)(v14 + 8) = v200;
          v203 = (float)(v197 * v102) + *(float *)(v14 + 24);
          v204 = *(float *)(v14 + 44);
          *(float *)(v14 + 16) = v201;
          *(float *)(v14 + 20) = v202;
          v205 = (float)(v204 * v100) + *(float *)(v14 + 32);
          *(float *)(v14 + 24) = v203;
          v206 = (float)(v204 * v101) + *(float *)(v14 + 36);
          v207 = *(float *)(v14 + 60);
          *(float *)(v14 + 32) = v205;
          *(float *)(v14 + 36) = v206;
          v208 = (float)(v207 * v100) + *(float *)(v14 + 48);
          v209 = (float)(v207 * v101) + *(float *)(v14 + 52);
          *(float *)(v14 + 40) = (float)(v204 * v102) + *(float *)(v14 + 40);
          v210 = (float)(v207 * v102) + *(float *)(v14 + 56);
          *(float *)(v14 + 48) = v208;
          *(float *)(v14 + 52) = v209;
          *(float *)(v14 + 56) = v210;
        }
        else
        {
          v107 = v101 + *(float *)(v14 + 52);
          v108 = v102 + *(float *)(v14 + 56);
          *(float *)(v14 + 48) = v100 + *(float *)(v14 + 48);
          *(float *)(v14 + 52) = v107;
          *(float *)(v14 + 56) = v108;
        }
        *(_BYTE *)(v14 + 64) &= 0xFCu;
      }
    }
    else if ( CMILMatrix::IsPure2DUniformZ<1>(v14) && CMILMatrix::IsPure2DUniformZ<1>((__int64)a4) )
    {
      v118 = *((float *)a4 + 1);
      v119 = *((float *)a4 + 5);
      v120 = *((float *)a4 + 4);
      v121 = *(float *)(v14 + 4);
      v122 = *(float *)(v14 + 20);
      v123 = *(float *)(v14 + 40);
      v124 = *(float *)(v14 + 56);
      v125 = (float)(*(float *)v14 * v118) + (float)(v121 * v119);
      v126 = v122 * v119;
      v127 = (float)(v121 * v120) + (float)(*(float *)v14 * *(float *)a4);
      v128 = *(float *)(v14 + 16) * v118;
      v129 = (float)(v122 * v120) + (float)(*(float *)(v14 + 16) * *(float *)a4);
      v130 = *(float *)(v14 + 48);
      v131 = v130 * v118;
      v23 = *(float *)&FLOAT_0_000081380211;
      v132 = (float)(v131 + (float)(*(float *)(v14 + 52) * v119)) + *((float *)a4 + 13);
      v133 = (float)((float)(*(float *)(v14 + 52) * v120) + (float)(v130 * *(float *)a4)) + *((float *)a4 + 12);
      *(_QWORD *)(v14 + 60) = 1065353216LL;
      v134 = *(_BYTE *)(v14 + 65);
      *(float *)v14 = v127;
      v24 = FLOAT_61440_0;
      *(float *)(v14 + 4) = v125;
      v25 = FLOAT_1_0;
      *(_QWORD *)(v14 + 40) = 1065353216LL;
      *(_DWORD *)(v14 + 56) = 0;
      *(_BYTE *)(v14 + 65) = v134 & 0xC3 | 0x28;
      *(float *)(v14 + 16) = v129;
      *(float *)(v14 + 20) = v128 + v126;
      *(float *)(v14 + 48) = v133;
      *(float *)(v14 + 52) = v132;
      *(_QWORD *)(v14 + 8) = 0LL;
      *(_QWORD *)(v14 + 24) = 0LL;
      *(_QWORD *)(v14 + 32) = 0LL;
      *(_BYTE *)(v14 + 64) = 8;
      *(float *)(v14 + 40) = v123 * *((float *)a4 + 10);
      *(float *)(v14 + 56) = (float)(v124 * *((float *)a4 + 10)) + *((float *)a4 + 14);
    }
    else
    {
      v37 = *((_OWORD *)a4 + 1);
      v38 = *(_OWORD *)(v14 + 32);
      v39 = *(_OWORD *)(v14 + 48);
      v224 = *(__m128 *)a4;
      v40 = *((_OWORD *)a4 + 2);
      v225 = v37;
      v41 = *((_OWORD *)a4 + 3);
      v226 = v40;
      v42 = *(__m128 *)v14;
      v227 = v41;
      v43 = *(_OWORD *)(v14 + 16);
      *(__m128 *)v14 = DirectX::XMMatrixMultiply(*(double *)v42.m128_u64, &v224);
      *(_OWORD *)(v14 + 16) = v43;
      *(_OWORD *)(v14 + 32) = v38;
      *(_OWORD *)(v14 + 48) = v39;
      *(_DWORD *)(v14 + 64) = 0;
    }
  }
  v26 = *((_QWORD *)this + 5);
  if ( v26 != v14 )
  {
    *(_QWORD *)v26 = 1065353216LL;
    *(_QWORD *)(v26 + 8) = 0LL;
    *(_DWORD *)(v26 + 16) = 0;
    *(_QWORD *)(v26 + 20) = 1065353216LL;
    *(_QWORD *)(v26 + 28) = 0LL;
    *(_DWORD *)(v26 + 36) = 0;
    *(_QWORD *)(v26 + 40) = 1065353216LL;
    *(_QWORD *)(v26 + 48) = 0LL;
    *(_DWORD *)(v26 + 56) = 0;
    *(_DWORD *)(v26 + 60) = 1065353216;
    *(_BYTE *)(v26 + 65) &= 0xE9u;
    *(_BYTE *)(v26 + 65) |= 0x29u;
    *(_BYTE *)(v26 + 64) = -86;
    v27 = CVisual::GetTransform3DEffectNoRef(a2);
    if ( v27
      || (v28 = *((_QWORD *)a2 + 11)) != 0
      && *(_DWORD *)(v28 + 108) == 1
      && ((v29 = *((_DWORD *)a2 + 27),
           v30 = detail::vector_facade<CBlurredBackdropCache *,detail::pointer_buffer_impl<CBlurredBackdropCache *,0>>::size((__int64 *)a2 + 10),
           (**((_DWORD **)a2 + 28) & 0x1000000) == 0)
       || (v223 = CVisual::GetEffectInternal(a2),
           !(*(unsigned __int8 (__fastcall **)(struct CEffect *, __int64))(*(_QWORD *)v223 + 64LL))(v223, 50LL))
        ? (v31 = 0)
        : (v31 = 1),
          (v32 = (*(__int64 (__fastcall **)(struct CVisual *))(*(_QWORD *)a2 + 232LL))(a2), v29 != 1) && v30
       || v31
       || v32) )
    {
      v33 = *(_BYTE *)(v26 + 64);
      *(_QWORD *)(v26 + 32) = 0LL;
      *(_QWORD *)(v26 + 40) = 0LL;
      *(_BYTE *)(v26 + 64) = v33 & 0xF0 | 1;
      if ( v27 )
      {
        v34 = (float *)((char *)a2 + 140);
        v35 = *((_BYTE *)v27 + 40) & 1;
        if ( a2 != (struct CVisual *)-140LL )
        {
          if ( (*((_BYTE *)v27 + 40) & 1) == 0
            && *((_BYTE *)v27 + 156)
            && (*((float *)v27 + 37) != *v34 || *((float *)v27 + 38) != *((float *)a2 + 36)) )
          {
            v35 = 1;
          }
          *(_QWORD *)((char *)v27 + 148) = *(_QWORD *)v34;
        }
        if ( v35 )
        {
          (*(void (__fastcall **)(struct CTransform3D *, float *, __int64))(*(_QWORD *)v27 + 208LL))(
            v27,
            v34,
            (__int64)v27 + 80);
          *((_DWORD *)v27 + 10) &= ~1u;
        }
        CMILMatrix::Multiply((struct CTransform3D *)((char *)v27 + 80), (__m128 *)v26, (struct CMILMatrix *)v26);
      }
    }
    if ( CMILMatrix::IsIdentity<1>(*((_QWORD *)this + 5)) )
    {
      *(_OWORD *)v36 = *(_OWORD *)v14;
      *(_OWORD *)(v36 + 16) = *(_OWORD *)(v14 + 16);
      *(_OWORD *)(v36 + 32) = *(_OWORD *)(v14 + 32);
      *(_OWORD *)(v36 + 48) = *(_OWORD *)(v14 + 48);
      *(_DWORD *)(v36 + 64) = *(_DWORD *)(v14 + 64);
      return;
    }
    if ( !CMILMatrix::IsIdentity<1>(v14) )
    {
      if ( CMILMatrix::IsTranslate<1>(v14) )
      {
        v64 = *(float *)(v14 + 48);
        v65 = *(float *)(v14 + 56);
        v66 = *(float *)(v14 + 52);
        if ( v23 > COERCE_FLOAT(LODWORD(v64) & v22)
          && v23 > COERCE_FLOAT(LODWORD(v66) & v22)
          && v23 > COERCE_FLOAT(LODWORD(v65) & v22) )
        {
          return;
        }
        v67 = *(_BYTE *)(v44 + 65);
        if ( (char)(4 * v67) >> 6 == 1
          || ((char)(4 * v67) >> 6 >= 0
            ? (v23 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                     (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(v44 + 28) & v22) * v24)
                                                   + (float)(COERCE_FLOAT(*(_DWORD *)(v44 + 12) & v22) * v24))
                                           + COERCE_FLOAT(*(_DWORD *)(v44 + 60) & v22))
                                   - v25) & v22)
             ? (v147 = 0, v148 = 16)
             : (v147 = 1, v148 = -16),
               v149 = *(_DWORD *)(v44 + 44) & v22,
               v67 = v148 ^ (v148 ^ v67) & 0xCF,
               *(_BYTE *)(v44 + 65) = v67,
               v68 = v147 & (v23 > COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(*(float *)&v149 * v24) - 0.0) & v22)))
            : (v68 = v23 > COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*(_DWORD *)(v44 + 44) & v22) * v24) - 0.0) & v22)),
              !v68) )
        {
          v172 = *(float *)(v44 + 28);
          v173 = (float)(*(float *)(v44 + 12) * v66) + *(float *)(v44 + 4);
          v174 = (float)(*(float *)(v44 + 12) * v65) + *(float *)(v44 + 8);
          *(float *)v44 = (float)(*(float *)(v44 + 12) * v64) + *(float *)v44;
          *(float *)(v44 + 4) = v173;
          v175 = (float)(v172 * v64) + *(float *)(v44 + 16);
          v176 = (float)(v172 * v66) + *(float *)(v44 + 20);
          *(float *)(v44 + 8) = v174;
          v177 = *(float *)(v44 + 44);
          v178 = (float)(v172 * v65) + *(float *)(v44 + 24);
          *(float *)(v44 + 16) = v175;
          *(float *)(v44 + 20) = v176;
          v179 = (float)(v177 * v64) + *(float *)(v44 + 32);
          *(float *)(v44 + 24) = v178;
          v180 = *(float *)(v44 + 60);
          v181 = (float)(v177 * v66) + *(float *)(v44 + 36);
          v182 = v177 * v65;
          *(float *)(v44 + 32) = v179;
          v183 = v180 * v64;
          *(float *)(v44 + 36) = v181;
          v184 = v180;
          v185 = v180 * v65;
LABEL_160:
          v186 = v183 + *(float *)(v44 + 48);
          v187 = v182 + *(float *)(v44 + 40);
          v188 = v185 + *(float *)(v44 + 56);
          *(_BYTE *)(v44 + 65) = v67 & 0xF3;
          *(float *)(v44 + 48) = v186;
          *(float *)(v44 + 40) = v187;
          v189 = (float)(v184 * v66) + *(float *)(v44 + 52);
          *(float *)(v44 + 56) = v188;
          *(float *)(v44 + 52) = v189;
          goto LABEL_76;
        }
        v69 = v66 + *(float *)(v44 + 52);
        v70 = v65 + *(float *)(v44 + 56);
        *(float *)(v44 + 48) = v64 + *(float *)(v44 + 48);
        *(float *)(v44 + 52) = v69;
        *(float *)(v44 + 56) = v70;
      }
      else
      {
        if ( !CMILMatrix::IsTranslate<1>(v44) )
        {
          if ( !CMILMatrix::IsTranslateAndScale<1>(v14) )
          {
            if ( CMILMatrix::IsPure2DUniformZ<1>(v44) && CMILMatrix::IsPure2DUniformZ<1>(v14) )
            {
              v135 = *((float *)v45 + 10);
              v136 = *((float *)v45 + 14);
              v137 = (float)(*(float *)v14 * *(float *)v45) + (float)(*(float *)(v14 + 16) * *((float *)v45 + 1));
              v138 = (float)(*(float *)(v14 + 4) * *(float *)v45) + (float)(*(float *)(v14 + 20) * *((float *)v45 + 1));
              v139 = (float)(*(float *)(v14 + 16) * *((float *)v45 + 5)) + (float)(*(float *)v14 * *((float *)v45 + 4));
              v140 = *(float *)(v14 + 4);
              v141 = (float)((float)(*(float *)(v14 + 16) * *((float *)v45 + 13))
                           + (float)(*(float *)v14 * *((float *)v45 + 12)))
                   + *(float *)(v14 + 48);
              v142 = (float)(*(float *)(v14 + 20) * *((float *)v45 + 5)) + (float)(v140 * *((float *)v45 + 4));
              v143 = (float)((float)(*(float *)(v14 + 20) * *((float *)v45 + 13)) + (float)(v140 * *((float *)v45 + 12)))
                   + *(float *)(v14 + 52);
              *(_QWORD *)((char *)v45 + 60) = 1065353216LL;
              *((_BYTE *)v45 + 65) &= 0xEBu;
              *((_BYTE *)v45 + 65) |= 0x28u;
              *((_QWORD *)v45 + 5) = 1065353216LL;
              *((_DWORD *)v45 + 14) = 0;
              *((float *)v45 + 13) = v143;
              *(float *)v45 = v137;
              *((float *)v45 + 1) = v138;
              *((float *)v45 + 4) = v139;
              *((float *)v45 + 5) = v142;
              *((float *)v45 + 12) = v141;
              *((_QWORD *)v45 + 1) = 0LL;
              *((_QWORD *)v45 + 3) = 0LL;
              *((_QWORD *)v45 + 4) = 0LL;
              *((_BYTE *)v45 + 64) = 8;
              *((float *)v45 + 10) = v135 * *(float *)(v14 + 40);
              *((float *)v45 + 14) = (float)(v136 * *(float *)(v14 + 40)) + *(float *)(v14 + 56);
            }
            else
            {
              v46 = *(_OWORD *)(v14 + 16);
              v47 = v45[2];
              v48 = v45[3];
              v224 = *(__m128 *)v14;
              v49 = *(_OWORD *)(v14 + 32);
              v225 = v46;
              v50 = *(_OWORD *)(v14 + 48);
              v226 = v49;
              v51 = *v45;
              v227 = v50;
              v52 = v45[1];
              v53 = DirectX::XMMatrixMultiply(*(double *)&v51, &v224);
              *(__m128 *)v54 = v53;
              *(_OWORD *)(v54 + 16) = v52;
              *(_OWORD *)(v54 + 32) = v47;
              *(_OWORD *)(v54 + 48) = v48;
              *(_DWORD *)(v54 + 64) = 0;
            }
            return;
          }
          v109 = *(float *)v14;
          v110 = *(float *)(v14 + 48);
          v66 = *(float *)(v14 + 52);
          v111 = *(float *)(v14 + 56);
          v112 = *(float *)(v14 + 40);
          v113 = *(float *)(v14 + 20);
          if ( v23 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)v14 - v25) & v22)
            || v23 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(v113 - v25) & v22)
            || v23 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(v112 - v25) & v22) )
          {
            *(float *)v44 = v109 * *(float *)v44;
            *(float *)(v44 + 16) = v109 * *(float *)(v44 + 16);
            *(float *)(v44 + 32) = v109 * *(float *)(v44 + 32);
            *(float *)(v44 + 48) = v109 * *(float *)(v44 + 48);
            *(float *)(v44 + 4) = v113 * *(float *)(v44 + 4);
            *(float *)(v44 + 20) = v113 * *(float *)(v44 + 20);
            *(float *)(v44 + 36) = v113 * *(float *)(v44 + 36);
            *(float *)(v44 + 52) = v113 * *(float *)(v44 + 52);
            if ( v23 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(v112 - v25) & v22) )
            {
              *(float *)(v44 + 8) = v112 * *(float *)(v44 + 8);
              *(float *)(v44 + 24) = v112 * *(float *)(v44 + 24);
              *(float *)(v44 + 40) = v112 * *(float *)(v44 + 40);
              *(float *)(v44 + 56) = v112 * *(float *)(v44 + 56);
            }
            *(_BYTE *)(v44 + 64) &= 0xCCu;
          }
          if ( v23 > COERCE_FLOAT(LODWORD(v110) & v22)
            && v23 > COERCE_FLOAT(LODWORD(v66) & v22)
            && v23 > COERCE_FLOAT(LODWORD(v111) & v22) )
          {
            return;
          }
          v67 = *(_BYTE *)(v44 + 65);
          if ( (char)(4 * v67) >> 6 != 1 )
          {
            if ( (char)(4 * v67) >> 6 >= 0 )
            {
              if ( v23 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                         (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(v44 + 28) & v22) * v24)
                                                       + (float)(COERCE_FLOAT(*(_DWORD *)(v44 + 12) & v22) * v24))
                                               + COERCE_FLOAT(*(_DWORD *)(v44 + 60) & v22))
                                       - v25) & v22) )
              {
                v193 = 0;
                v194 = 16;
              }
              else
              {
                v193 = 1;
                v194 = -16;
              }
              v195 = *(_DWORD *)(v44 + 44) & v22;
              v67 = v194 ^ (v194 ^ v67) & 0xCF;
              *(_BYTE *)(v44 + 65) = v67;
              v114 = v193 & (v23 > COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(*(float *)&v195 * v24) - 0.0) & v22));
            }
            else
            {
              v114 = v23 > COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*(_DWORD *)(v44 + 44) & v22) * v24) - 0.0) & v22);
            }
            if ( v114 )
            {
              v115 = v110 + *(float *)(v44 + 48);
              v116 = v66 + *(float *)(v44 + 52);
              v117 = v111 + *(float *)(v44 + 56);
              *(_BYTE *)(v44 + 64) &= 0xFCu;
              *(float *)(v44 + 48) = v115;
              *(float *)(v44 + 52) = v116;
              *(float *)(v44 + 56) = v117;
              return;
            }
          }
          v211 = *(float *)(v44 + 28);
          v212 = (float)(*(float *)(v44 + 12) * v66) + *(float *)(v44 + 4);
          v213 = (float)(*(float *)(v44 + 12) * v111) + *(float *)(v44 + 8);
          *(float *)v44 = (float)(*(float *)(v44 + 12) * v110) + *(float *)v44;
          *(float *)(v44 + 4) = v212;
          v214 = (float)(v211 * v110) + *(float *)(v44 + 16);
          v215 = (float)(v211 * v66) + *(float *)(v44 + 20);
          *(float *)(v44 + 8) = v213;
          v216 = *(float *)(v44 + 44);
          v217 = (float)(v211 * v111) + *(float *)(v44 + 24);
          *(float *)(v44 + 16) = v214;
          *(float *)(v44 + 20) = v215;
          v218 = (float)(v216 * v110) + *(float *)(v44 + 32);
          *(float *)(v44 + 24) = v217;
          v219 = *(float *)(v44 + 60);
          v220 = (float)(v216 * v66) + *(float *)(v44 + 36);
          v182 = v216 * v111;
          *(float *)(v44 + 32) = v218;
          v183 = v219 * v110;
          *(float *)(v44 + 36) = v220;
          v184 = v219;
          v185 = v219 * v111;
          goto LABEL_160;
        }
        v89 = *(float *)(v44 + 48);
        v90 = *(float *)(v44 + 52);
        v91 = *(float *)(v44 + 56);
        *(_OWORD *)v44 = *(_OWORD *)v14;
        *(_OWORD *)(v44 + 16) = *(_OWORD *)(v14 + 16);
        *(_OWORD *)(v44 + 32) = *(_OWORD *)(v14 + 32);
        *(_OWORD *)(v44 + 48) = *(_OWORD *)(v14 + 48);
        *(_DWORD *)(v44 + 64) = *(_DWORD *)(v14 + 64);
        if ( v23 > COERCE_FLOAT(LODWORD(v89) & v22)
          && v23 > COERCE_FLOAT(LODWORD(v90) & v22)
          && v23 > COERCE_FLOAT(LODWORD(v91) & v22) )
        {
          return;
        }
        v92 = *(_BYTE *)(v44 + 65);
        v93 = v90 * *(float *)(v44 + 24);
        v94 = (float)((float)(v89 * *(float *)(v44 + 4)) + (float)(v90 * *(float *)(v44 + 20)))
            + (float)(v91 * *(float *)(v44 + 36));
        v95 = v91 * *(float *)(v44 + 40);
        *(float *)(v44 + 48) = (float)((float)((float)(v90 * *(float *)(v44 + 16)) + (float)(v89 * *(float *)v44))
                                     + (float)(v91 * *(float *)(v44 + 32)))
                             + *(float *)(v44 + 48);
        v96 = (float)(v89 * *(float *)(v44 + 8)) + v93;
        *(float *)(v44 + 52) = v94 + *(float *)(v44 + 52);
        *(float *)(v44 + 56) = (float)(v96 + v95) + *(float *)(v44 + 56);
        if ( (char)(4 * v92) >> 6 == 1
          || ((char)(4 * v92) >> 6 >= 0
            ? (v23 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                     (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(v44 + 28) & v22) * v24)
                                                   + (float)(COERCE_FLOAT(*(_DWORD *)(v44 + 12) & v22) * v24))
                                           + COERCE_FLOAT(*(_DWORD *)(v44 + 60) & v22))
                                   - v25) & v22)
             ? (v153 = 0, v154 = 16)
             : (v153 = 1, v154 = -16),
               v155 = *(_DWORD *)(v44 + 44) & v22,
               *(_BYTE *)(v44 + 65) = v154 ^ (v92 ^ v154) & 0xCF,
               v97 = v153 & (v23 > COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(*(float *)&v155 * v24) - 0.0) & v22)))
            : (v97 = v23 > COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*(_DWORD *)(v44 + 44) & v22) * v24) - 0.0) & v22)),
              !v97) )
        {
          v98 = v89 * *(float *)(v44 + 12);
          *(_DWORD *)(v44 + 64) = 0;
          *(float *)(v44 + 60) = (float)((float)(v98 + (float)(v90 * *(float *)(v44 + 28)))
                                       + (float)(v91 * *(float *)(v44 + 44)))
                               + *(float *)(v44 + 60);
          return;
        }
      }
LABEL_76:
      *(_BYTE *)(v44 + 64) &= 0xFCu;
    }
  }
}
