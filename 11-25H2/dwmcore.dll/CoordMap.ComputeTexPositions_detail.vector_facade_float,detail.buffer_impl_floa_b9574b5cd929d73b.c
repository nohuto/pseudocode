/*
 * XREFs of ??$ComputeTexPositions@V?$vector_facade@MV?$buffer_impl@M$05$00Vliberal_expansion_policy@detail@@@detail@@@detail@@V12@@CoordMap@@QEBAXHV?$span@$$CBM$0?0@gsl@@0AEAV?$vector_facade@MV?$buffer_impl@M$05$00Vliberal_expansion_policy@detail@@@detail@@@detail@@1M@Z
 * Callers:
 *     ?EnumerateBrushes@CNineGridDrawListBrush@@UEBAJPEBVCDrawingContext@@P6AJPEBVCDrawListBrush@@PEAX@Z2@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAW4Type@IRenderTarget@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAW4Type@IRenderTarget@@@stdext@@_J@Z
 *     ??$move@V?$move_iterator@PEAW4Type@IRenderTarget@@@std@@V?$checked_array_iterator@PEAW4Type@IRenderTarget@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAW4Type@IRenderTarget@@@stdext@@V?$move_iterator@PEAW4Type@IRenderTarget@@@0@0V12@@Z
 *     ??$move_backward@V?$move_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@std@@V?$checked_array_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@stdext@@V?$move_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@0@0V12@@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAURampPair@CoordMap@@@std@@V?$checked_array_iterator@PEAURampPair@CoordMap@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAURampPair@CoordMap@@@stdext@@V?$move_iterator@PEAURampPair@CoordMap@@@0@0V12@@Z
 *     ??1?$expandable_buffer_base@PEAVCOverlayContext@@$01@detail@@QEAA@XZ
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@URampPair@CoordMap@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@URampPair@CoordMap@@@detail@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ??A?$span@$$CBURampPair@CoordMap@@$0?0@gsl@@QEBAAEBURampPair@CoordMap@@_K@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     ?push_back@?$vector_facade@MV?$buffer_impl@M$05$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXAEBM@Z
 *     ?terminate@details@gsl@@YAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

int __fastcall CoordMap::ComputeTexPositions<detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>,detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>>(
        detail::liberal_expansion_policy *a1,
        __int64 a2,
        unsigned int *a3,
        __m128i *a4,
        detail::liberal_expansion_policy *a5,
        detail::liberal_expansion_policy *a6,
        float a7)
{
  float v7; // xmm9_4
  int v8; // xmm10_4
  unsigned __int64 v9; // r12
  _BYTE *v10; // r14
  char *v11; // r10
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // r9
  detail::liberal_expansion_policy *v22; // rcx
  __int64 v23; // r11
  char *v24; // rax
  unsigned __int64 v25; // rbx
  unsigned __int64 v26; // r15
  signed __int64 v27; // r9
  unsigned __int64 v28; // rdx
  _BYTE *v29; // r8
  __int64 v30; // rax
  __int64 v31; // rcx
  char *v32; // rax
  unsigned __int64 v33; // rsi
  __m128i v34; // xmm1
  char *v35; // r9
  unsigned __int64 v36; // rcx
  float v37; // xmm7_4
  __int64 *v38; // rdx
  float v39; // xmm6_4
  float v40; // xmm8_4
  float *i; // rdx
  __int64 v42; // rdx
  unsigned __int64 v43; // r8
  __int64 v44; // rax
  detail::liberal_expansion_policy *v45; // r10
  char *v46; // r9
  __int64 v47; // rdx
  _DWORD *v48; // rdi
  __int64 v49; // rcx
  char *v50; // rax
  char *v51; // rcx
  unsigned __int64 v52; // rcx
  char *v53; // rdx
  signed __int64 v54; // r9
  unsigned __int64 v55; // rdx
  _BYTE *v56; // r8
  __int64 v57; // rax
  __int64 v58; // rcx
  char *v59; // rax
  __m128i v60; // xmm1
  detail::liberal_expansion_policy *v61; // r8
  unsigned __int64 v62; // rsi
  float v63; // xmm7_4
  __int64 *v64; // rdx
  float v65; // xmm6_4
  float v66; // xmm8_4
  float *j; // rdx
  __int64 v68; // r10
  detail::liberal_expansion_policy *v69; // r9
  char *v70; // r8
  __int64 v71; // rdx
  unsigned __int64 v72; // r11
  char *v73; // rbx
  __int64 v74; // rcx
  char *v75; // rax
  __m128i *v76; // rcx
  signed __int64 v78; // rdi
  __int64 v79; // rax
  char *v80; // rbx
  signed __int64 v81; // rdi
  __int64 v82; // rax
  unsigned __int64 v83; // rdi
  SIZE_T v84; // r9
  SIZE_T v85; // rax
  LPVOID v86; // rax
  __int64 v87; // r8
  detail::liberal_expansion_policy *v88; // rdx
  LPVOID v89; // rbx
  detail::liberal_expansion_policy *v90; // rcx
  bool v91; // zf
  detail::liberal_expansion_policy *v92; // rcx
  unsigned __int64 v93; // rdi
  SIZE_T v94; // r9
  SIZE_T v95; // rax
  LPVOID v96; // rax
  __int64 v97; // r8
  detail::liberal_expansion_policy *v98; // rdx
  LPVOID v99; // rbx
  detail::liberal_expansion_policy *v100; // rcx
  detail::liberal_expansion_policy *v101; // rcx
  _BYTE *v102; // r8
  _BYTE *v103; // r8
  _DWORD *v104; // rbx
  _DWORD *v105; // rdi
  unsigned __int64 v106; // rdx
  _DWORD *v107; // rbx
  _DWORD *v108; // rdi
  unsigned __int64 v109; // rdx
  unsigned __int64 v110; // rsi
  char *v111; // rdi
  void *v112; // rcx
  __int64 v113; // rax
  unsigned __int64 v114; // rax
  unsigned __int64 v115; // rdi
  LPVOID v116; // rax
  __int64 v117; // r8
  detail::liberal_expansion_policy *v118; // rdx
  LPVOID v119; // rbx
  detail::liberal_expansion_policy *v120; // rcx
  detail::liberal_expansion_policy *v121; // rcx
  unsigned __int64 v122; // rax
  unsigned __int64 v123; // rsi
  char *v124; // rdi
  void *v125; // rcx
  __int64 v126; // rax
  unsigned __int64 v127; // rax
  unsigned __int64 v128; // rdi
  LPVOID v129; // rax
  __int64 v130; // r8
  detail::liberal_expansion_policy *v131; // rdx
  LPVOID v132; // rbx
  detail::liberal_expansion_policy *v133; // rcx
  detail::liberal_expansion_policy *v134; // rcx
  __int128 v135; // [rsp+28h] [rbp-E0h] BYREF
  signed __int64 v136; // [rsp+38h] [rbp-D0h]
  unsigned __int64 v137; // [rsp+48h] [rbp-C0h] BYREF
  char *v138; // [rsp+50h] [rbp-B8h] BYREF
  void *v139[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v140; // [rsp+68h] [rbp-A0h]
  __m128i v141; // [rsp+78h] [rbp-90h] BYREF
  __int64 v142; // [rsp+88h] [rbp-80h]
  __m128i *v143; // [rsp+98h] [rbp-70h]
  detail::liberal_expansion_policy *v144; // [rsp+A8h] [rbp-60h] BYREF
  __m128i v145; // [rsp+B8h] [rbp-50h]
  __int128 v146; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v147; // [rsp+D8h] [rbp-30h]
  detail::liberal_expansion_policy *v148; // [rsp+E8h] [rbp-20h]
  __m128i v149; // [rsp+F8h] [rbp-10h] BYREF
  char *v150; // [rsp+108h] [rbp+0h] BYREF
  char *v151; // [rsp+110h] [rbp+8h]
  char *v152; // [rsp+118h] [rbp+10h]
  _BYTE v153[72]; // [rsp+120h] [rbp+18h] BYREF
  __int64 v154; // [rsp+168h] [rbp+60h] BYREF

  v9 = (unsigned __int64)a5;
  v10 = v153;
  v152 = (char *)&v154;
  v11 = v153;
  v148 = a1;
  v12 = *((_QWORD *)a5 + 1);
  v143 = a4;
  v13 = (v12 - *(_QWORD *)a5) >> 2;
  v137 = (unsigned __int64)a3;
  v150 = v153;
  v151 = v153;
  if ( v13 )
  {
    *((_QWORD *)a5 + 1) = v12 - 4 * v13;
  }
  v14 = (__int64)(*((_QWORD *)a6 + 1) - *(_QWORD *)a6) >> 2;
  if ( v14 )
  {
    *((_QWORD *)a6 + 1) -= 4 * v14;
  }
  v15 = *a3;
  v16 = (__int64)(*((_QWORD *)a5 + 1) - *(_QWORD *)a5) >> 2;
  if ( v15 > v16 )
  {
    v17 = (__int64)(*((_QWORD *)a5 + 2) - *((_QWORD *)a5 + 1)) >> 2;
    if ( v17 < (unsigned int)v15 - v16 )
    {
      v83 = detail::liberal_expansion_policy::expand(
              (detail::liberal_expansion_policy *)v17,
              (__int64)(*((_QWORD *)a5 + 2) - *(_QWORD *)a5) >> 2,
              v15);
      v85 = 4 * v83;
      if ( !is_mul_ok(v83, 4uLL) )
      {
        v85 = v84;
      }
      v86 = operator new[](v85);
      v87 = *((_QWORD *)a5 + 1);
      v88 = *(detail::liberal_expansion_policy **)a5;
      v141.m128i_i64[0] = (__int64)v86;
      v141.m128i_i64[1] = v16;
      v89 = v86;
      v142 = 0LL;
      *((_QWORD *)&v135 + 1) = v16;
      v136 = 0LL;
      std::move<std::move_iterator<enum IRenderTarget::Type *>,stdext::checked_array_iterator<enum IRenderTarget::Type *>>(
        (__int64)&v146,
        v88,
        v87,
        &v135,
        (__int64)v86);
      v90 = *(detail::liberal_expansion_policy **)a5;
      v91 = *(_QWORD *)a5 == (_QWORD)a5 + 24;
      v138 = 0LL;
      *(_QWORD *)a5 = v89;
      if ( v91 )
      {
        v90 = 0LL;
      }
      operator delete(v90);
      v92 = *(detail::liberal_expansion_policy **)a5;
      *((_QWORD *)a5 + 1) = *(_QWORD *)a5 + 4 * v16;
      *((_QWORD *)a5 + 2) = (char *)v92 + 4 * v83;
      std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>((void **)&v138);
      v11 = v151;
      v10 = v150;
    }
  }
  v18 = (__int64)(*((_QWORD *)a6 + 1) - *(_QWORD *)a6) >> 2;
  v19 = v143->m128i_u32[0];
  if ( v19 > v18 )
  {
    v20 = (__int64)(*((_QWORD *)a6 + 2) - *((_QWORD *)a6 + 1)) >> 2;
    if ( v20 < (unsigned int)v19 - v18 )
    {
      v93 = detail::liberal_expansion_policy::expand(
              (detail::liberal_expansion_policy *)v20,
              (__int64)(*((_QWORD *)a6 + 2) - *(_QWORD *)a6) >> 2,
              v19);
      v95 = 4 * v93;
      if ( !is_mul_ok(v93, 4uLL) )
      {
        v95 = v94;
      }
      v96 = operator new[](v95);
      v97 = *((_QWORD *)a6 + 1);
      v98 = *(detail::liberal_expansion_policy **)a6;
      v141.m128i_i64[0] = (__int64)v96;
      v99 = v96;
      v141.m128i_i64[1] = v18;
      v142 = 0LL;
      *((_QWORD *)&v135 + 1) = v18;
      v136 = 0LL;
      std::move<std::move_iterator<enum IRenderTarget::Type *>,stdext::checked_array_iterator<enum IRenderTarget::Type *>>(
        (__int64)&v146,
        v98,
        v97,
        &v135,
        (__int64)v96);
      v100 = *(detail::liberal_expansion_policy **)a6;
      v91 = *(_QWORD *)a6 == (_QWORD)a6 + 24;
      v138 = 0LL;
      *(_QWORD *)a6 = v99;
      if ( v91 )
      {
        v100 = 0LL;
      }
      operator delete(v100);
      v101 = *(detail::liberal_expansion_policy **)a6;
      *((_QWORD *)a6 + 1) = *(_QWORD *)a6 + 4 * v18;
      *((_QWORD *)a6 + 2) = (char *)v101 + 4 * v93;
      std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>((void **)&v138);
      v11 = v151;
      v10 = v150;
    }
  }
  v21 = 0xAAAAAAAAAAAAAAABuLL;
  if ( 0xAAAAAAAAAAAAAAABuLL * ((v11 - v10) >> 2) )
  {
    v11 -= 4 * ((v11 - v10) >> 2);
    v151 = v11;
  }
  v22 = v148;
  v23 = 1LL;
  v24 = (char *)*((_QWORD *)v148 + 1);
  v25 = *(_QWORD *)v148;
  v138 = v24;
  while ( (char *)v25 != v24 )
  {
    if ( !*(_DWORD *)(v25 + 12) )
    {
      v26 = 0xAAAAAAAAAAAAAAABuLL * ((v11 - v10) >> 2);
      if ( !(0xAAAAAAAAAAAAAAABuLL * ((v152 - v11) >> 2)) )
      {
        if ( v26 + 1 < v26 )
        {
          goto LABEL_118;
        }
        v110 = detail::liberal_expansion_policy::expand(v22, 0xAAAAAAAAAAAAAAABuLL * ((v152 - v10) >> 2), v26 + 1);
        v141.m128i_i64[0] = (__int64)operator new[](saturated_mul(v110, 0xCuLL));
        v111 = (char *)v141.m128i_i64[0];
        v141.m128i_i64[1] = v26;
        v142 = 0LL;
        std::uninitialized_move<std::move_iterator<CoordMap::RampPair *>,stdext::checked_array_iterator<CoordMap::RampPair *>>(
          (__int64)&v146,
          v150,
          (__int64)v151,
          &v135,
          v141.m128i_i64[0],
          v26,
          0LL);
        v112 = v150;
        v91 = v150 == v153;
        v150 = v111;
        if ( v91 )
        {
          v112 = 0LL;
        }
        operator delete(v112);
        v10 = v150;
        v23 = 1LL;
        v11 = &v150[12 * v26];
        v151 = v11;
        v152 = &v150[12 * v110];
      }
      v27 = 0xAAAAAAAAAAAAAAABuLL * ((v11 - v10) >> 2);
      v28 = v27 - v26;
      v29 = &v10[4 * ((v11 - v10) >> 2)];
      if ( !v29 )
      {
        goto LABEL_22;
      }
      v30 = 0xAAAAAAAAAAAAAAABuLL * ((v11 - v10) >> 2) - v26;
      if ( v28 > 1 )
      {
        v30 = 1LL;
      }
      v31 = 12 * v30;
      v32 = &v11[-12 * v30];
      if ( v11 != &v11[-v31] )
      {
        v103 = v29 + 12;
        do
        {
          v11 -= 12;
          if ( !v23 )
          {
            goto LABEL_22;
          }
          v103 -= 12;
          if ( --v23 )
          {
            goto LABEL_22;
          }
          *(_QWORD *)v103 = *(_QWORD *)v11;
          *((_DWORD *)v103 + 2) = *((_DWORD *)v11 + 2);
        }
        while ( v11 != v32 );
        v11 = v151;
      }
      v23 = 1LL;
      if ( v28 > 1 )
      {
        if ( v27 && (!v10 || v27 < 0) )
        {
          goto LABEL_22;
        }
        *((_QWORD *)&v135 + 1) = v27;
        v136 = v27;
        *(_QWORD *)&v135 = v10;
        std::move_backward<std::move_iterator<CRenderingTechniqueFragment::SurfaceDescription *>,stdext::checked_array_iterator<CRenderingTechniqueFragment::SurfaceDescription *>>(
          (__int64)&v146,
          &v10[12 * v26],
          (__int64)&v10[12 * v27 - 12],
          &v135);
        v11 = v151;
        v23 = 1LL;
      }
      v22 = (detail::liberal_expansion_policy *)(3 * v26);
      v151 = v11 + 12;
      v21 = 0xAAAAAAAAAAAAAAABuLL;
      *(_QWORD *)&v10[4 * (_QWORD)v22] = *(_QWORD *)v25;
      *(_DWORD *)&v10[4 * (_QWORD)v22 + 8] = *(_DWORD *)(v25 + 8);
      v11 = v151;
      v10 = v150;
      v24 = v138;
    }
    v25 += 16LL;
  }
  v33 = 0xAAAAAAAAAAAAAAABuLL * ((v11 - v10) >> 2);
  if ( v33 == -1LL || !v10 && v33 )
  {
    goto LABEL_108;
  }
  v145.m128i_i64[0] = 0xAAAAAAAAAAAAAAABuLL * ((v11 - v10) >> 2);
  v145.m128i_i64[1] = (__int64)v10;
  if ( !v10 )
  {
    if ( v33 )
    {
      goto LABEL_108;
    }
  }
  v7 = a7;
  v8 = _xmm;
  v34 = *(__m128i *)v137;
  v149 = *(__m128i *)v137;
  v141 = v145;
  if ( v33 )
  {
    v35 = (char *)v34.m128i_i64[0];
    v36 = 0LL;
    v138 = 0LL;
    v26 = 0LL;
    v139[0] = (void *)v34.m128i_i64[0];
    if ( !v34.m128i_i64[0] )
    {
      goto LABEL_49;
    }
    while ( 1 )
    {
      v37 = 0.0;
      v38 = (__int64 *)&v10[12 * v26];
      v39 = *(float *)(v149.m128i_i64[1] + 4 * v36);
      while ( 1 )
      {
        if ( v26 >= v33 )
        {
          goto LABEL_40;
        }
        v140 = *v38;
        v40 = *(float *)&v140;
        if ( a7 >= COERCE_FLOAT(COERCE_UNSIGNED_INT(v39 - *(float *)&v140) & _xmm) )
        {
          v37 = *((float *)&v140 + 1);
          if ( v36 )
          {
            if ( v36 - 1 < (unsigned __int64)v35 )
            {
              if ( a7 < COERCE_FLOAT(COERCE_UNSIGNED_INT(v39 - *(float *)(v149.m128i_i64[1] + 4 * v36 - 4)) & _xmm) )
              {
                goto LABEL_40;
              }
              goto LABEL_34;
            }
          }
          else
          {
LABEL_34:
            v36 = v26 + 1;
            if ( v26 + 1 >= v33 )
            {
              goto LABEL_39;
            }
            for ( i = (float *)&v10[12 * v26 + 12]; ; i += 3 )
            {
              if ( v36 >= v33 )
              {
                goto LABEL_108;
              }
              if ( a7 < COERCE_FLOAT(COERCE_UNSIGNED_INT(*i - v39) & _xmm) )
              {
                break;
              }
              ++v26;
              ++v36;
            }
            if ( v26 < v33 )
            {
LABEL_39:
              v37 = *(float *)&v10[12 * v26 + 8];
              goto LABEL_40;
            }
          }
LABEL_108:
          ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
          __debugbreak();
        }
        if ( *(float *)&v140 > v39 )
        {
          break;
        }
        ++v26;
        v38 = (__int64 *)((char *)v38 + 12);
      }
      v106 = 0LL;
      if ( v26 )
      {
        v106 = v26 - 1;
      }
      v113 = gsl::span<CoordMap::RampPair const,-1>::operator[]((unsigned __int64 *)&v141, v106);
      v23 = 1LL;
      v145.m128i_i64[0] = *(_QWORD *)v113;
      v37 = (float)((float)(1.0
                          - (float)((float)(v39 - *(float *)v145.m128i_i32) / (float)(v40 - *(float *)v145.m128i_i32)))
                  * *(float *)(v113 + 8))
          + (float)((float)((float)(v39 - *(float *)v145.m128i_i32) / (float)(v40 - *(float *)v145.m128i_i32))
                  * *((float *)&v140 + 1));
LABEL_40:
      v42 = *((_QWORD *)a5 + 2);
      v43 = (__int64)(*((_QWORD *)a5 + 1) - *(_QWORD *)a5) >> 2;
      v44 = (v42 - *((_QWORD *)a5 + 1)) >> 2;
      v137 = v43;
      if ( !v44 )
      {
        if ( v43 + 1 < v43 )
        {
          goto LABEL_118;
        }
        v114 = detail::liberal_expansion_policy::expand(
                 (detail::liberal_expansion_policy *)v36,
                 (v42 - *(_QWORD *)a5) >> 2,
                 v43 + 1);
        v115 = v114;
        v116 = operator new[](saturated_mul(v114, 4uLL));
        v117 = *((_QWORD *)a5 + 1);
        v118 = *(detail::liberal_expansion_policy **)a5;
        *(_QWORD *)&v135 = v116;
        v119 = v116;
        *((_QWORD *)&v135 + 1) = v137;
        v136 = 0LL;
        v147 = 0LL;
        v146 = v135;
        std::move<std::move_iterator<enum IRenderTarget::Type *>,stdext::checked_array_iterator<enum IRenderTarget::Type *>>(
          (__int64)&v135,
          v118,
          v117,
          &v146,
          (__int64)v116);
        v120 = *(detail::liberal_expansion_policy **)a5;
        *(_QWORD *)a5 = v119;
        v144 = 0LL;
        if ( v120 == (detail::liberal_expansion_policy *)((char *)a5 + 24) )
        {
          v120 = 0LL;
        }
        operator delete(v120);
        v121 = *(detail::liberal_expansion_policy **)a5;
        *((_QWORD *)a5 + 1) = *(_QWORD *)a5 + 4 * v137;
        *((_QWORD *)a5 + 2) = (char *)v121 + 4 * v115;
        std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>((void **)&v144);
        v43 = v137;
        v23 = 1LL;
      }
      v45 = *(detail::liberal_expansion_policy **)a5;
      v46 = (char *)*((_QWORD *)a5 + 1);
      v144 = v45;
      v47 = (v46 - (char *)v45) >> 2;
      v25 = v47 - v43;
      v48 = (_DWORD *)((char *)v45 + 4 * v47);
      if ( !v48 )
      {
        goto LABEL_22;
      }
      v49 = v47 - v43;
      if ( v25 > 1 )
      {
        v49 = 1LL;
      }
      v50 = &v46[-4 * v49];
      while ( v46 != v50 )
      {
        v46 -= 4;
        if ( !v23 )
        {
          goto LABEL_22;
        }
        if ( --v23 )
        {
          goto LABEL_22;
        }
        *v48 = *(_DWORD *)v46;
      }
      v23 = 1LL;
      if ( v25 > 1 )
      {
        if ( v47 && (!v45 || v47 < 0) )
        {
          goto LABEL_22;
        }
        *((_QWORD *)&v135 + 1) = v47;
        v136 = v47;
        v25 = (unsigned __int64)v45 + 4 * v43;
        *(_QWORD *)&v135 = v45;
        v78 = 4 * v47 - 4 * v43 - 4;
        v79 = std::_Get_unwrapped_n<stdext::checked_array_iterator<enum IRenderTarget::Type *> &,__int64>(
                &v135,
                -(v78 >> 2));
        memmove_0((void *)(v79 - v78), (const void *)v25, v78);
        v43 = v137;
        v23 = 1LL;
        v45 = v144;
      }
      v51 = v138;
      *((_QWORD *)a5 + 1) += 4LL;
      v36 = (unsigned __int64)(v51 + 1);
      v35 = (char *)v139[0];
      *((float *)v45 + v43) = v37;
      v138 = (char *)v36;
      if ( v36 >= (unsigned __int64)v35 )
      {
        v11 = v151;
        v10 = v150;
        goto LABEL_49;
      }
    }
  }
  v104 = (_DWORD *)_mm_srli_si128(v34, 8).m128i_u64[0];
  v105 = &v104[v34.m128i_i64[0]];
  if ( v104 != v105 )
  {
    do
    {
      LODWORD(v137) = *v104;
      detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>::push_back(
        a5,
        (unsigned int *)&v137);
      ++v104;
    }
    while ( v104 != v105 );
    v11 = v151;
    v10 = v150;
    v23 = 1LL;
LABEL_49:
    v21 = 0xAAAAAAAAAAAAAAABuLL;
  }
  if ( 0xAAAAAAAAAAAAAAABuLL * ((v11 - v10) >> 2) )
  {
    v11 -= 4 * ((v11 - v10) >> 2);
    v151 = v11;
  }
  v52 = (unsigned __int64)v148;
  v25 = *((_QWORD *)v148 + 23);
  v9 = *((_QWORD *)v148 + 24);
  while ( 1 )
  {
    if ( v25 != v9 )
    {
      if ( !*(_DWORD *)(v25 + 12) )
      {
        v53 = v152;
        v26 = 0xAAAAAAAAAAAAAAABuLL * ((v11 - v10) >> 2);
        if ( !(0xAAAAAAAAAAAAAAABuLL * ((v152 - v11) >> 2)) )
        {
          goto LABEL_119;
        }
        goto LABEL_56;
      }
      goto LABEL_62;
    }
    v25 = -1LL;
    v26 = 0xAAAAAAAAAAAAAAABuLL * ((v11 - v10) >> 2);
    if ( v26 == -1LL || !v10 && v26 )
    {
      goto LABEL_106;
    }
    v145.m128i_i64[0] = 0xAAAAAAAAAAAAAAABuLL * ((v11 - v10) >> 2);
    v145.m128i_i64[1] = (__int64)v10;
    if ( !v10 )
    {
      if ( v26 )
      {
        goto LABEL_106;
      }
    }
    v149 = v145;
    v60 = *v143;
    v141 = *v143;
    if ( !v26 )
    {
      break;
    }
    v61 = (detail::liberal_expansion_policy *)v60.m128i_i64[0];
    v52 = 0LL;
    v143 = 0LL;
    v62 = 0LL;
    v144 = (detail::liberal_expansion_policy *)v60.m128i_i64[0];
    if ( !v60.m128i_i64[0] )
    {
      goto LABEL_94;
    }
    while ( 2 )
    {
      v63 = 0.0;
      v64 = (__int64 *)&v10[12 * v62];
      v65 = *(float *)(v141.m128i_i64[1] + 4 * v52);
      while ( 1 )
      {
        if ( v62 >= v26 )
        {
          goto LABEL_82;
        }
        v140 = *v64;
        v66 = *(float *)&v140;
        if ( v7 >= COERCE_FLOAT(COERCE_UNSIGNED_INT(v65 - *(float *)&v140) & v8) )
        {
          v63 = *((float *)&v140 + 1);
          if ( v52 )
          {
            if ( v52 - 1 < (unsigned __int64)v61 )
            {
              if ( v7 < COERCE_FLOAT(COERCE_UNSIGNED_INT(v65 - *(float *)(v141.m128i_i64[1] + 4 * v52 - 4)) & v8) )
              {
                goto LABEL_82;
              }
              goto LABEL_76;
            }
          }
          else
          {
LABEL_76:
            v52 = v62 + 1;
            if ( v62 + 1 >= v26 )
            {
              goto LABEL_81;
            }
            for ( j = (float *)&v10[12 * v62 + 12]; ; j += 3 )
            {
              if ( v52 >= v26 )
              {
                goto LABEL_106;
              }
              if ( v7 < COERCE_FLOAT(COERCE_UNSIGNED_INT(*j - v65) & v8) )
              {
                break;
              }
              ++v62;
              ++v52;
            }
            if ( v62 < v26 )
            {
LABEL_81:
              v63 = *(float *)&v10[12 * v62 + 8];
              goto LABEL_82;
            }
          }
LABEL_106:
          gsl::details::terminate((gsl::details *)v52);
          __debugbreak();
        }
        if ( *(float *)&v140 > v65 )
        {
          break;
        }
        ++v62;
        v64 = (__int64 *)((char *)v64 + 12);
      }
      v109 = 0LL;
      if ( v62 )
      {
        v109 = v62 - 1;
      }
      v126 = gsl::span<CoordMap::RampPair const,-1>::operator[]((unsigned __int64 *)&v149, v109);
      v145.m128i_i64[0] = *(_QWORD *)v126;
      v63 = (float)((float)(1.0
                          - (float)((float)(v65 - *(float *)v145.m128i_i32) / (float)(v66 - *(float *)v145.m128i_i32)))
                  * *(float *)(v126 + 8))
          + (float)((float)((float)(v65 - *(float *)v145.m128i_i32) / (float)(v66 - *(float *)v145.m128i_i32))
                  * *((float *)&v140 + 1));
LABEL_82:
      v68 = 1LL;
      v9 = (__int64)(*((_QWORD *)a6 + 1) - *(_QWORD *)a6) >> 2;
      if ( (__int64)(*((_QWORD *)a6 + 2) - *((_QWORD *)a6 + 1)) >> 2 )
      {
LABEL_83:
        v69 = *(detail::liberal_expansion_policy **)a6;
        v70 = (char *)*((_QWORD *)a6 + 1);
        v139[0] = v69;
        v71 = (v70 - (char *)v69) >> 2;
        v72 = v71 - v9;
        v73 = (char *)v69 + 4 * v71;
        if ( !v73 )
        {
          goto LABEL_22;
        }
        v74 = v71 - v9;
        if ( v72 > 1 )
        {
          v74 = 1LL;
        }
        v75 = &v70[-4 * v74];
        while ( v70 != v75 )
        {
          v70 -= 4;
          if ( !v68 )
          {
            goto LABEL_22;
          }
          if ( --v68 )
          {
            goto LABEL_22;
          }
          *(_DWORD *)v73 = *(_DWORD *)v70;
        }
        if ( v72 > 1 )
        {
          if ( !v71 || v69 && v71 >= 0 )
          {
            *((_QWORD *)&v135 + 1) = v71;
            v136 = v71;
            v80 = (char *)v69 + 4 * v9;
            *(_QWORD *)&v135 = v69;
            v81 = 4 * v71 - 4 * v9 - 4;
            v82 = std::_Get_unwrapped_n<stdext::checked_array_iterator<enum IRenderTarget::Type *> &,__int64>(
                    &v135,
                    -(v81 >> 2));
            memmove_0((void *)(v82 - v81), v80, v81);
            v69 = (detail::liberal_expansion_policy *)v139[0];
            goto LABEL_89;
          }
LABEL_22:
          _invalid_parameter_noinfo_noreturn();
        }
LABEL_89:
        v76 = v143;
        *((_QWORD *)a6 + 1) += 4LL;
        v52 = (unsigned __int64)v76->m128i_u64 + 1;
        v61 = v144;
        *((float *)v69 + v9) = v63;
        v143 = (__m128i *)v52;
        if ( v52 >= (unsigned __int64)v61 )
        {
          goto LABEL_93;
        }
        v25 = -1LL;
        continue;
      }
      break;
    }
    if ( v9 + 1 >= v9 )
    {
      v127 = detail::liberal_expansion_policy::expand(
               (detail::liberal_expansion_policy *)v52,
               (__int64)(*((_QWORD *)a6 + 2) - *(_QWORD *)a6) >> 2,
               v9 + 1);
      v128 = v127;
      v129 = operator new[](saturated_mul(v127, 4uLL));
      v130 = *((_QWORD *)a6 + 1);
      v131 = *(detail::liberal_expansion_policy **)a6;
      *(_QWORD *)&v135 = v129;
      v132 = v129;
      *((_QWORD *)&v135 + 1) = v9;
      v136 = 0LL;
      v147 = 0LL;
      v146 = v135;
      std::move<std::move_iterator<enum IRenderTarget::Type *>,stdext::checked_array_iterator<enum IRenderTarget::Type *>>(
        (__int64)&v135,
        v131,
        v130,
        &v146,
        (__int64)v129);
      v133 = *(detail::liberal_expansion_policy **)a6;
      *(_QWORD *)a6 = v132;
      v139[0] = 0LL;
      if ( v133 == (detail::liberal_expansion_policy *)((char *)a6 + 24) )
      {
        v133 = 0LL;
      }
      operator delete(v133);
      v134 = *(detail::liberal_expansion_policy **)a6;
      *((_QWORD *)a6 + 1) = *(_QWORD *)a6 + 4 * v9;
      *((_QWORD *)a6 + 2) = (char *)v134 + 4 * v128;
      std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(v139);
      v68 = 1LL;
      goto LABEL_83;
    }
LABEL_118:
    while ( 2 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
LABEL_119:
      if ( v26 + 1 < v26 )
      {
        continue;
      }
      break;
    }
    v122 = detail::liberal_expansion_policy::expand(
             (detail::liberal_expansion_policy *)v52,
             v21 * ((v53 - v10) >> 2),
             v26 + 1);
    v123 = v122;
    *(_QWORD *)&v135 = operator new[](saturated_mul(v122, 0xCuLL));
    *((_QWORD *)&v135 + 1) = v26;
    v124 = (char *)v135;
    v146 = v135;
    v147 = 0LL;
    std::uninitialized_move<std::move_iterator<CoordMap::RampPair *>,stdext::checked_array_iterator<CoordMap::RampPair *>>(
      (__int64)&v135,
      v150,
      (__int64)v151,
      &v146,
      v135,
      v26,
      0LL);
    v125 = v150;
    v91 = v150 == v153;
    v150 = v124;
    v139[0] = 0LL;
    if ( v91 )
    {
      v125 = 0LL;
    }
    operator delete(v125);
    v151 = &v150[12 * v26];
    v152 = &v150[12 * v123];
    std::unique_ptr<detail::aligned_storage_for<CoordMap::RampPair> [0],std::default_delete<detail::aligned_storage_for<CoordMap::RampPair> [0]>>::~unique_ptr<detail::aligned_storage_for<CoordMap::RampPair> [0],std::default_delete<detail::aligned_storage_for<CoordMap::RampPair> [0]>>(v139);
    v11 = v151;
    v23 = 1LL;
    v10 = v150;
LABEL_56:
    v54 = 0xAAAAAAAAAAAAAAABuLL * ((v11 - v10) >> 2);
    v55 = v54 - v26;
    v56 = &v10[4 * ((v11 - v10) >> 2)];
    if ( !v56 )
    {
      goto LABEL_22;
    }
    v57 = 0xAAAAAAAAAAAAAAABuLL * ((v11 - v10) >> 2) - v26;
    if ( v55 > 1 )
    {
      v57 = 1LL;
    }
    v58 = 12 * v57;
    v59 = &v11[-12 * v57];
    if ( v11 != &v11[-v58] )
    {
      v102 = v56 + 12;
      do
      {
        v11 -= 12;
        if ( !v23 )
        {
          goto LABEL_22;
        }
        v102 -= 12;
        if ( --v23 )
        {
          goto LABEL_22;
        }
        *(_QWORD *)v102 = *(_QWORD *)v11;
        *((_DWORD *)v102 + 2) = *((_DWORD *)v11 + 2);
      }
      while ( v11 != v59 );
      v11 = v151;
    }
    if ( v55 > 1 )
    {
      if ( v54 && (!v10 || v54 < 0) )
      {
        goto LABEL_22;
      }
      *((_QWORD *)&v135 + 1) = v54;
      v136 = v54;
      *(_QWORD *)&v135 = v10;
      std::move_backward<std::move_iterator<CRenderingTechniqueFragment::SurfaceDescription *>,stdext::checked_array_iterator<CRenderingTechniqueFragment::SurfaceDescription *>>(
        (__int64)&v146,
        &v10[12 * v26],
        (__int64)&v10[12 * v54 - 12],
        &v135);
      v11 = v151;
    }
    v52 = 3 * v26;
    v151 = v11 + 12;
    v21 = 0xAAAAAAAAAAAAAAABuLL;
    *(_QWORD *)&v10[4 * v52] = *(_QWORD *)v25;
    *(_DWORD *)&v10[4 * v52 + 8] = *(_DWORD *)(v25 + 8);
    v11 = v151;
    v10 = v150;
LABEL_62:
    v25 += 16LL;
    v23 = 1LL;
  }
  v107 = (_DWORD *)_mm_srli_si128(v60, 8).m128i_u64[0];
  v108 = &v107[v60.m128i_i64[0]];
  if ( v107 != v108 )
  {
    do
    {
      LODWORD(v137) = *v107;
      detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>::push_back(
        a6,
        (unsigned int *)&v137);
      ++v107;
    }
    while ( v107 != v108 );
LABEL_93:
    v11 = v151;
    v10 = v150;
  }
LABEL_94:
  if ( 0xAAAAAAAAAAAAAAABuLL * ((v11 - v10) >> 2) )
  {
    v151 = &v11[-4 * ((v11 - v10) >> 2)];
  }
  return detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>((void **)&v150);
}
