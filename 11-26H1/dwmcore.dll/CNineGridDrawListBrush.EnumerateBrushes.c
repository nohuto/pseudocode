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
  __int64 v13; // rcx
  float v14; // xmm12_4
  __int64 v15; // rsi
  __int16 v16; // bx
  char v17; // r12
  _QWORD *v18; // rax
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rax
  __m128i v22; // xmm1
  __m128i v23; // xmm0
  __m128i v24; // xmm1
  float v25; // xmm3_4
  float v26; // xmm4_4
  float v27; // xmm2_4
  float v28; // xmm5_4
  float v29; // xmm6_4
  float v30; // xmm1_4
  __m128 v31; // xmm0
  __m128 v32; // xmm1
  __m128 v33; // xmm0
  __m128 v34; // xmm1
  __m128 v35; // xmm1
  __m128 v36; // xmm1
  struct D2D_RECT_F v37; // xmm0
  float v38; // xmm0_4
  float v39; // xmm3_4
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rax
  float v43; // xmm5_4
  unsigned int v44; // r10d
  __int64 v45; // rdx
  _BYTE *v46; // r8
  __int64 v47; // r9
  unsigned __int32 v48; // xmm11_4
  float v49; // xmm10_4
  __int64 v50; // r14
  __int64 v51; // r13
  float v52; // xmm0_4
  unsigned int i; // esi
  unsigned __int64 v54; // rcx
  float v55; // xmm7_4
  float v56; // xmm6_4
  float v57; // xmm4_4
  char v58; // r11
  float v59; // xmm9_4
  float v60; // xmm3_4
  float v61; // xmm1_4
  float v62; // xmm8_4
  float v63; // xmm2_4
  int v64; // eax
  int v65; // edx
  int v66; // edx
  int v67; // eax
  int v68; // edx
  int v69; // r9d
  struct D2D_MATRIX_3X2_F *v70; // r9
  float v71; // xmm4_4
  float *v72; // rax
  float v73; // xmm7_4
  float v74; // xmm8_4
  float v75; // xmm9_4
  float v76; // xmm6_4
  float v77; // xmm2_4
  float v78; // xmm1_4
  float v79; // xmm8_4
  float v80; // xmm6_4
  float v81; // xmm10_4
  float v82; // xmm7_4
  float v83; // xmm11_4
  float v84; // xmm9_4
  float v85; // xmm12_4
  float v86; // xmm13_4
  float v87; // xmm14_4
  float v88; // xmm1_4
  float v89; // xmm0_4
  float v90; // xmm3_4
  float v91; // xmm2_4
  float v92; // xmm3_4
  float v93; // xmm3_4
  float v94; // xmm2_4
  struct D2D_RECT_F v95; // xmm0
  void *v96; // rdx
  int (*v97)(const struct CDrawListBrush *, void *); // rax
  signed __int32 v98; // eax
  float v99; // xmm0_4
  float v100; // xmm0_4
  float v101; // xmm0_4
  float v102; // xmm0_4
  float v103; // xmm5_4
  float v105; // xmm2_4
  float v106; // xmm0_4
  __int64 v107; // rcx
  struct D2D_RECT_F v108; // xmm0
  int v109; // r9d
  struct D2D_MATRIX_3X2_F *v110; // r9
  __int64 v111; // rax
  signed __int32 v112; // eax
  __int64 v113; // rax
  signed __int32 v114; // eax
  float v115; // xmm4_4
  float v116; // xmm3_4
  __int64 v117; // rax
  float right; // xmm1_4
  float bottom; // xmm2_4
  float v120; // xmm0_4
  float v121; // xmm2_4
  char v122; // [rsp+48h] [rbp-C0h]
  float v123; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v124; // [rsp+68h] [rbp-A0h] BYREF
  float v125; // [rsp+70h] [rbp-98h]
  float v126; // [rsp+74h] [rbp-94h]
  float v127; // [rsp+78h] [rbp-90h]
  __int64 v128; // [rsp+7Ch] [rbp-8Ch]
  struct D2D_RECT_F v129; // [rsp+88h] [rbp-80h] BYREF
  struct D2D_RECT_F v130; // [rsp+98h] [rbp-70h] BYREF
  unsigned int v131; // [rsp+A8h] [rbp-60h]
  unsigned int v132; // [rsp+ACh] [rbp-5Ch]
  struct D2D_RECT_F v133; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v134; // [rsp+C0h] [rbp-48h]
  _BYTE v135[48]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v136[20]; // [rsp+F8h] [rbp-10h]
  __m128i si128; // [rsp+118h] [rbp+10h] BYREF
  __m128i v138; // [rsp+128h] [rbp+20h]
  __m128i v139; // [rsp+138h] [rbp+30h]
  __m128i v140; // [rsp+148h] [rbp+40h]
  int v141; // [rsp+158h] [rbp+50h]
  void *v142; // [rsp+168h] [rbp+60h]
  int (*v143)(const struct CDrawListBrush *, void *); // [rsp+170h] [rbp+68h]
  __m128i v144; // [rsp+180h] [rbp+78h] BYREF
  __m128i v145; // [rsp+190h] [rbp+88h]
  __m128i v146; // [rsp+1A0h] [rbp+98h]
  __m128i v147; // [rsp+1B0h] [rbp+A8h]
  int v148; // [rsp+1C0h] [rbp+B8h]
  _BYTE *v149; // [rsp+1C8h] [rbp+C0h] BYREF
  _BYTE *v150; // [rsp+1D0h] [rbp+C8h]
  _BYTE **v151; // [rsp+1D8h] [rbp+D0h]
  _BYTE v152[24]; // [rsp+1E0h] [rbp+D8h] BYREF
  _BYTE *v153; // [rsp+1F8h] [rbp+F0h] BYREF
  _BYTE *v154; // [rsp+200h] [rbp+F8h]
  __int64 *v155; // [rsp+208h] [rbp+100h]
  _BYTE v156[24]; // [rsp+210h] [rbp+108h] BYREF
  __int64 v157[3]; // [rsp+228h] [rbp+120h] BYREF
  _BYTE v158[24]; // [rsp+240h] [rbp+138h] BYREF
  __int64 v159[3]; // [rsp+258h] [rbp+150h] BYREF
  _BYTE v160[24]; // [rsp+270h] [rbp+168h] BYREF
  __int64 v161; // [rsp+288h] [rbp+180h] BYREF

  v4 = *((_QWORD *)this + 15);
  v142 = a4;
  v143 = a3;
  v7 = 0;
  if ( v4 == *((_QWORD *)this + 14)
    && *((_QWORD *)this + 38) == *((_QWORD *)this + 37)
    && *((_QWORD *)this + 61) == *((_QWORD *)this + 60) )
  {
    v113 = *((_QWORD *)this + 9);
    *(_OWORD *)(v113 + 8) = *(_OWORD *)((char *)this + 8);
    *(_QWORD *)(v113 + 24) = *((_QWORD *)this + 3);
    v114 = ((__int64 (__fastcall *)(_QWORD, void *))a3)(*((_QWORD *)this + 9), a4);
    v7 = v114;
    if ( v114 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v114, 0x90u, 0LL);
    }
  }
  else
  {
    v8 = (__int64 *)*((_QWORD *)this + 9);
    v9 = 0.0;
    v10 = 0.0;
    v11 = 0LL;
    v128 = 0LL;
    v12 = *v8;
    v124 = 0LL;
    v122 = 0;
    v14 = FLOAT_1_0;
    if ( (*(unsigned __int8 (__fastcall **)(__int64 *, __int64))(v12 + 8))(v8, 2LL) )
    {
      v15 = *((_QWORD *)this + 9);
      v16 = *(_WORD *)(v15 + 80);
      v17 = *(_BYTE *)(v15 + 82);
      v18 = CThreadLocalObjectCache<CSurfaceDrawListBrush,CSurfaceDrawListBrush>::Alloc();
      if ( !v18
        || (LOWORD(v123) = v16,
            BYTE2(v123) = v17,
            (v11 = CSurfaceDrawListBrush::CSurfaceDrawListBrush(
                     (__int64)v18,
                     (__int64 *)(v15 + 56),
                     (__int64)&v123,
                     &Matrix3x3::Identity,
                     0)) == 0) )
      {
        v7 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x3Au, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0xA2u, 0LL);
        return v7;
      }
      v7 = 0;
      if ( !CSurfaceDrawListBrush::IsBoundless((CSurfaceDrawListBrush *)v15) )
      {
        *(_OWORD *)(v11 + 120) = *(_OWORD *)(v15 + 120);
      }
      *(_OWORD *)(v11 + 8) = *(_OWORD *)((char *)this + 8);
      *(_QWORD *)(v11 + 24) = *((_QWORD *)this + 3);
      if ( *((_BYTE *)this + 64) )
      {
        CSurfaceDrawListBrush::SetSnapToPixelsReference(
          (CSurfaceDrawListBrush *)v11,
          (const struct D2D_VECTOR_2F *)this + 7);
      }
      if ( *(_BYTE *)(v15 + 144) )
      {
        v19 = *((_DWORD *)a2 + 72);
        v122 = 1;
        v141 = 0;
        if ( v19 )
        {
          v20 = (unsigned int)(v19 - 1);
          v21 = *((_QWORD *)a2 + 35);
          v22 = *(__m128i *)(68 * v20 + v21 + 16);
          si128 = *(__m128i *)(68 * v20 + v21);
          v23 = *(__m128i *)(68 * v20 + v21 + 32);
          v138 = v22;
          v24 = *(__m128i *)(68 * v20 + v21 + 48);
          v141 = *(_DWORD *)(68 * v20 + v21 + 64);
        }
        else
        {
          si128 = _mm_load_si128((const __m128i *)&_xmm);
          v23 = _mm_load_si128((const __m128i *)&_xmm);
          v138 = _mm_load_si128((const __m128i *)&_xmm);
          v24 = _mm_load_si128((const __m128i *)&_xmm);
          BYTE1(v141) = BYTE1(v141) & 0xC0 | 0x29;
          LOBYTE(v141) = -86;
        }
        v25 = *((float *)this + 4);
        v26 = *((float *)this + 5);
        v27 = *((float *)this + 3);
        v28 = *((float *)this + 6);
        v29 = *((float *)this + 7);
        v140 = v24;
        v30 = *((float *)this + 2);
        v139 = v23;
        *(_OWORD *)&v135[24] = 0LL;
        *(_QWORD *)&v136[12] = 0x28083F800000LL;
        *(_QWORD *)&v135[8] = 0LL;
        v31 = *(__m128 *)v135;
        *(_DWORD *)&v136[8] = 0;
        v31.m128_f32[0] = v30;
        *(_QWORD *)&v135[40] = 1065353216LL;
        v32 = *(__m128 *)&v135[16];
        v32.m128_f32[0] = v25;
        v33 = _mm_shuffle_ps(v31, v31, 225);
        v34 = _mm_shuffle_ps(v32, v32, 225);
        v33.m128_f32[0] = v27;
        v34.m128_f32[0] = v26;
        *(__m128 *)&v135[16] = _mm_shuffle_ps(v34, v34, 225);
        v148 = 10248;
        v145 = *(__m128i *)&v135[16];
        v35 = *(__m128 *)v136;
        *(__m128 *)v135 = _mm_shuffle_ps(v33, v33, 225);
        v35.m128_f32[0] = v28;
        v36 = _mm_shuffle_ps(v35, v35, 225);
        v144 = *(__m128i *)v135;
        v36.m128_f32[0] = v29;
        *(__m128 *)v136 = _mm_shuffle_ps(v36, v36, 225);
        v147 = *(__m128i *)v136;
        v146 = *(__m128i *)&v135[32];
        CMILMatrix::Multiply((CMILMatrix *)&v144, (const struct CMILMatrix *)&si128);
        v141 = v148;
        si128 = v144;
        v138 = v145;
        v139 = v146;
        v37 = (struct D2D_RECT_F)*((_OWORD *)this + 2);
        v140 = v147;
        v129 = v37;
        if ( CMILMatrix::Is2DAffineOrNaN((CMILMatrix *)&si128) )
        {
          v9 = sqrtf_0(
                 (float)(*(float *)si128.m128i_i32 * *(float *)si128.m128i_i32)
               + (float)(*(float *)&si128.m128i_i32[1] * *(float *)&si128.m128i_i32[1]));
          *((float *)&v128 + 1) = v9;
          LODWORD(v128) = sqrtf_0(
                            (float)(*(float *)v138.m128i_i32 * *(float *)v138.m128i_i32)
                          + (float)(*(float *)&v138.m128i_i32[1] * *(float *)&v138.m128i_i32[1]));
          v10 = *(float *)&v128;
        }
        else
        {
          *(_QWORD *)v135 = si128.m128i_i64[0];
          *(_DWORD *)&v135[8] = si128.m128i_i32[3];
          *(_QWORD *)&v135[12] = v138.m128i_i64[0];
          *(_QWORD *)&v135[24] = v140.m128i_i64[0];
          *(_DWORD *)&v135[20] = v138.m128i_i32[3];
          *(_DWORD *)&v135[32] = v140.m128i_i32[3];
          Matrix3x3::Get2DScaleDimensionsWithPerspective(
            (__int64)v135,
            (struct D2D_SIZE_F *)((char *)&v124 + 4),
            (float *)&v124,
            &v129.left);
          v9 = *((float *)&v124 + 1);
          v10 = *(float *)&v124;
          v128 = v124;
        }
        *(_BYTE *)(v11 + 146) = 1;
      }
    }
    v38 = *((float *)this + 10);
    v39 = *((float *)this + 8);
    v153 = v156;
    v154 = v156;
    v155 = v157;
    v149 = v152;
    v150 = v152;
    v151 = &v153;
    CoordMap::GetAllPositions<detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>>(
      v13,
      (float **)this + 14,
      (__int64 *)&v153,
      v39,
      v38,
      0.00000011920929);
    CoordMap::GetAllPositions<detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>>(
      v40,
      (float **)this + 37,
      (__int64 *)&v149,
      *((float *)this + 9),
      *((float *)this + 11),
      0.00000011920929);
    v159[0] = (__int64)v160;
    v41 = (v150 - v149) >> 2;
    v159[1] = (__int64)v160;
    v159[2] = (__int64)&v161;
    v157[0] = (__int64)v158;
    v157[1] = (__int64)v158;
    v157[2] = (__int64)v159;
    if ( v41 == -1 || !v149 && v41 || (v42 = (v154 - v153) >> 2, v42 == -1) || !v153 && v42 )
    {
      ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
      __debugbreak();
    }
    *(_QWORD *)&v130.left = (v154 - v153) >> 2;
    *(_QWORD *)&v129.right = v149;
    *(_QWORD *)&v130.right = v153;
    *(_QWORD *)&v129.left = (v150 - v149) >> 2;
    CoordMap::ComputeTexPositions<detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>,detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>>(
      (CNineGridDrawListBrush *)((char *)this + 112),
      v41,
      (__int64)&v130,
      (unsigned int *)&v129,
      v159,
      v157,
      0.00000011920929);
    v43 = FLOAT_0_0000011920929;
    v44 = 1;
    v45 = (__int64)v153;
    v46 = v150;
    v47 = (__int64)v149;
    v48 = _mm_load_si128((const __m128i *)&_xmm).m128i_u32[0];
    v49 = FLOAT_0_5;
    v50 = v159[0];
    while ( 1 )
    {
      v51 = v44;
      v132 = v44;
      if ( v44 >= (unsigned __int64)((__int64)&v46[-v47] >> 2) )
      {
        break;
      }
      v52 = *(float *)(v47 + 4LL * (v44 - 1)) - *(float *)(v47 + 4LL * v44);
      v131 = v44 - 1;
      if ( v43 < COERCE_FLOAT(LODWORD(v52) & v48) )
      {
        for ( i = 1; ; ++i )
        {
          v54 = (__int64)&v154[-v45] >> 2;
          if ( i >= v54 )
          {
            v44 = v132;
            break;
          }
          v55 = *(float *)(v45 + 4LL * i);
          v56 = *(float *)(v45 + 4LL * (i - 1));
          if ( v43 < COERCE_FLOAT(COERCE_UNSIGNED_INT(v56 - v55) & v48) )
          {
            v57 = *(float *)(v50 + 4LL * (i - 1));
            v58 = *((_BYTE *)this + 569);
            v59 = *(float *)(v47 + 4LL * v131);
            v60 = *(float *)(v157[0] + 4LL * v131);
            v61 = *(float *)(v157[0] + 4 * v51);
            v62 = *(float *)(v47 + 4 * v51);
            v63 = *(float *)(v50 + 4LL * i);
            v129.top = v59;
            v130.top = v60;
            v130.bottom = v61;
            v129.left = v56;
            v129.right = v55;
            v129.bottom = v62;
            v130.left = v57;
            v130.right = v63;
            if ( !v58
              || (float)(*((float *)this + 138) - v56) > v43
              || (float)(*((float *)this + 139) - v59) > v43
              || (float)(v55 - *((float *)this + 140)) > v43
              || (float)(v62 - *((float *)this + 141)) > v43 )
            {
              if ( i == 1 )
              {
                v64 = *((_DWORD *)this + 12) & 0x3000000;
              }
              else
              {
                v64 = 0;
              }
              if ( v131 )
              {
                v65 = 0;
              }
              else
              {
                v65 = *((_DWORD *)this + 12) & 3;
              }
              v66 = v64 | v65;
              if ( i == v54 - 1 )
              {
                v67 = *((_DWORD *)this + 12) & 0x300;
              }
              else
              {
                v67 = 0;
              }
              v68 = v67 | v66;
              if ( v51 == ((__int64)&v46[-v47] >> 2) - 1 )
              {
                v69 = *((_DWORD *)this + 12) & 0x30000;
              }
              else
              {
                v69 = 0;
              }
              v70 = (struct D2D_MATRIX_3X2_F *)(v68 | (unsigned int)v69);
              if ( v58 && (_DWORD)v70 != 50529027 )
              {
                v103 = *((float *)this + 139);
                if ( v59 >= v103 && *((float *)this + 141) >= v62 )
                {
                  if ( v56 == *((float *)this + 140) )
                  {
                    v70 = (struct D2D_MATRIX_3X2_F *)((unsigned int)v70 | 0x3000000);
                  }
                  if ( v55 == *((float *)this + 138) )
                  {
                    v70 = (struct D2D_MATRIX_3X2_F *)((unsigned int)v70 | 0x300);
                  }
                }
                if ( v56 >= *((float *)this + 138) && *((float *)this + 140) >= v55 )
                {
                  if ( v59 == *((float *)this + 141) )
                  {
                    v70 = (struct D2D_MATRIX_3X2_F *)((unsigned int)v70 | 3);
                  }
                  if ( v62 == v103 )
                  {
                    v70 = (struct D2D_MATRIX_3X2_F *)((unsigned int)v70 | 0x30000);
                  }
                }
              }
              if ( v11 )
              {
                v72 = (float *)*((_QWORD *)this + 9);
                if ( v122 )
                {
                  if ( (float)(v63 - v57) > v49
                    && COERCE_FLOAT(COERCE_UNSIGNED_INT((float)((float)((float)(v55 - v56) / (float)(v63 - v57)) * v9) - v14) & v48) >= 0.000081380211 )
                  {
                    if ( v57 <= v72[8] )
                    {
                      v101 = 0.0;
                    }
                    else
                    {
                      v101 = v49;
                    }
                    v57 = v101 + v57;
                    if ( v72[10] <= v63 )
                    {
                      v102 = 0.0;
                    }
                    else
                    {
                      v102 = v49;
                    }
                    v63 = v63 - v102;
                  }
                  if ( (float)(v61 - v60) > v49
                    && COERCE_FLOAT(COERCE_UNSIGNED_INT((float)((float)((float)(v62 - v59) / (float)(v61 - v60)) * v10) - v14) & v48) >= 0.000081380211 )
                  {
                    if ( v60 <= v72[9] )
                    {
                      v99 = 0.0;
                    }
                    else
                    {
                      v99 = v49;
                    }
                    v60 = v99 + v60;
                    if ( v72[11] <= v61 )
                    {
                      v100 = 0.0;
                    }
                    else
                    {
                      v100 = v49;
                    }
                    v61 = v61 - v100;
                  }
                }
                v123 = 0.0;
                v125 = 0.0;
                v127 = 0.0;
                v126 = 0.0;
                v124 = 0LL;
                if ( v56 == v57 && v59 == v60 && v55 == v63 && v62 == v61 )
                {
                  v123 = v14;
                  v125 = 0.0;
                  v127 = 0.0;
                  v126 = v14;
                  v124 = 0LL;
                }
                else
                {
                  v73 = v55 - v56;
                  v74 = v62 - v59;
                  if ( v73 != 0.0 && v74 != 0.0 )
                  {
                    LODWORD(v75) = LODWORD(v59) ^ _xmm;
                    LODWORD(v76) = LODWORD(v56) ^ _xmm;
                    v77 = (float)(v63 - v57) / v73;
                    v78 = (float)(v61 - v60) / v74;
                    v123 = v77 + 0.0;
                    v125 = (float)(v78 * 0.0) + 0.0;
                    v127 = (float)(v77 * 0.0) + 0.0;
                    v126 = v78 + 0.0;
                    *(float *)&v124 = (float)((float)(v78 * v75) + (float)(v76 * 0.0)) + v60;
                    *((float *)&v124 + 1) = (float)((float)(v77 * v76) + (float)(v75 * 0.0)) + v57;
                  }
                }
                v79 = v72[21];
                v80 = v72[24];
                v81 = v72[22];
                v82 = v72[25];
                v83 = v72[23];
                v84 = v72[26];
                v85 = v72[27];
                v86 = v72[28];
                v87 = v72[29];
                *(float *)(v11 + 84) = (float)((float)(v125 * v80) + (float)(v123 * v79)) + (float)(v85 * 0.0);
                v88 = v125 * v84;
                *(float *)(v11 + 88) = (float)((float)(v125 * v82) + (float)(v123 * v81)) + (float)(v86 * 0.0);
                v89 = v127 * v79;
                *(float *)(v11 + 92) = (float)(v88 + (float)(v123 * v83)) + (float)(v87 * 0.0);
                v90 = v126 * v84;
                v91 = v126 * v82;
                *(float *)(v11 + 96) = (float)((float)(v126 * v80) + v89) + (float)(v85 * 0.0);
                v92 = (float)(v90 + (float)(v127 * v83)) + (float)(v87 * 0.0);
                *(float *)(v11 + 100) = (float)(v91 + (float)(v127 * v81)) + (float)(v86 * 0.0);
                *(float *)(v11 + 104) = v92;
                v93 = (float)(*(float *)&v124 * v84) + (float)(*((float *)&v124 + 1) * v83);
                v94 = (float)((float)(*(float *)&v124 * v82) + (float)(*((float *)&v124 + 1) * v81)) + v86;
                *(float *)(v11 + 108) = (float)((float)(*(float *)&v124 * v80) + (float)(*((float *)&v124 + 1) * v79))
                                      + v85;
                *(float *)(v11 + 112) = v94;
                *(float *)(v11 + 116) = v93 + v87;
                v95 = v129;
                *(_BYTE *)(v11 + 52) = 1;
                *(struct D2D_RECT_F *)(v11 + 32) = v95;
                v96 = v142;
                v97 = v143;
                *(_DWORD *)(v11 + 48) = (_DWORD)v70;
                v98 = ((__int64 (__fastcall *)(__int64, void *))v97)(v11, v96);
                v7 = v98;
                if ( v98 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v98, 0x18Eu, 0LL);
                  detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>::~vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>(v157);
                  detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>::~vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>(v159);
                  detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>::~vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>((__int64 *)&v149);
                  detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>::~vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>((__int64 *)&v153);
                  goto LABEL_86;
                }
                v49 = FLOAT_0_5;
                v48 = _mm_load_si128((const __m128i *)&_xmm).m128i_u32[0];
                v14 = FLOAT_1_0;
              }
              else
              {
                if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v57 - v63) & v48) <= 0.0009765625 )
                {
                  v105 = v63 + v57;
                  v71 = FLOAT_0_00048828125;
                  v130.right = (float)(v105 * v49) + 0.00048828125;
                  v130.left = (float)(v105 * v49) - 0.00048828125;
                }
                else
                {
                  v71 = FLOAT_0_00048828125;
                }
                if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v60 - v61) & v48) <= 0.0009765625 )
                {
                  v106 = (float)(v61 + v60) * v49;
                  v130.bottom = v106 + v71;
                  v130.top = v106 - v71;
                }
                v134 = 0LL;
                v133 = 0LL;
                D2DMatrixHelper::ComputeRectangleTransform((D2DMatrixHelper *)&v130, &v129, &v133, v70);
                v107 = *((_QWORD *)this + 9);
                v108 = v130;
                *(_BYTE *)(v107 + 52) = 1;
                *(struct D2D_RECT_F *)(v107 + 32) = v108;
                *(_DWORD *)(v107 + 48) = v109;
                D2D1::Matrix3x2F::SetProduct(
                  (D2D1::Matrix3x2F *)v135,
                  (const struct D2D1::Matrix3x2F *)&v133,
                  (CNineGridDrawListBrush *)((char *)this + 8));
                v111 = *((_QWORD *)this + 9);
                *(_QWORD *)&v108.left = *(_QWORD *)&v135[16];
                *(_OWORD *)(v111 + 8) = *(_OWORD *)v135;
                *(_QWORD *)(v111 + 24) = *(_QWORD *)&v108.left;
                if ( *((_BYTE *)this + 64) )
                {
                  v134 = 0LL;
                  v133 = 0LL;
                  D2DMatrixHelper::ComputeRectangleTransform((D2DMatrixHelper *)&v129, &v130, &v133, v110);
                  v115 = *((float *)this + 14);
                  v116 = *((float *)this + 15);
                  v117 = *((_QWORD *)this + 9);
                  right = v133.right;
                  bottom = v133.bottom;
                  v120 = v133.left * v115;
                  *(_BYTE *)(v117 + 64) = 1;
                  v121 = (float)(bottom * v116) + (float)(v133.top * v115);
                  *(float *)(v117 + 56) = (float)((float)(right * v116) + v120) + *(float *)&v134;
                  *(float *)(v117 + 60) = v121 + *((float *)&v134 + 1);
                }
                v112 = ((__int64 (__fastcall *)(_QWORD, void *))v143)(*((_QWORD *)this + 9), v142);
                v7 = v112;
                if ( v112 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v112, 0x1BFu, 0LL);
                  detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>::~vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>(v157);
                  detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>::~vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>(v159);
                  detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>::~vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>((__int64 *)&v149);
                  detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>::~vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>((__int64 *)&v153);
                  return v7;
                }
              }
              v45 = (__int64)v153;
              v46 = v150;
              v47 = (__int64)v149;
              v50 = v159[0];
              v43 = FLOAT_0_0000011920929;
            }
          }
          v10 = *(float *)&v128;
          v9 = *((float *)&v128 + 1);
        }
      }
      ++v44;
    }
    detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>::~vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>(v157);
    detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>::~vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>(v159);
    detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>::~vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>((__int64 *)&v149);
    detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>::~vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>((__int64 *)&v153);
    if ( v11 )
    {
LABEL_86:
      CSurfaceDrawListBrush::`vector deleting destructor'((CSurfaceDrawListBrush *)v11, 1);
    }
  }
  return v7;
}
