/*
 * XREFs of ?EmitGeometry@CMegaRectBatchCommand@@QEBAJPEAVCD3DBatchExecutionContext@@@Z
 * Callers:
 *     ?EmitGeometry@CBrushRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEBVCRenderingBatchCommand@@@Z
 *     ?EmitGeometry@CRenderingBatchCommand@@QEBAJPEAVCD3DBatchExecutionContext@@_N@Z
 *     ?EmitGeometry@CWarpRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEBVCRenderingBatchCommand@@@Z
 * Callees:
 *     ?EnsureByteSpace@CD3DDynamicAppendBuffer@@QEAAJI_N@Z
 *     ?Flush@CD3DBatchExecutionContext@@QEAAXW4FlushReason@@@Z
 *     ?GetUsedSamplersBitmask@CCommonRenderingEffect@@UEBAIXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TempDisableHardwareProtection@CD2DContext@@IEAAXXZ
 *     ?TranslateDXGIorD3DErrorInContext@@YA_NJW4Enum@DXGIFunctionContext@@PEAJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMegaRectBatchCommand::EmitGeometry(
        CMegaRectBatchCommand *this,
        struct CD3DBatchExecutionContext *a2)
{
  float v2; // xmm9_4
  float v4; // xmm8_4
  float v5; // xmm10_4
  float v7; // xmm11_4
  __m128 v8; // xmm12
  float v9; // xmm15_4
  __int64 v10; // rdi
  __m128 v11; // xmm3
  __m128 v12; // xmm3
  __m128 v13; // xmm3
  float v14; // xmm1_4
  float v15; // xmm7_4
  float v16; // xmm4_4
  float v17; // xmm5_4
  float v18; // xmm6_4
  __int64 v19; // rax
  unsigned int v20; // xmm0_4
  int v21; // xmm0_4
  int v22; // eax
  float v23; // xmm0_4
  CCommonRenderingEffect *v24; // rcx
  __int64 (*v25)(void); // rax
  __int64 v26; // rcx
  int UsedSamplersBitmask; // eax
  __int64 v28; // r8
  unsigned __int64 v29; // rdx
  float m11; // xmm0_4
  float m12; // xmm2_4
  __int64 v32; // r9
  float v33; // xmm8_4
  float v34; // xmm7_4
  float v35; // xmm10_4
  float v36; // xmm11_4
  float v37; // xmm13_4
  float v38; // xmm14_4
  float v39; // xmm6_4
  float v40; // xmm9_4
  float v41; // xmm12_4
  float v42; // xmm1_4
  float v43; // xmm2_4
  float v44; // xmm0_4
  float v45; // xmm1_4
  float v46; // xmm0_4
  float v47; // xmm2_4
  float v48; // xmm0_4
  float v49; // xmm7_4
  float v50; // xmm10_4
  float v51; // xmm2_4
  float v52; // xmm13_4
  float v53; // xmm11_4
  float v54; // xmm14_4
  float v55; // xmm8_4
  char v56; // al
  float *v57; // rax
  int v58; // r8d
  float v59; // xmm0_4
  float v60; // xmm13_4
  float v61; // xmm14_4
  float v62; // xmm0_4
  float v63; // xmm13_4
  float v64; // xmm3_4
  float v65; // xmm2_4
  float v66; // xmm1_4
  float v67; // xmm14_4
  float v68; // xmm4_4
  float v69; // xmm13_4
  int v70; // eax
  int v71; // eax
  int v72; // eax
  int v73; // eax
  unsigned int *v74; // r9
  int v75; // ecx
  int *v76; // rdx
  __int64 v77; // r10
  int *v78; // rdx
  int v79; // eax
  __int64 v80; // r10
  __int32 *v81; // rdx
  char *v82; // r10
  __int64 v83; // r8
  int v84; // r9d
  __int32 *v85; // r11
  __int32 *v86; // rcx
  __int64 v87; // r8
  __int64 v88; // rax
  __int64 v90; // rcx
  __m128 v91; // xmm6
  float v92; // xmm9_4
  float v93; // xmm8_4
  float v94; // xmm7_4
  int v95; // ecx
  int v96; // eax
  __int64 v97; // rdi
  unsigned int v98; // r14d
  int v99; // eax
  int v100; // ecx
  int v101; // ecx
  __int64 v102; // rax
  __int64 v103; // rsi
  __int64 v104; // r15
  unsigned int v105; // ecx
  int v106; // r12d
  __int64 v107; // r13
  int v108; // r15d
  _DWORD *v109; // r8
  unsigned int v110; // eax
  int v111; // edx
  int v112; // edi
  __int64 v113; // rsi
  __int32 *v114; // rcx
  __int64 v115; // rax
  signed __int32 v116; // eax
  void *v117; // r11
  unsigned int v118; // r13d
  __int64 v119; // r8
  char *v120; // r9
  __int64 v121; // r8
  __int16 v122; // cx
  signed __int64 v123; // rdx
  __int64 v124; // r11
  int v125; // eax
  bool v126; // zf
  int v127; // ecx
  int v128; // r14d
  __int64 v129; // rcx
  __int64 v130; // rcx
  __int64 v131; // r9
  int v132; // xmm0_4
  float v133; // xmm2_4
  float v134; // xmm3_4
  float v135; // xmm4_4
  float v136; // xmm0_4
  float v137; // xmm0_4
  __m128 v138; // xmm3
  float v139; // xmm2_4
  int v140; // eax
  int v141; // eax
  int v142; // eax
  unsigned int v143; // r12d
  __int64 v144; // r15
  unsigned int v145; // edx
  signed __int32 v146; // eax
  int v147; // esi
  __int64 v148; // rsi
  int v149; // eax
  int v150; // ecx
  int v151; // eax
  int v152; // ecx
  DWORD v153; // r12d
  signed __int32 v154; // eax
  signed __int32 v155; // r9d
  signed __int32 v156; // r9d
  signed __int32 v157; // eax
  int m21_low; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v159; // [rsp+4Ch] [rbp-BCh]
  float m22; // [rsp+54h] [rbp-B4h]
  int v161; // [rsp+58h] [rbp-B0h]
  unsigned int v162; // [rsp+5Ch] [rbp-ACh]
  unsigned int v163; // [rsp+60h] [rbp-A8h]
  float v164; // [rsp+64h] [rbp-A4h]
  __int64 v165; // [rsp+68h] [rbp-A0h]
  char *v166; // [rsp+70h] [rbp-98h]
  __int64 v167; // [rsp+78h] [rbp-90h] BYREF
  __int32 *v168; // [rsp+80h] [rbp-88h]
  float dx; // [rsp+88h] [rbp-80h]
  int v170; // [rsp+8Ch] [rbp-7Ch] BYREF
  __int64 v171; // [rsp+90h] [rbp-78h] BYREF
  __int128 v172; // [rsp+98h] [rbp-70h] BYREF
  __int128 v173; // [rsp+A8h] [rbp-60h] BYREF
  D2D1_MATRIX_3X2_F matrix; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v175; // [rsp+D0h] [rbp-38h] BYREF
  __m128 v176; // [rsp+E0h] [rbp-28h] BYREF
  __m128 v177; // [rsp+F8h] [rbp-10h]
  __int32 *v178; // [rsp+108h] [rbp+0h] BYREF
  int v179; // [rsp+110h] [rbp+8h]
  int v180; // [rsp+114h] [rbp+Ch]
  int v181; // [rsp+118h] [rbp+10h] BYREF
  _DWORD v182[63]; // [rsp+11Ch] [rbp+14h]
  wil::details::in1diag3 *retaddr; // [rsp+300h] [rbp+1F8h]

  v2 = *((float *)this + 4);
  v4 = *((float *)this + 8);
  v5 = *((float *)this + 9);
  v7 = *((float *)this + 16);
  v8 = (__m128)*((unsigned int *)this + 17);
  v9 = *((float *)this + 5);
  v10 = *((_QWORD *)this + 1);
  v11 = _mm_shuffle_ps((__m128)LODWORD(v2), (__m128)LODWORD(v2), 225);
  v11.m128_f32[0] = v9;
  v12 = _mm_shuffle_ps(v11, v11, 198);
  v12.m128_f32[0] = v4;
  *(float *)&v166 = v2;
  v13 = _mm_shuffle_ps(v12, v12, 39);
  v13.m128_f32[0] = v5;
  *(float *)&v165 = v4;
  v176 = _mm_shuffle_ps(v13, v13, 57);
  *(__m128 *)&matrix.m11 = v176;
  *(float *)&v178 = v5;
  v164 = v7;
  v163 = v8.m128_i32[0];
  *(_QWORD *)&matrix.m[2][0] = _mm_unpacklo_ps((__m128)LODWORD(v7), v8).m128_u64[0];
  D2D1InvertMatrix(&matrix);
  v14 = *((float *)this + 22);
  v173 = *(_OWORD *)(v10 + 48);
  if ( v14 == 1.0 )
  {
    v15 = *((float *)&v173 + 3);
    v16 = *((float *)&v173 + 2);
    v17 = *((float *)&v173 + 1);
    v18 = *(float *)&v173;
  }
  else
  {
    v18 = *(float *)&v173;
    v17 = *((float *)&v173 + 1);
    v16 = *((float *)&v173 + 2);
    if ( !*(_BYTE *)(*(_QWORD *)(v10 + 16) + 81LL) )
    {
      v18 = *(float *)&v173 * v14;
      v17 = *((float *)&v173 + 1) * v14;
      v16 = *((float *)&v173 + 2) * v14;
    }
    v15 = *((float *)&v173 + 3) * v14;
  }
  v19 = *(_QWORD *)(v10 + 40);
  if ( v19 )
  {
    v138 = *(__m128 *)(v19 + 72);
    v139 = _mm_shuffle_ps(v138, v138, 255).m128_f32[0];
    v16 = v16 * (float)(_mm_shuffle_ps(v138, v138, 170).m128_f32[0] * v139);
    v18 = v18 * (float)(v139 * v138.m128_f32[0]);
    v17 = v17 * (float)(_mm_shuffle_ps(v138, v138, 85).m128_f32[0] * v139);
    v15 = v15 * v139;
  }
  *(float *)&v20 = (float)(v15 * 255.0) + 6291456.25;
  v162 = v20;
  *(float *)&v21 = (float)(v16 * 255.0) + 6291456.25;
  m21_low = v21;
  v22 = v21;
  v23 = (float)(v17 * 255.0) + 6291456.25;
  m22 = v23;
  *((float *)&v159 + 1) = (float)(v18 * 255.0) + 6291456.25;
  v162 = ((int)(HIDWORD(v159) << 10) >> 11) | ((int)(LODWORD(v23) << 10) >> 3) & 0xFFFFFF00 | (v22 << 15) & 0xFFFF0000 | (v162 << 23) & 0xFF000000;
  v24 = *(CCommonRenderingEffect **)(v10 + 24);
  v25 = *(__int64 (**)(void))(*(_QWORD *)v24 + 24LL);
  if ( (char *)v25 == (char *)CBrushRenderingEffect::GetUsedSamplersBitmask )
  {
    v26 = *(unsigned int *)(*((_QWORD *)v24 + 2) + 260LL);
    UsedSamplersBitmask = (1 << v26) - 1;
  }
  else if ( (char *)v25 == (char *)CCommonRenderingEffect::GetUsedSamplersBitmask )
  {
    UsedSamplersBitmask = CCommonRenderingEffect::GetUsedSamplersBitmask(v24);
  }
  else
  {
    UsedSamplersBitmask = v25();
  }
  v28 = v10 + 104;
  v29 = *(_QWORD *)(v10 + 88);
  m11 = matrix.m11;
  m12 = matrix.m12;
  m22 = matrix.m22;
  m21_low = SLODWORD(matrix.m21);
  v159 = *(_QWORD *)&matrix.m11;
  *(FLOAT *)&v168 = matrix.dy;
  dx = matrix.dx;
  v161 = UsedSamplersBitmask;
  if ( v29 == -1LL )
  {
    goto LABEL_83;
  }
  if ( v10 == -104 )
  {
    if ( !v29 )
    {
      goto LABEL_17;
    }
LABEL_83:
    ((void (__fastcall *)(__int64, unsigned __int64, __int64))`gsl::details::get_terminate_handler'::`2'::handler)(
      v26,
      v29,
      v28);
    __debugbreak();
  }
  v26 = 0LL;
  if ( v29 )
  {
    do
    {
      if ( _bittest(&UsedSamplersBitmask, v26) )
      {
        if ( (unsigned int)v26 >= v29 )
        {
          goto LABEL_83;
        }
        v32 = 14LL * (unsigned int)v26;
        v33 = *(float *)(v28 + v32 * 4);
        v34 = *(float *)(v28 + v32 * 4 + 12);
        v35 = *(float *)(v28 + v32 * 4 + 16);
        v36 = *(float *)(v28 + v32 * 4 + 4);
        v37 = *(float *)(v28 + v32 * 4 + 20);
        v38 = *(float *)(v28 + v32 * 4 + 8);
        v39 = *(float *)(v28 + v32 * 4 + 24);
        v40 = *(float *)(v28 + v32 * 4 + 28);
        v41 = *(float *)(v28 + v32 * 4 + 32);
        v42 = (float)(v33 * m11) + (float)(v34 * m12);
        v43 = (float)(v36 * *(float *)&v159) + (float)(v35 * *((float *)&v159 + 1));
        v44 = v37 * *((float *)&v159 + 1);
        *(float *)&v182[v32 + 7] = v42 + (float)(v39 * 0.0);
        v45 = (float)(v38 * *(float *)&v159) + v44;
        v46 = v34 * m22;
        *(float *)&v182[v32 + 8] = v43 + (float)(v40 * 0.0);
        *(float *)&v182[v32 + 9] = v45 + (float)(v41 * 0.0);
        v47 = (float)(v33 * *(float *)&m21_low) + v46;
        v48 = v35 * m22;
        *(float *)&v182[v32 + 10] = v47 + (float)(v39 * 0.0);
        v49 = v34 * *(float *)&v168;
        v50 = v35 * *(float *)&v168;
        v51 = (float)(v38 * *(float *)&m21_low) + (float)(v37 * m22);
        v52 = v37 * *(float *)&v168;
        *(float *)&v182[v32 + 11] = (float)((float)(v36 * *(float *)&m21_low) + v48) + (float)(v40 * 0.0);
        v53 = v36 * dx;
        v54 = v38 * dx;
        v55 = (float)(v33 * dx) + v49;
        *(float *)&v182[v32 + 12] = v51 + (float)(v41 * 0.0);
        m12 = *((float *)&v159 + 1);
        *(float *)&v182[v32 + 13] = v55 + v39;
        *(float *)&v182[v32 + 14] = (float)(v53 + v50) + v40;
        *(float *)&v182[v32 + 15] = (float)(v54 + v52) + v41;
        v56 = *(_BYTE *)(v28 + v32 * 4 + 52);
        LOBYTE(v182[v32 + 20]) = v56;
        if ( v56 )
        {
          *(_OWORD *)&v182[14 * (unsigned int)v26 + 16] = *(_OWORD *)(v28 + 56LL * (unsigned int)v26 + 36);
        }
        m11 = *(float *)&v159;
      }
      v26 = (unsigned int)(v26 + 1);
      UsedSamplersBitmask = v161;
    }
    while ( (unsigned int)v26 < v29 );
    v4 = *(float *)&v165;
    v2 = *(float *)&v166;
    v5 = *(float *)&v178;
    v7 = v164;
    v8.m128_i32[0] = v163;
  }
LABEL_17:
  v57 = *(float **)(v10 + 16);
  v58 = *(_DWORD *)(v10 + 96);
  v59 = v57[14];
  v60 = (float)(v57[15] * v4) + (float)(v59 * v2);
  v61 = (float)((float)(v57[15] * v5) + (float)(v59 * v9)) + v8.m128_f32[0];
  v62 = v57[16];
  v63 = v60 + v7;
  v64 = (float)((float)(v57[17] * v5) + (float)(v62 * v9)) + v8.m128_f32[0];
  v65 = (float)((float)(v57[17] * v4) + (float)(v62 * v2)) + v7;
  v66 = fminf(v61, v64);
  v67 = fmaxf(v61, v64);
  v68 = fminf(v63, v65);
  v69 = fmaxf(v63, v65);
  m22 = v66;
  *((float *)&v159 + 1) = v68;
  if ( v58 == 50529027 || !v58 )
  {
    v75 = v58;
  }
  else
  {
    v181 = 0x1000000;
    v182[0] = 0x2000000;
    v182[1] = 1;
    v182[2] = 2;
    v182[3] = 256;
    v182[4] = 512;
    v182[5] = 0x10000;
    v182[6] = 0x20000;
    if ( COERCE_FLOAT(LODWORD(v9) & _xmm) >= 0.000081380211 || COERCE_FLOAT(LODWORD(v4) & _xmm) >= 0.000081380211 )
    {
      v70 = 3;
      if ( v4 > 0.0 )
      {
        v70 = 1;
      }
      LODWORD(v178) = v70;
      v71 = 1;
      if ( v4 > 0.0 )
      {
        v71 = 3;
      }
      v179 = v71;
      v72 = 2;
      if ( v9 > 0.0 )
      {
        v72 = 0;
      }
      HIDWORD(v178) = v72;
      v73 = 0;
      if ( v9 > 0.0 )
      {
        v73 = 2;
      }
    }
    else
    {
      v140 = 2;
      if ( v2 > 0.0 )
      {
        v140 = 0;
      }
      LODWORD(v178) = v140;
      v141 = 0;
      if ( v2 > 0.0 )
      {
        v141 = 2;
      }
      v179 = v141;
      v142 = 3;
      if ( v5 > 0.0 )
      {
        v142 = 1;
      }
      HIDWORD(v178) = v142;
      v73 = 1;
      if ( v5 > 0.0 )
      {
        v73 = 3;
      }
    }
    v180 = v73;
    v74 = (unsigned int *)&v178;
    v75 = 0;
    v76 = &v181;
    v77 = 4LL;
    do
    {
      if ( (v58 & v182[2 * *v74 - 1]) != 0 )
      {
        v75 |= *v76;
      }
      if ( (v58 & v182[2 * *v74]) != 0 )
      {
        v75 |= v76[1];
      }
      ++v74;
      v76 += 2;
      --v77;
    }
    while ( v77 );
  }
  if ( (v75 & 0x1000000) != 0 )
  {
    v68 = v68 - -0.5;
    *((float *)&v159 + 1) = v68;
  }
  if ( (v75 & 1) == 1 )
  {
    v66 = v66 - -0.5;
  }
  else
  {
    if ( (v75 & 1) != 2 )
    {
      goto LABEL_40;
    }
    v66 = v66 - 0.5;
  }
  m22 = v66;
LABEL_40:
  if ( (v75 & 0x100) != 0 )
  {
    v69 = v69 - 0.5;
  }
  if ( (v75 & 0x10000) != 0 )
  {
    v67 = v67 - 0.5;
  }
  v78 = (int *)*((_QWORD *)this + 12);
  v79 = *v78;
  if ( *v78 )
  {
    v80 = v78[4];
    v81 = v78 + 3;
    LODWORD(v159) = 0;
    v82 = (char *)v81 + v80;
    v83 = v81[3] - (_QWORD)v82;
    v178 = v81;
    v166 = v82;
    v84 = 0;
    v85 = &v81[2 * v79 - 2];
    v86 = v81 + 2;
    v168 = v85;
    v87 = ((__int64)v81 + v83 + 8) >> 3;
    v165 = v87;
    if ( (int)v87 > 0 )
    {
      goto LABEL_49;
    }
    v84 = 1;
    LODWORD(v159) = 1;
    do
    {
      v81 = v86;
      v82 = (char *)v86 + v86[1];
      v88 = v86[3] - (_QWORD)v82;
      v178 = v86;
      v86 += 2;
      v166 = v82;
      LODWORD(v87) = ((__int64)v86 + v88) >> 3;
      v165 = (unsigned int)v87;
      if ( (_DWORD)v87 )
      {
        v84 = 0;
        LODWORD(v159) = 0;
        goto LABEL_49;
      }
    }
    while ( v81 < v85 );
  }
  else
  {
    LODWORD(v87) = v167;
    v81 = 0LL;
    v84 = v159;
    v85 = 0LL;
    v82 = v166;
    v178 = 0LL;
    v168 = 0LL;
    v165 = (unsigned int)v167;
  }
  while ( 1 )
  {
LABEL_49:
    if ( v81 >= v85 )
    {
      return 0LL;
    }
    v175.m128i_i32[1] = *v81;
    v175.m128i_i32[3] = v81[2];
    v90 = 2 * v84;
    v175.m128i_i32[0] = *(_DWORD *)&v82[4 * v90];
    v175.m128i_i32[2] = *(_DWORD *)&v82[4 * v90 + 4];
    v91 = _mm_mul_ps(_mm_cvtepi32_ps(_mm_loadu_si128(&v175)), (__m128)_xmm);
    v177 = v91;
    if ( v91.m128_f32[0] < v68 )
    {
      v91.m128_f32[0] = v68;
    }
    v92 = v177.m128_f32[1];
    if ( v177.m128_f32[1] < v66 )
    {
      v92 = v66;
    }
    v93 = v177.m128_f32[2];
    if ( v69 < v177.m128_f32[2] )
    {
      v93 = v69;
    }
    v94 = v177.m128_f32[3];
    if ( v67 < v177.m128_f32[3] )
    {
      v94 = v67;
    }
    if ( v93 > v91.m128_f32[0] && v94 > v92 )
    {
      break;
    }
LABEL_94:
    LODWORD(v159) = ++v84;
    if ( v84 >= (int)v87 )
    {
      v114 = v81 + 2;
      while ( 1 )
      {
        v81 = v114;
        v82 = (char *)v114 + v114[1];
        v115 = v114[3] - (_QWORD)v82;
        v178 = v114;
        v114 += 2;
        v166 = v82;
        LODWORD(v87) = ((__int64)v114 + v115) >> 3;
        v165 = (unsigned int)v87;
        if ( (_DWORD)v87 )
        {
          break;
        }
        if ( v81 >= v85 )
        {
          goto LABEL_49;
        }
      }
      v84 = 0;
      LODWORD(v159) = 0;
    }
  }
  v95 = 48;
  v96 = *((_DWORD *)a2 + 17);
  v97 = *((_QWORD *)a2 + 3);
  if ( !*((_BYTE *)a2 + 64) )
  {
    v95 = 16;
  }
  *(_QWORD *)&v173 = 0x2000200010000LL;
  DWORD2(v173) = 3;
  v98 = v95 + 8 * v96;
  if ( 4 * v98 <= *(_DWORD *)(v97 + 56) )
  {
LABEL_64:
    if ( *((_BYTE *)a2 + 73) )
    {
      *((_BYTE *)a2 + 73) = 0;
      v99 = *((_DWORD *)a2 + 17);
      v100 = 48;
      if ( !*((_BYTE *)a2 + 64) )
      {
        v100 = 16;
      }
      v170 = 0;
      v101 = v100 + 8 * v99;
      v102 = *((_QWORD *)a2 + 3);
      LODWORD(v167) = v101;
      v171 = *(_QWORD *)(v102 + 24);
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64 *, __int64 *, int *))(**((_QWORD **)a2 + 2) + 144LL))(
        *((_QWORD *)a2 + 2),
        0LL,
        1LL,
        &v171,
        &v167,
        &v170);
    }
    if ( *(_QWORD *)(v97 + 40) )
    {
      if ( (unsigned int)(*(_DWORD *)(v97 + 56) - *(_DWORD *)(v97 + 52)) / *(_DWORD *)(v97 + 48) < 4 )
      {
        *((_DWORD *)a2 + 8) |= 0x20u;
        v148 = *((_QWORD *)a2 + 3);
        if ( *(_QWORD *)(v148 + 40) )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(v148 + 16) + 560LL) + 120LL))(
            *(_QWORD *)(*(_QWORD *)(v148 + 16) + 560LL),
            *(_QWORD *)(v148 + 24),
            0LL);
          *(_QWORD *)(v148 + 40) = 0LL;
          *(_DWORD *)(v148 + 48) = 0;
          if ( *((_BYTE *)a2 + 74) )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)a2 + 2) + 104LL))(
              *((_QWORD *)a2 + 2),
              *((unsigned int *)a2 + 22),
              *((unsigned int *)a2 + 19));
          }
          else
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(v148 + 64) + 560LL) + 120LL))(
              *(_QWORD *)(*(_QWORD *)(v148 + 64) + 560LL),
              *(_QWORD *)(v148 + 72),
              0LL);
            *(_QWORD *)(v148 + 88) = 0LL;
            *(_DWORD *)(v148 + 96) = 0;
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)a2 + 2) + 96LL))(
              *((_QWORD *)a2 + 2),
              *((unsigned int *)a2 + 23),
              *((unsigned int *)a2 + 20),
              0LL);
          }
          ++*((_DWORD *)a2 + 32);
          *((_QWORD *)a2 + 11) = 0LL;
          *((_DWORD *)a2 + 24) = 0;
        }
      }
    }
    v103 = *((_QWORD *)a2 + 3);
    if ( *(_DWORD *)(v103 + 104) < 0xCu )
    {
      CD3DBatchExecutionContext::Flush((__int64)a2, 16);
      v157 = CD3DDynamicAppendBuffer::EnsureByteSpace((CD3DDynamicAppendBuffer *)(v103 + 64), 0xCu, 0);
      v153 = v157;
      v118 = v157;
      if ( v157 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v157, 0xCEu, 0LL);
        goto LABEL_188;
      }
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)a2 + 2) + 152LL))(
        *((_QWORD *)a2 + 2),
        *(_QWORD *)(v103 + 72),
        57LL);
    }
    if ( *(_QWORD *)(v103 + 88) )
    {
      if ( (unsigned int)(*(_DWORD *)(v103 + 104) - *(_DWORD *)(v103 + 100)) / *(_DWORD *)(v103 + 96) < 6 )
      {
        *((_DWORD *)a2 + 8) |= 0x40u;
        v104 = *((_QWORD *)a2 + 3);
        if ( *(_QWORD *)(v104 + 40) )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(v104 + 16) + 560LL) + 120LL))(
            *(_QWORD *)(*(_QWORD *)(v104 + 16) + 560LL),
            *(_QWORD *)(v104 + 24),
            0LL);
          *(_QWORD *)(v104 + 40) = 0LL;
          *(_DWORD *)(v104 + 48) = 0;
          if ( *((_BYTE *)a2 + 74) )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)a2 + 2) + 104LL))(
              *((_QWORD *)a2 + 2),
              *((unsigned int *)a2 + 22),
              *((unsigned int *)a2 + 19));
          }
          else
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(v104 + 64) + 560LL) + 120LL))(
              *(_QWORD *)(*(_QWORD *)(v104 + 64) + 560LL),
              *(_QWORD *)(v104 + 72),
              0LL);
            *(_QWORD *)(v104 + 88) = 0LL;
            *(_DWORD *)(v104 + 96) = 0;
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)a2 + 2) + 96LL))(
              *((_QWORD *)a2 + 2),
              *((unsigned int *)a2 + 23),
              *((unsigned int *)a2 + 20),
              0LL);
          }
          ++*((_DWORD *)a2 + 32);
          *((_QWORD *)a2 + 11) = 0LL;
          *((_DWORD *)a2 + 24) = 0;
        }
      }
      if ( *(_QWORD *)(v103 + 88) )
      {
LABEL_110:
        if ( *(_QWORD *)(v97 + 40) )
        {
LABEL_111:
          v119 = *((_QWORD *)a2 + 3);
          v120 = (char *)(*(_QWORD *)(v119 + 88) + *(unsigned int *)(v119 + 100));
          *(_DWORD *)(v119 + 100) += 6 * *(_DWORD *)(v119 + 96);
          v121 = 6LL;
          v122 = *((_WORD *)a2 + 38) + *((_WORD *)a2 + 44);
          v123 = (char *)&v173 - v120;
          do
          {
            *(_WORD *)v120 = *(_WORD *)&v120[v123] + v122;
            v120 += 2;
            --v121;
          }
          while ( v121 );
          *((_DWORD *)a2 + 23) += 6;
          v113 = 4LL;
          *((_DWORD *)a2 + 22) += 4;
          v124 = *(_QWORD *)(v97 + 40) + *(unsigned int *)(v97 + 52);
          v125 = 48;
          *(_DWORD *)(v97 + 52) += 4 * *(_DWORD *)(v97 + 48);
          v126 = *((_BYTE *)a2 + 64) == 0;
          v127 = *((_DWORD *)a2 + 17);
          *(_DWORD *)v124 = v91.m128_i32[0];
          if ( v126 )
          {
            v125 = 16;
          }
          *(float *)(v124 + 4) = v92;
          *(_DWORD *)(v124 + 8) = 1065353216;
          v112 = 0;
          v128 = v125 + 8 * v127;
          *(float *)(v128 + v124) = v93;
          *(float *)(v128 + v124 + 4) = v92;
          *(_DWORD *)(v128 + v124 + 8) = 1065353216;
          v129 = 2 * v128;
          *(float *)(v129 + v124) = v93;
          *(float *)(v129 + v124 + 4) = v94;
          *(_DWORD *)(v129 + v124 + 8) = 1065353216;
          v130 = 3 * v128;
          *(_DWORD *)(v130 + v124) = v91.m128_i32[0];
          *(float *)(v130 + v124 + 4) = v94;
          *(_DWORD *)(v130 + v124 + 8) = 1065353216;
          do
          {
            v131 = v124 + v112;
            *(_DWORD *)(v131 + 12) = v162;
            v109 = (_DWORD *)(v131 + 16);
            if ( *((_BYTE *)a2 + 64) )
            {
              v132 = *(_DWORD *)(v131 + 4);
              *v109 = *(_DWORD *)v131;
              *(_DWORD *)(v131 + 20) = v132;
              *(_DWORD *)(v131 + 24) = 0;
              *(_QWORD *)(v131 + 32) = 0LL;
              *(_DWORD *)(v131 + 40) = 0;
              *(_DWORD *)(v131 + 44) = 1065353216;
              if ( *((_BYTE *)a2 + 64) )
              {
                v109 = (_DWORD *)(v131 + 48);
              }
            }
            v110 = 0;
            if ( *((_DWORD *)a2 + 17) )
            {
              v111 = v161;
              do
              {
                if ( _bittest(&v111, v110) )
                {
                  v133 = (float)((float)(*(float *)(v131 + 4) * *(float *)&v182[14 * v110 + 10])
                               + (float)(*(float *)v131 * *(float *)&v182[14 * v110 + 7]))
                       + *(float *)&v182[14 * v110 + 13];
                  v134 = (float)((float)(*(float *)(v131 + 4) * *(float *)&v182[14 * v110 + 11])
                               + (float)(*(float *)v131 * *(float *)&v182[14 * v110 + 8]))
                       + *(float *)&v182[14 * v110 + 14];
                  v135 = (float)((float)(*(float *)(v131 + 4) * *(float *)&v182[14 * v110 + 12])
                               + (float)(*(float *)v131 * *(float *)&v182[14 * v110 + 9]))
                       + *(float *)&v182[14 * v110 + 15];
                  if ( COERCE_FLOAT(LODWORD(v135) & _xmm) >= 0.000081380211
                    && COERCE_FLOAT(COERCE_UNSIGNED_INT(v135 - 1.0) & _xmm) >= 0.000081380211 )
                  {
                    v133 = v133 / v135;
                    v134 = v134 / v135;
                  }
                  *(float *)&v109[2 * v110] = v133;
                  *(float *)&v109[2 * v110 + 1] = v134;
                  if ( LOBYTE(v182[14 * v110 + 20]) )
                  {
                    v136 = *(float *)&v182[14 * v110 + 18];
                    if ( v133 <= v136 )
                    {
                      v136 = fmaxf(v133, *(float *)&v182[14 * v110 + 16]);
                    }
                    *(float *)&v109[2 * v110] = v136;
                    v137 = *(float *)&v182[14 * v110 + 19];
                    if ( v134 <= v137 )
                    {
                      v137 = fmaxf(v134, *(float *)&v182[14 * v110 + 17]);
                    }
                    *(float *)&v109[2 * v110 + 1] = v137;
                  }
                  v111 = v161;
                }
                else
                {
                  *(_QWORD *)&v109[2 * v110] = 0LL;
                }
                ++v110;
              }
              while ( v110 < *((_DWORD *)a2 + 17) );
            }
            v112 += v128;
            --v113;
          }
          while ( v113 );
          v66 = m22;
          v68 = *((float *)&v159 + 1);
          v81 = v178;
          LODWORD(v87) = v165;
          v84 = v159;
          v82 = v166;
          v85 = v168;
          goto LABEL_94;
        }
        v143 = *(_DWORD *)(v97 + 56) - *(_DWORD *)(v97 + 52);
        v144 = *(_QWORD *)(v97 + 16);
        v145 = (v98 - *(_DWORD *)(v97 + 52) % v98) % v98;
        v176 = 0LL;
        v164 = *(float *)&v145;
        v163 = v145 + 100 * v98;
        if ( *(_DWORD *)(v144 + 1112) )
        {
          v147 = -2003304307;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898008D, 0x99Au, 0LL);
        }
        else
        {
          v146 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, __m128 *))(**(_QWORD **)(v144 + 560)
                                                                                             + 112LL))(
                   *(_QWORD *)(v144 + 560),
                   *(_QWORD *)(v97 + 24),
                   0LL,
                   5 - (unsigned int)(v143 < v145 + 100 * v98),
                   0,
                   &v176);
          v147 = v146;
          if ( v146 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v146, 0x9A0u, 0LL);
          }
        }
        if ( !*(_DWORD *)(v144 + 1112)
          && (v147 == -2005532292 || v147 == -2147024882 || v147 == -2005270523)
          && *(_DWORD *)(v144 + 448) )
        {
          if ( v147 == -2005270523 )
          {
            v149 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v144 + 552) + 312LL))(*(_QWORD *)(v144 + 552));
            v150 = *(_DWORD *)(v144 + 1112);
            if ( v149 != -2005270480 )
            {
              if ( !v150 )
              {
                *(_DWORD *)(v144 + 1112) = -2005270523;
              }
              goto LABEL_173;
            }
            if ( !v150 )
            {
              *(_DWORD *)(v144 + 1112) = -2005270480;
            }
          }
          CD2DContext::TempDisableHardwareProtection((CD2DContext *)(v144 + 16));
        }
        if ( v147 >= 0 )
        {
LABEL_149:
          *(float *)&m21_low = 0.0;
          if ( (unsigned __int8)TranslateDXGIorD3DErrorInContext(v147, 0, &m21_low) )
          {
            v155 = m21_low;
            if ( *(float *)&m21_low == -9.1482967e-34 )
            {
              if ( v147 >= 0 )
              {
                v147 = -2003304307;
              }
              if ( !*(_DWORD *)(v144 + 1112) )
              {
                *(_DWORD *)(v144 + 1112) = v147;
              }
            }
            v147 = v155;
            if ( v155 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v155, 0xAE0u, 0LL);
            }
          }
          v118 = v147;
          if ( v147 < 0 )
          {
            goto LABEL_175;
          }
          *(_QWORD *)(v97 + 40) = v176.m128_u64[0];
          *(_DWORD *)(v97 + 48) = v98;
          if ( v143 < v163 )
          {
            *(_DWORD *)(v97 + 52) = 0;
          }
          else
          {
            *(_DWORD *)(v97 + 52) += LODWORD(v164);
          }
          *((_DWORD *)a2 + 19) = *(_DWORD *)(v97 + 52) / v98;
          goto LABEL_111;
        }
LABEL_173:
        if ( *(_DWORD *)(v144 + 1112) )
        {
          v147 = -2003304307;
          v118 = -2003304307;
LABEL_175:
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v147, 0x6Cu, 0LL);
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v147, 0x227u, 0LL);
          goto LABEL_176;
        }
        goto LABEL_149;
      }
    }
    v105 = *(_DWORD *)(v103 + 104) - *(_DWORD *)(v103 + 100);
    v106 = -*(_DWORD *)(v103 + 100) & 1;
    v107 = *(_QWORD *)(v103 + 64);
    v172 = 0LL;
    v163 = v105;
    if ( *(_DWORD *)(v107 + 1112) )
    {
      v108 = -2003304307;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898008D, 0x99Au, 0LL);
    }
    else
    {
      v116 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, __int128 *))(**(_QWORD **)(v107 + 560)
                                                                                           + 112LL))(
               *(_QWORD *)(v107 + 560),
               *(_QWORD *)(v103 + 72),
               0LL,
               5 - (unsigned int)(v105 < v106 + 600),
               0,
               &v172);
      v108 = v116;
      if ( v116 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v116, 0x9A0u, 0LL);
      }
    }
    if ( !*(_DWORD *)(v107 + 1112)
      && (v108 == -2005532292 || v108 == -2147024882 || v108 == -2005270523)
      && *(_DWORD *)(v107 + 448) )
    {
      if ( v108 == -2005270523 )
      {
        v151 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v107 + 552) + 312LL))(*(_QWORD *)(v107 + 552));
        v152 = *(_DWORD *)(v107 + 1112);
        if ( v151 != -2005270480 )
        {
          if ( !v152 )
          {
            *(_DWORD *)(v107 + 1112) = -2005270523;
          }
          goto LABEL_185;
        }
        if ( !v152 )
        {
          *(_DWORD *)(v107 + 1112) = -2005270480;
        }
      }
      CD2DContext::TempDisableHardwareProtection((CD2DContext *)(v107 + 16));
    }
    if ( v108 >= 0 )
    {
LABEL_105:
      *(float *)&m21_low = 0.0;
      if ( (unsigned __int8)TranslateDXGIorD3DErrorInContext(v108, 0, &m21_low) )
      {
        v156 = m21_low;
        if ( *(float *)&m21_low == -9.1482967e-34 )
        {
          if ( v108 >= 0 )
          {
            v108 = -2003304307;
          }
          if ( *(_DWORD *)(v107 + 1112) == (_DWORD)v117 )
          {
            *(_DWORD *)(v107 + 1112) = v108;
          }
        }
        v108 = v156;
        if ( v156 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v156, 0xAE0u, v117);
          v117 = 0LL;
        }
      }
      v118 = v108;
      if ( v108 < 0 )
      {
        goto LABEL_187;
      }
      *(_QWORD *)(v103 + 88) = v172;
      *(_DWORD *)(v103 + 96) = 2;
      if ( v163 < v106 + 600 )
      {
        *(_DWORD *)(v103 + 100) = (_DWORD)v117;
      }
      else
      {
        *(_DWORD *)(v103 + 100) += v106;
      }
      *((_DWORD *)a2 + 20) = *(_DWORD *)(v103 + 100) / *(_DWORD *)(v103 + 96);
      goto LABEL_110;
    }
LABEL_185:
    if ( *(_DWORD *)(v107 + 1112) )
    {
      v108 = -2003304307;
      v117 = 0LL;
      v118 = -2003304307;
LABEL_187:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v108, 0x6Cu, v117);
      v153 = v118;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v108, 0xDAu, 0LL);
LABEL_188:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v153, 0x220u, 0LL);
      goto LABEL_176;
    }
    goto LABEL_105;
  }
  CD3DBatchExecutionContext::Flush((__int64)a2, 8);
  v154 = CD3DDynamicAppendBuffer::EnsureByteSpace((CD3DDynamicAppendBuffer *)(v97 + 16), 4 * v98, 0);
  v118 = v154;
  if ( v154 >= 0 )
  {
    *((_BYTE *)a2 + 73) = 1;
    goto LABEL_64;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v154, 0x209u, 0LL);
LABEL_176:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    194LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\megarect.cpp",
    (const char *)v118);
  return v118;
}
