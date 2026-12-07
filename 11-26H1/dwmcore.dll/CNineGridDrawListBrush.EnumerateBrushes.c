/*
 * XREFs of ?EnumerateBrushes@CNineGridDrawListBrush@@UEBAJPEBVCDrawingContext@@P6AJPEBVCDrawListBrush@@PEAX@Z2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ComputeTexPositions@V?$vector_facade@MV?$buffer_impl@M$05$00Vliberal_expansion_policy@detail@@@detail@@@detail@@V12@@CoordMap@@QEBAXHV?$span@$$CBM$0?0@gsl@@0AEAV?$vector_facade@MV?$buffer_impl@M$05$00Vliberal_expansion_policy@detail@@@detail@@@detail@@1M@Z
 *     ??$GetAllPositions@V?$vector_facade@MV?$buffer_impl@M$05$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@CoordMap@@AEBAXAEBV?$vector_facade@URampEntry@CoordMap@@V?$buffer_impl@URampEntry@CoordMap@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@AEAV?$vector_facade@MV?$buffer_impl@M$05$00Vliberal_expansion_policy@detail@@@detail@@@2@MMM@Z
 *     ??0CSurfaceDrawListBrush@@IEAA@AEBVCDrawListBitmap@@USamplerMode@@AEBVMatrix3x3@@_N@Z
 *     ??1?$vector_facade@MV?$buffer_impl@M$05$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??_ECSurfaceDrawListBrush@@UEAAPEAXI@Z
 *     ?Alloc@?$CThreadLocalObjectCache@VCSurfaceDrawListBrush@@V1@@@SAPEAX_K@Z
 *     ?ComputeRectangleTransform@D2DMatrixHelper@@YA_NAEBUD2D_RECT_F@@0PEAUD2D_MATRIX_3X2_F@@@Z
 *     ?Get2DScaleDimensionsWithPerspective@Matrix3x3@@QEBA_NPEAM0PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Is2DAffineOrNaN@CMILMatrix@@QEBA_N_N@Z
 *     ?IsBoundless@CSurfaceDrawListBrush@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?SetProduct@Matrix3x2F@D2D1@@QEAAXAEBV12@0@Z
 *     ?SetSnapToPixelsReference@CSurfaceDrawListBrush@@QEAAXPEBUD2D_VECTOR_2F@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     sqrtf_0
 */

__int64 __fastcall CNineGridDrawListBrush::EnumerateBrushes(
        CNineGridDrawListBrush *this,
        const struct CDrawingContext *a2,
        int (*a3)(const struct CDrawListBrush *, void *),
        void *a4)
{
  __int64 v4; // rax
  unsigned int v7; // r12d
  __int64 *v8; // rcx
  float v9; // xmm14_4
  float v10; // xmm13_4
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  float v15; // xmm12_4
  __int64 v16; // rsi
  __int16 v17; // bx
  char v18; // r12
  _QWORD *v19; // rax
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rax
  __m128i v23; // xmm1
  __m128i v24; // xmm0
  __m128i v25; // xmm1
  float v26; // xmm3_4
  float v27; // xmm4_4
  float v28; // xmm2_4
  float v29; // xmm5_4
  float v30; // xmm6_4
  float v31; // xmm1_4
  __m128 v32; // xmm0
  __m128 v33; // xmm1
  __m128 v34; // xmm0
  __m128 v35; // xmm1
  __m128 v36; // xmm1
  __m128 v37; // xmm1
  struct D2D_RECT_F v38; // xmm0
  float v39; // xmm0_4
  float v40; // xmm3_4
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rax
  float v44; // xmm5_4
  unsigned int v45; // r10d
  __int64 v46; // rdx
  _BYTE *v47; // r8
  __int64 v48; // r9
  unsigned __int32 v49; // xmm11_4
  float v50; // xmm10_4
  __int64 v51; // r14
  __int64 v52; // r13
  float v53; // xmm0_4
  unsigned int i; // esi
  unsigned __int64 v55; // rcx
  float v56; // xmm7_4
  float v57; // xmm6_4
  float v58; // xmm4_4
  char v59; // r11
  float v60; // xmm9_4
  float v61; // xmm3_4
  float v62; // xmm1_4
  float v63; // xmm8_4
  float v64; // xmm2_4
  int v65; // eax
  int v66; // edx
  int v67; // edx
  int v68; // eax
  int v69; // edx
  int v70; // r9d
  struct D2D_MATRIX_3X2_F *v71; // r9
  float v72; // xmm4_4
  float *v73; // rax
  float v74; // xmm7_4
  float v75; // xmm8_4
  float v76; // xmm9_4
  float v77; // xmm6_4
  float v78; // xmm2_4
  float v79; // xmm1_4
  float v80; // xmm8_4
  float v81; // xmm6_4
  float v82; // xmm10_4
  float v83; // xmm7_4
  float v84; // xmm11_4
  float v85; // xmm9_4
  float v86; // xmm12_4
  float v87; // xmm13_4
  float v88; // xmm14_4
  float v89; // xmm1_4
  float v90; // xmm0_4
  float v91; // xmm3_4
  float v92; // xmm2_4
  float v93; // xmm3_4
  float v94; // xmm3_4
  float v95; // xmm2_4
  struct D2D_RECT_F v96; // xmm0
  void *v97; // rdx
  int (*v98)(const struct CDrawListBrush *, void *); // rax
  signed __int32 v99; // eax
  float v100; // xmm0_4
  float v101; // xmm0_4
  float v102; // xmm0_4
  float v103; // xmm0_4
  float v104; // xmm5_4
  float v106; // xmm2_4
  float v107; // xmm0_4
  __int64 v108; // rcx
  struct D2D_RECT_F v109; // xmm0
  int v110; // r9d
  struct D2D_MATRIX_3X2_F *v111; // r9
  __int64 v112; // rax
  signed __int32 v113; // eax
  __int64 v114; // rax
  signed __int32 v115; // eax
  float v116; // xmm4_4
  float v117; // xmm3_4
  __int64 v118; // rax
  float right; // xmm1_4
  float bottom; // xmm2_4
  float v121; // xmm0_4
  float v122; // xmm2_4
  char v123; // [rsp+48h] [rbp-C0h]
  float v124; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v125; // [rsp+68h] [rbp-A0h] BYREF
  float v126; // [rsp+70h] [rbp-98h]
  float v127; // [rsp+74h] [rbp-94h]
  float v128; // [rsp+78h] [rbp-90h]
  __int64 v129; // [rsp+7Ch] [rbp-8Ch]
  struct D2D_RECT_F v130; // [rsp+88h] [rbp-80h] BYREF
  struct D2D_RECT_F v131; // [rsp+98h] [rbp-70h] BYREF
  unsigned int v132; // [rsp+A8h] [rbp-60h]
  unsigned int v133; // [rsp+ACh] [rbp-5Ch]
  struct D2D_RECT_F v134; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v135; // [rsp+C0h] [rbp-48h]
  _BYTE v136[48]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v137[20]; // [rsp+F8h] [rbp-10h]
  __m128i si128; // [rsp+118h] [rbp+10h] BYREF
  __m128i v139; // [rsp+128h] [rbp+20h]
  __m128i v140; // [rsp+138h] [rbp+30h]
  __m128i v141; // [rsp+148h] [rbp+40h]
  int v142; // [rsp+158h] [rbp+50h]
  void *v143; // [rsp+168h] [rbp+60h]
  int (*v144)(const struct CDrawListBrush *, void *); // [rsp+170h] [rbp+68h]
  __m128i v145; // [rsp+180h] [rbp+78h] BYREF
  __m128i v146; // [rsp+190h] [rbp+88h]
  __m128i v147; // [rsp+1A0h] [rbp+98h]
  __m128i v148; // [rsp+1B0h] [rbp+A8h]
  int v149; // [rsp+1C0h] [rbp+B8h]
  _BYTE *v150; // [rsp+1C8h] [rbp+C0h] BYREF
  _BYTE *v151; // [rsp+1D0h] [rbp+C8h]
  _BYTE **v152; // [rsp+1D8h] [rbp+D0h]
  _BYTE v153[24]; // [rsp+1E0h] [rbp+D8h] BYREF
  _BYTE *v154; // [rsp+1F8h] [rbp+F0h] BYREF
  _BYTE *v155; // [rsp+200h] [rbp+F8h]
  __int64 *v156; // [rsp+208h] [rbp+100h]
  _BYTE v157[24]; // [rsp+210h] [rbp+108h] BYREF
  __int64 v158[3]; // [rsp+228h] [rbp+120h] BYREF
  _BYTE v159[24]; // [rsp+240h] [rbp+138h] BYREF
  __int64 v160[3]; // [rsp+258h] [rbp+150h] BYREF
  _BYTE v161[24]; // [rsp+270h] [rbp+168h] BYREF
  __int64 v162; // [rsp+288h] [rbp+180h] BYREF

  v4 = *((_QWORD *)this + 15);
  v143 = a4;
  v144 = a3;
  v7 = 0;
  if ( v4 == *((_QWORD *)this + 14)
    && *((_QWORD *)this + 38) == *((_QWORD *)this + 37)
    && *((_QWORD *)this + 61) == *((_QWORD *)this + 60) )
  {
    v114 = *((_QWORD *)this + 9);
    *(_OWORD *)(v114 + 8) = *(_OWORD *)((char *)this + 8);
    *(_QWORD *)(v114 + 24) = *((_QWORD *)this + 3);
    v115 = ((__int64 (__fastcall *)(_QWORD, void *))a3)(*((_QWORD *)this + 9), a4);
    v7 = v115;
    if ( v115 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v115, 0x90u, 0LL);
    }
  }
  else
  {
    v8 = (__int64 *)*((_QWORD *)this + 9);
    v9 = 0.0;
    v10 = 0.0;
    v11 = 0LL;
    v129 = 0LL;
    v12 = *v8;
    v125 = 0LL;
    v123 = 0;
    v15 = FLOAT_1_0;
    if ( (*(unsigned __int8 (__fastcall **)(__int64 *, __int64))(v12 + 8))(v8, 2LL) )
    {
      v16 = *((_QWORD *)this + 9);
      v17 = *(_WORD *)(v16 + 80);
      v18 = *(_BYTE *)(v16 + 82);
      v19 = CThreadLocalObjectCache<CSurfaceDrawListBrush,CSurfaceDrawListBrush>::Alloc(v14, v13);
      if ( !v19
        || (LOWORD(v124) = v17,
            BYTE2(v124) = v18,
            (v11 = CSurfaceDrawListBrush::CSurfaceDrawListBrush(
                     (__int64)v19,
                     (__int64 *)(v16 + 56),
                     (__int64)&v124,
                     &Matrix3x3::Identity,
                     0)) == 0) )
      {
        v7 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x3Au, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0xA2u, 0LL);
        return v7;
      }
      v7 = 0;
      if ( !CSurfaceDrawListBrush::IsBoundless((CSurfaceDrawListBrush *)v16) )
      {
        *(_OWORD *)(v11 + 120) = *(_OWORD *)(v16 + 120);
      }
      *(_OWORD *)(v11 + 8) = *(_OWORD *)((char *)this + 8);
      *(_QWORD *)(v11 + 24) = *((_QWORD *)this + 3);
      if ( *((_BYTE *)this + 64) )
      {
        CSurfaceDrawListBrush::SetSnapToPixelsReference(
          (CSurfaceDrawListBrush *)v11,
          (const struct D2D_VECTOR_2F *)this + 7);
      }
      if ( *(_BYTE *)(v16 + 144) )
      {
        v20 = *((_DWORD *)a2 + 72);
        v123 = 1;
        v142 = 0;
        if ( v20 )
        {
          v21 = (unsigned int)(v20 - 1);
          v22 = *((_QWORD *)a2 + 35);
          v23 = *(__m128i *)(68 * v21 + v22 + 16);
          si128 = *(__m128i *)(68 * v21 + v22);
          v24 = *(__m128i *)(68 * v21 + v22 + 32);
          v139 = v23;
          v25 = *(__m128i *)(68 * v21 + v22 + 48);
          v142 = *(_DWORD *)(68 * v21 + v22 + 64);
        }
        else
        {
          si128 = _mm_load_si128((const __m128i *)&_xmm);
          v24 = _mm_load_si128((const __m128i *)&_xmm);
          v139 = _mm_load_si128((const __m128i *)&_xmm);
          v25 = _mm_load_si128((const __m128i *)&_xmm);
          BYTE1(v142) = BYTE1(v142) & 0xC0 | 0x29;
          LOBYTE(v142) = -86;
        }
        v26 = *((float *)this + 4);
        v27 = *((float *)this + 5);
        v28 = *((float *)this + 3);
        v29 = *((float *)this + 6);
        v30 = *((float *)this + 7);
        v141 = v25;
        v31 = *((float *)this + 2);
        v140 = v24;
        *(_OWORD *)&v136[24] = 0LL;
        *(_QWORD *)&v137[12] = 0x28083F800000LL;
        *(_QWORD *)&v136[8] = 0LL;
        v32 = *(__m128 *)v136;
        *(_DWORD *)&v137[8] = 0;
        v32.m128_f32[0] = v31;
        *(_QWORD *)&v136[40] = 1065353216LL;
        v33 = *(__m128 *)&v136[16];
        v33.m128_f32[0] = v26;
        v34 = _mm_shuffle_ps(v32, v32, 225);
        v35 = _mm_shuffle_ps(v33, v33, 225);
        v34.m128_f32[0] = v28;
        v35.m128_f32[0] = v27;
        *(__m128 *)&v136[16] = _mm_shuffle_ps(v35, v35, 225);
        v149 = 10248;
        v146 = *(__m128i *)&v136[16];
        v36 = *(__m128 *)v137;
        *(__m128 *)v136 = _mm_shuffle_ps(v34, v34, 225);
        v36.m128_f32[0] = v29;
        v37 = _mm_shuffle_ps(v36, v36, 225);
        v145 = *(__m128i *)v136;
        v37.m128_f32[0] = v30;
        *(__m128 *)v137 = _mm_shuffle_ps(v37, v37, 225);
        v148 = *(__m128i *)v137;
        v147 = *(__m128i *)&v136[32];
        CMILMatrix::Multiply((CMILMatrix *)&v145, (const struct CMILMatrix *)&si128);
        v142 = v149;
        si128 = v145;
        v139 = v146;
        v140 = v147;
        v38 = (struct D2D_RECT_F)*((_OWORD *)this + 2);
        v141 = v148;
        v130 = v38;
        if ( CMILMatrix::Is2DAffineOrNaN((CMILMatrix *)&si128) )
        {
          v9 = sqrtf_0(
                 (float)(*(float *)si128.m128i_i32 * *(float *)si128.m128i_i32)
               + (float)(*(float *)&si128.m128i_i32[1] * *(float *)&si128.m128i_i32[1]));
          *((float *)&v129 + 1) = v9;
          LODWORD(v129) = sqrtf_0(
                            (float)(*(float *)v139.m128i_i32 * *(float *)v139.m128i_i32)
                          + (float)(*(float *)&v139.m128i_i32[1] * *(float *)&v139.m128i_i32[1]));
          v10 = *(float *)&v129;
        }
        else
        {
          *(_QWORD *)v136 = si128.m128i_i64[0];
          *(_DWORD *)&v136[8] = si128.m128i_i32[3];
          *(_QWORD *)&v136[12] = v139.m128i_i64[0];
          *(_QWORD *)&v136[24] = v141.m128i_i64[0];
          *(_DWORD *)&v136[20] = v139.m128i_i32[3];
          *(_DWORD *)&v136[32] = v141.m128i_i32[3];
          Matrix3x3::Get2DScaleDimensionsWithPerspective((__int64)v136, (float *)&v125 + 1, (float *)&v125, &v130.left);
          v9 = *((float *)&v125 + 1);
          v10 = *(float *)&v125;
          v129 = v125;
        }
        *(_BYTE *)(v11 + 146) = 1;
      }
    }
    v39 = *((float *)this + 10);
    v40 = *((float *)this + 8);
    v154 = v157;
    v155 = v157;
    v156 = v158;
    v150 = v153;
    v151 = v153;
    v152 = &v154;
    CoordMap::GetAllPositions<detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>>(
      v14,
      (float **)this + 14,
      (__int64 *)&v154,
      v40,
      v39,
      0.00000011920929);
    CoordMap::GetAllPositions<detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>>(
      v41,
      (float **)this + 37,
      (__int64 *)&v150,
      *((float *)this + 9),
      *((float *)this + 11),
      0.00000011920929);
    v160[0] = (__int64)v161;
    v42 = (v151 - v150) >> 2;
    v160[1] = (__int64)v161;
    v160[2] = (__int64)&v162;
    v158[0] = (__int64)v159;
    v158[1] = (__int64)v159;
    v158[2] = (__int64)v160;
    if ( v42 == -1 || !v150 && v42 || (v43 = (v155 - v154) >> 2, v43 == -1) || !v154 && v43 )
    {
      ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
      __debugbreak();
    }
    *(_QWORD *)&v131.left = (v155 - v154) >> 2;
    *(_QWORD *)&v130.right = v150;
    *(_QWORD *)&v131.right = v154;
    *(_QWORD *)&v130.left = (v151 - v150) >> 2;
    CoordMap::ComputeTexPositions<detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>,detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>>(
      (CNineGridDrawListBrush *)((char *)this + 112),
      v42,
      (__int64)&v131,
      (unsigned int *)&v130,
      v160,
      v158,
      0.00000011920929);
    v44 = FLOAT_0_0000011920929;
    v45 = 1;
    v46 = (__int64)v154;
    v47 = v151;
    v48 = (__int64)v150;
    v49 = _mm_load_si128((const __m128i *)&_xmm).m128i_u32[0];
    v50 = FLOAT_0_5;
    v51 = v160[0];
    while ( 1 )
    {
      v52 = v45;
      v133 = v45;
      if ( v45 >= (unsigned __int64)((__int64)&v47[-v48] >> 2) )
      {
        break;
      }
      v53 = *(float *)(v48 + 4LL * (v45 - 1)) - *(float *)(v48 + 4LL * v45);
      v132 = v45 - 1;
      if ( v44 < COERCE_FLOAT(LODWORD(v53) & v49) )
      {
        for ( i = 1; ; ++i )
        {
          v55 = (__int64)&v155[-v46] >> 2;
          if ( i >= v55 )
          {
            v45 = v133;
            break;
          }
          v56 = *(float *)(v46 + 4LL * i);
          v57 = *(float *)(v46 + 4LL * (i - 1));
          if ( v44 < COERCE_FLOAT(COERCE_UNSIGNED_INT(v57 - v56) & v49) )
          {
            v58 = *(float *)(v51 + 4LL * (i - 1));
            v59 = *((_BYTE *)this + 569);
            v60 = *(float *)(v48 + 4LL * v132);
            v61 = *(float *)(v158[0] + 4LL * v132);
            v62 = *(float *)(v158[0] + 4 * v52);
            v63 = *(float *)(v48 + 4 * v52);
            v64 = *(float *)(v51 + 4LL * i);
            v130.top = v60;
            v131.top = v61;
            v131.bottom = v62;
            v130.left = v57;
            v130.right = v56;
            v130.bottom = v63;
            v131.left = v58;
            v131.right = v64;
            if ( !v59
              || (float)(*((float *)this + 138) - v57) > v44
              || (float)(*((float *)this + 139) - v60) > v44
              || (float)(v56 - *((float *)this + 140)) > v44
              || (float)(v63 - *((float *)this + 141)) > v44 )
            {
              if ( i == 1 )
              {
                v65 = *((_DWORD *)this + 12) & 0x3000000;
              }
              else
              {
                v65 = 0;
              }
              if ( v132 )
              {
                v66 = 0;
              }
              else
              {
                v66 = *((_DWORD *)this + 12) & 3;
              }
              v67 = v65 | v66;
              if ( i == v55 - 1 )
              {
                v68 = *((_DWORD *)this + 12) & 0x300;
              }
              else
              {
                v68 = 0;
              }
              v69 = v68 | v67;
              if ( v52 == ((__int64)&v47[-v48] >> 2) - 1 )
              {
                v70 = *((_DWORD *)this + 12) & 0x30000;
              }
              else
              {
                v70 = 0;
              }
              v71 = (struct D2D_MATRIX_3X2_F *)(v69 | (unsigned int)v70);
              if ( v59 && (_DWORD)v71 != 50529027 )
              {
                v104 = *((float *)this + 139);
                if ( v60 >= v104 && *((float *)this + 141) >= v63 )
                {
                  if ( v57 == *((float *)this + 140) )
                  {
                    v71 = (struct D2D_MATRIX_3X2_F *)((unsigned int)v71 | 0x3000000);
                  }
                  if ( v56 == *((float *)this + 138) )
                  {
                    v71 = (struct D2D_MATRIX_3X2_F *)((unsigned int)v71 | 0x300);
                  }
                }
                if ( v57 >= *((float *)this + 138) && *((float *)this + 140) >= v56 )
                {
                  if ( v60 == *((float *)this + 141) )
                  {
                    v71 = (struct D2D_MATRIX_3X2_F *)((unsigned int)v71 | 3);
                  }
                  if ( v63 == v104 )
                  {
                    v71 = (struct D2D_MATRIX_3X2_F *)((unsigned int)v71 | 0x30000);
                  }
                }
              }
              if ( v11 )
              {
                v73 = (float *)*((_QWORD *)this + 9);
                if ( v123 )
                {
                  if ( (float)(v64 - v58) > v50
                    && COERCE_FLOAT(COERCE_UNSIGNED_INT((float)((float)((float)(v56 - v57) / (float)(v64 - v58)) * v9) - v15) & v49) >= 0.000081380211 )
                  {
                    if ( v58 <= v73[8] )
                    {
                      v102 = 0.0;
                    }
                    else
                    {
                      v102 = v50;
                    }
                    v58 = v102 + v58;
                    if ( v73[10] <= v64 )
                    {
                      v103 = 0.0;
                    }
                    else
                    {
                      v103 = v50;
                    }
                    v64 = v64 - v103;
                  }
                  if ( (float)(v62 - v61) > v50
                    && COERCE_FLOAT(COERCE_UNSIGNED_INT((float)((float)((float)(v63 - v60) / (float)(v62 - v61)) * v10) - v15) & v49) >= 0.000081380211 )
                  {
                    if ( v61 <= v73[9] )
                    {
                      v100 = 0.0;
                    }
                    else
                    {
                      v100 = v50;
                    }
                    v61 = v100 + v61;
                    if ( v73[11] <= v62 )
                    {
                      v101 = 0.0;
                    }
                    else
                    {
                      v101 = v50;
                    }
                    v62 = v62 - v101;
                  }
                }
                v124 = 0.0;
                v126 = 0.0;
                v128 = 0.0;
                v127 = 0.0;
                v125 = 0LL;
                if ( v57 == v58 && v60 == v61 && v56 == v64 && v63 == v62 )
                {
                  v124 = v15;
                  v126 = 0.0;
                  v128 = 0.0;
                  v127 = v15;
                  v125 = 0LL;
                }
                else
                {
                  v74 = v56 - v57;
                  v75 = v63 - v60;
                  if ( v74 != 0.0 && v75 != 0.0 )
                  {
                    LODWORD(v76) = LODWORD(v60) ^ _xmm;
                    LODWORD(v77) = LODWORD(v57) ^ _xmm;
                    v78 = (float)(v64 - v58) / v74;
                    v79 = (float)(v62 - v61) / v75;
                    v124 = v78 + 0.0;
                    v126 = (float)(v79 * 0.0) + 0.0;
                    v128 = (float)(v78 * 0.0) + 0.0;
                    v127 = v79 + 0.0;
                    *(float *)&v125 = (float)((float)(v79 * v76) + (float)(v77 * 0.0)) + v61;
                    *((float *)&v125 + 1) = (float)((float)(v78 * v77) + (float)(v76 * 0.0)) + v58;
                  }
                }
                v80 = v73[21];
                v81 = v73[24];
                v82 = v73[22];
                v83 = v73[25];
                v84 = v73[23];
                v85 = v73[26];
                v86 = v73[27];
                v87 = v73[28];
                v88 = v73[29];
                *(float *)(v11 + 84) = (float)((float)(v126 * v81) + (float)(v124 * v80)) + (float)(v86 * 0.0);
                v89 = v126 * v85;
                *(float *)(v11 + 88) = (float)((float)(v126 * v83) + (float)(v124 * v82)) + (float)(v87 * 0.0);
                v90 = v128 * v80;
                *(float *)(v11 + 92) = (float)(v89 + (float)(v124 * v84)) + (float)(v88 * 0.0);
                v91 = v127 * v85;
                v92 = v127 * v83;
                *(float *)(v11 + 96) = (float)((float)(v127 * v81) + v90) + (float)(v86 * 0.0);
                v93 = (float)(v91 + (float)(v128 * v84)) + (float)(v88 * 0.0);
                *(float *)(v11 + 100) = (float)(v92 + (float)(v128 * v82)) + (float)(v87 * 0.0);
                *(float *)(v11 + 104) = v93;
                v94 = (float)(*(float *)&v125 * v85) + (float)(*((float *)&v125 + 1) * v84);
                v95 = (float)((float)(*(float *)&v125 * v83) + (float)(*((float *)&v125 + 1) * v82)) + v87;
                *(float *)(v11 + 108) = (float)((float)(*(float *)&v125 * v81) + (float)(*((float *)&v125 + 1) * v80))
                                      + v86;
                *(float *)(v11 + 112) = v95;
                *(float *)(v11 + 116) = v94 + v88;
                v96 = v130;
                *(_BYTE *)(v11 + 52) = 1;
                *(struct D2D_RECT_F *)(v11 + 32) = v96;
                v97 = v143;
                v98 = v144;
                *(_DWORD *)(v11 + 48) = (_DWORD)v71;
                v99 = ((__int64 (__fastcall *)(__int64, void *))v98)(v11, v97);
                v7 = v99;
                if ( v99 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v99, 0x18Eu, 0LL);
                  detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>::~vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>(v158);
                  detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>::~vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>(v160);
                  detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>::~vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>((__int64 *)&v150);
                  detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>::~vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>((__int64 *)&v154);
                  goto LABEL_86;
                }
                v50 = FLOAT_0_5;
                v49 = _mm_load_si128((const __m128i *)&_xmm).m128i_u32[0];
                v15 = FLOAT_1_0;
              }
              else
              {
                if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v58 - v64) & v49) <= 0.0009765625 )
                {
                  v106 = v64 + v58;
                  v72 = FLOAT_0_00048828125;
                  v131.right = (float)(v106 * v50) + 0.00048828125;
                  v131.left = (float)(v106 * v50) - 0.00048828125;
                }
                else
                {
                  v72 = FLOAT_0_00048828125;
                }
                if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v61 - v62) & v49) <= 0.0009765625 )
                {
                  v107 = (float)(v62 + v61) * v50;
                  v131.bottom = v107 + v72;
                  v131.top = v107 - v72;
                }
                v135 = 0LL;
                v134 = 0LL;
                D2DMatrixHelper::ComputeRectangleTransform((D2DMatrixHelper *)&v131, &v130, &v134, v71);
                v108 = *((_QWORD *)this + 9);
                v109 = v131;
                *(_BYTE *)(v108 + 52) = 1;
                *(struct D2D_RECT_F *)(v108 + 32) = v109;
                *(_DWORD *)(v108 + 48) = v110;
                D2D1::Matrix3x2F::SetProduct(
                  (D2D1::Matrix3x2F *)v136,
                  (const struct D2D1::Matrix3x2F *)&v134,
                  (CNineGridDrawListBrush *)((char *)this + 8));
                v112 = *((_QWORD *)this + 9);
                *(_QWORD *)&v109.left = *(_QWORD *)&v136[16];
                *(_OWORD *)(v112 + 8) = *(_OWORD *)v136;
                *(_QWORD *)(v112 + 24) = *(_QWORD *)&v109.left;
                if ( *((_BYTE *)this + 64) )
                {
                  v135 = 0LL;
                  v134 = 0LL;
                  D2DMatrixHelper::ComputeRectangleTransform((D2DMatrixHelper *)&v130, &v131, &v134, v111);
                  v116 = *((float *)this + 14);
                  v117 = *((float *)this + 15);
                  v118 = *((_QWORD *)this + 9);
                  right = v134.right;
                  bottom = v134.bottom;
                  v121 = v134.left * v116;
                  *(_BYTE *)(v118 + 64) = 1;
                  v122 = (float)(bottom * v117) + (float)(v134.top * v116);
                  *(float *)(v118 + 56) = (float)((float)(right * v117) + v121) + *(float *)&v135;
                  *(float *)(v118 + 60) = v122 + *((float *)&v135 + 1);
                }
                v113 = ((__int64 (__fastcall *)(_QWORD, void *))v144)(*((_QWORD *)this + 9), v143);
                v7 = v113;
                if ( v113 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v113, 0x1BFu, 0LL);
                  detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>::~vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>(v158);
                  detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>::~vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>(v160);
                  detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>::~vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>((__int64 *)&v150);
                  detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>::~vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>((__int64 *)&v154);
                  return v7;
                }
              }
              v46 = (__int64)v154;
              v47 = v151;
              v48 = (__int64)v150;
              v51 = v160[0];
              v44 = FLOAT_0_0000011920929;
            }
          }
          v10 = *(float *)&v129;
          v9 = *((float *)&v129 + 1);
        }
      }
      ++v45;
    }
    detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>::~vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>(v158);
    detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>::~vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>(v160);
    detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>::~vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>((__int64 *)&v150);
    detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>::~vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>((__int64 *)&v154);
    if ( v11 )
    {
LABEL_86:
      CSurfaceDrawListBrush::`vector deleting destructor'((CSurfaceDrawListBrush *)v11, 1);
    }
  }
  return v7;
}
