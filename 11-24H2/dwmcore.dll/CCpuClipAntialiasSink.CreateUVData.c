/*
 * XREFs of ?CreateUVData@CCpuClipAntialiasSink@@QEBAXW4TemplateID@1@AEBUBounds@1@_KIV?$span@$$CBUPrimitiveUVDesc@@$0?0@gsl@@PEAPEAVUVData@1@@Z
 * Callers:
 *     ?AppendCpuClipAntialiasEntry@CDrawListEntryBuilder@@AEAAJAEBUMeshDesc@Mesh@@PEBUPrimitiveVertexAttributesDesc@@_NPEA_N@Z
 *     ?ProcessRenderCommands_OffscreenRenderPass@CCpuClipAntialiasSinkContext@@AEAAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@PEBV?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

_QWORD *__fastcall CCpuClipAntialiasSink::CreateUVData(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned __int64 a4,
        int a5,
        unsigned __int64 *a6,
        _QWORD *a7)
{
  float v7; // xmm2_4
  float v9; // xmm0_4
  __int64 v12; // r15
  __int64 v13; // rsi
  int v14; // ebx
  float v15; // xmm0_4
  int v16; // eax
  int v17; // ecx
  int v18; // eax
  unsigned __int16 v19; // bx
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // r13d
  unsigned int v23; // ebx
  __int64 v24; // r13
  int v25; // r8d
  int v26; // eax
  __int64 v27; // rcx
  bool v28; // zf
  float *v29; // r12
  HANDLE ProcessHeap; // rax
  _QWORD *v31; // rax
  _QWORD *v32; // rsi
  unsigned __int64 v33; // rcx
  SIZE_T v34; // rbx
  HANDLE v35; // rax
  float *v36; // rax
  float *v37; // rbx
  __m128 v38; // xmm0
  int v39; // r15d
  __m128 v40; // xmm6
  __m128 v41; // xmm0
  float *v43; // r9
  char v44; // r11
  __m128 v45; // xmm10
  __int64 v46; // rcx
  __m128 v47; // xmm2
  __m128 v48; // xmm1
  __m128 v49; // xmm3
  __int64 v50; // rcx
  __m128 v51; // xmm1
  unsigned int v52; // ecx
  float v53; // xmm4_4
  unsigned __int64 v54; // rax
  float v55; // xmm5_4
  unsigned int v56; // ecx
  float *v57; // rdx
  float v58; // xmm4_4
  unsigned __int64 v59; // rax
  float v60; // xmm5_4
  unsigned int v61; // r15d
  int v62; // edx
  unsigned int v63; // eax
  int v64; // ecx
  int v65; // r14d
  int v66; // r12d
  int v67; // r13d
  unsigned __int64 v68; // xmm0_8
  unsigned __int64 v69; // xmm2_8
  unsigned int v70; // eax
  char *v71; // r8
  float v72; // xmm4_4
  unsigned __int64 v73; // rcx
  float v74; // xmm5_4
  float v75; // xmm4_4
  float v76; // xmm5_4
  unsigned int v77; // eax
  char *v78; // r9
  unsigned __int64 v79; // rcx
  float *v80; // rdx
  int v81; // r9d
  int v82; // r8d
  __m128 v83; // xmm2
  __int64 v84; // rdx
  __int64 v85; // rcx
  __m128 v86; // xmm1
  __m128 v87; // xmm3
  __int64 v88; // rdx
  __int64 v89; // rcx
  __m128 v90; // xmm1
  unsigned int v91; // eax
  char *v92; // r8
  float v93; // xmm4_4
  unsigned __int64 v94; // rcx
  float v95; // xmm5_4
  float v96; // xmm4_4
  float v97; // xmm5_4
  unsigned int v98; // eax
  char *v99; // r9
  unsigned __int64 v100; // rcx
  float *v101; // r8
  _QWORD *result; // rax
  __int64 v103; // rdx
  float v104; // xmm1_4
  float v105; // xmm2_4
  float v106; // xmm3_4
  float v107; // xmm0_4
  float v108; // xmm0_4
  __int64 v109; // r8
  float v110; // xmm1_4
  float v111; // xmm2_4
  float v112; // xmm3_4
  float v113; // xmm0_4
  float v114; // xmm0_4
  __int64 v115; // rdx
  float v116; // xmm1_4
  float v117; // xmm2_4
  float v118; // xmm3_4
  float v119; // xmm0_4
  float v120; // xmm0_4
  __int64 v121; // r8
  float v122; // xmm1_4
  float v123; // xmm2_4
  float v124; // xmm3_4
  float v125; // xmm0_4
  float v126; // xmm0_4
  __int64 v127; // rdx
  float v128; // xmm1_4
  float v129; // xmm2_4
  float v130; // xmm3_4
  float v131; // xmm0_4
  float v132; // xmm0_4
  __int64 v133; // rdx
  float v134; // xmm1_4
  float v135; // xmm2_4
  float v136; // xmm3_4
  float v137; // xmm0_4
  float v138; // xmm0_4
  __m128 v139; // xmm0
  __m128 v140; // xmm1
  unsigned int *v141; // rax
  __m128 v142; // xmm2
  __m128 v143; // xmm1
  float Y[2]; // [rsp+28h] [rbp-91h] BYREF
  unsigned __int64 v145; // [rsp+30h] [rbp-89h]
  int v146; // [rsp+38h] [rbp-81h]
  int v147; // [rsp+3Ch] [rbp-7Dh]
  unsigned __int64 v148; // [rsp+40h] [rbp-79h]
  float v149[4]; // [rsp+48h] [rbp-71h] BYREF
  __int64 v150; // [rsp+58h] [rbp-61h]
  float *v151; // [rsp+60h] [rbp-59h]
  __int64 v152; // [rsp+68h] [rbp-51h]
  float *v153; // [rsp+70h] [rbp-49h]
  _QWORD *v154; // [rsp+80h] [rbp-39h]
  void *retaddr; // [rsp+100h] [rbp+47h]

  v7 = *(float *)(a3 + 4);
  v9 = *(float *)(a3 + 8);
  v12 = a2;
  if ( v9 <= v7 )
  {
    v22 = 0;
    v23 = 0;
    v151 = 0LL;
    v150 = 0LL;
    v152 = 0LL;
    v147 = 0;
    v146 = 0;
  }
  else
  {
    v13 = *(_QWORD *)(a1 + 8LL * a2 + 40);
    v14 = (int)v7;
    Y[1] = 0.0;
    v15 = modff(v9, &Y[1]);
    v16 = (int)Y[1];
    if ( COERCE_FLOAT(LODWORD(v15) & _xmm) < 0.000081380211 )
    {
      LOWORD(v16) = v16 - 1;
    }
    v17 = (unsigned __int16)v16;
    v18 = (unsigned __int16)v14;
    v19 = 2 * v14;
    v20 = v17 - v18 + 1;
    v21 = *(_QWORD *)(v13 + 40) + 8LL * v19;
    v150 = 2 * v20 + 2;
    if ( !v21 && 2 * v20 != -2 )
    {
      goto LABEL_6;
    }
    v24 = *(_QWORD *)(v13 + 24);
    v25 = 8 * *(_DWORD *)(v13 + 16) + 16;
    v26 = v25 * v19;
    v146 = v25;
    v147 = v25;
    v27 = *(_QWORD *)(v13 + 32) + v26;
    v28 = *(_QWORD *)(v13 + 48) == 0LL;
    v151 = (float *)(v26 + v24);
    v152 = v27;
    if ( v28 )
    {
      if ( 6 * v20 )
      {
LABEL_6:
        ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
        __debugbreak();
      }
    }
    v23 = v150;
    v22 = v25;
  }
  v29 = (float *)(*(_QWORD *)(a1 + 8 * (v12 + 5)) + 72LL);
  v153 = v29;
  LOBYTE(Y[0]) = COERCE_FLOAT(COERCE_UNSIGNED_INT(*v29 - 1.0) & _xmm) >= 0.000081380211
              || COERCE_FLOAT(COERCE_UNSIGNED_INT(v29[1] - 1.0) & _xmm) >= 0.000081380211;
  ProcessHeap = GetProcessHeap();
  v31 = HeapAlloc(ProcessHeap, 0, 0x18uLL);
  v154 = v31;
  v32 = v31;
  if ( !v31 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v31[1] = v23;
  *v31 = a4;
  v33 = a4 * v23;
  v34 = 8 * v33;
  if ( !is_mul_ok(v33, 8uLL) )
  {
    v34 = -1LL;
  }
  v35 = GetProcessHeap();
  v36 = (float *)HeapAlloc(v35, 0, v34);
  v37 = v36;
  if ( !v36 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v38 = (__m128)*(unsigned int *)(a3 + 4);
  v32[2] = v36;
  v39 = 2 * *(_DWORD *)v32;
  LODWORD(Y[1]) = v39 * 4;
  v149[0] = 0.0;
  v38.m128_f32[0] = modff(v38.m128_f32[0], v149);
  v149[0] = 0.0;
  v40 = v38;
  v41 = (__m128)*(unsigned int *)(a3 + 8);
  v41.m128_f32[0] = modff(v41.m128_f32[0], v149);
  v43 = v151;
  v44 = LOBYTE(Y[0]);
  v45 = v41;
  if ( v40.m128_f32[0] <= 0.000081380211 )
  {
    v61 = 0;
  }
  else
  {
    v47 = (__m128)(unsigned int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    v46 = 2 * v22;
    v47.m128_f32[0] = 1.0 - v40.m128_f32[0];
    v48 = v40;
    v49 = v47;
    v48.m128_f32[0] = (float)(v40.m128_f32[0] * *(float *)((char *)v151 + v46))
                    + (float)((float)(1.0 - v40.m128_f32[0]) * *v151);
    v49.m128_f32[0] = (float)((float)(1.0 - v40.m128_f32[0]) * v151[1])
                    + (float)(v40.m128_f32[0] * *(float *)((char *)v151 + v46 + 4));
    if ( LOBYTE(Y[0]) )
    {
      v48.m128_f32[0] = v48.m128_f32[0] / *v29;
      v49.m128_f32[0] = v49.m128_f32[0] / v29[1];
    }
    v145 = _mm_unpacklo_ps(v48, v49).m128_u64[0];
    *(_QWORD *)v149 = v145;
    v51 = v40;
    v50 = 3 * v147;
    v51.m128_f32[0] = (float)(v40.m128_f32[0] * *(float *)(v50 + v152))
                    + (float)(v47.m128_f32[0] * *(float *)(v147 + v152));
    v47.m128_f32[0] = (float)(v47.m128_f32[0] * *(float *)(v147 + v152 + 4))
                    + (float)(v40.m128_f32[0] * *(float *)(v50 + v152 + 4));
    if ( LOBYTE(Y[0]) )
    {
      v51.m128_f32[0] = v51.m128_f32[0] / *v29;
      v47.m128_f32[0] = v47.m128_f32[0] / v29[1];
    }
    v145 = _mm_unpacklo_ps(v51, v47).m128_u64[0];
    v148 = v145;
    v52 = 0;
    if ( a4 )
    {
      v53 = v149[1];
      v54 = 0LL;
      v55 = v149[0];
      do
      {
        if ( _bittest(&a5, v52) )
        {
          if ( v54 >= *a6 )
          {
            goto LABEL_6;
          }
          v103 = a6[1] + 56 * v54;
          v104 = (float)((float)(v53 * *(float *)(v103 + 12)) + (float)(v55 * *(float *)v103)) + *(float *)(v103 + 24);
          v105 = (float)((float)(v53 * *(float *)(v103 + 16)) + (float)(v55 * *(float *)(v103 + 4)))
               + *(float *)(v103 + 28);
          v106 = (float)((float)(v53 * *(float *)(v103 + 20)) + (float)(v55 * *(float *)(v103 + 8)))
               + *(float *)(v103 + 32);
          if ( COERCE_FLOAT(LODWORD(v106) & _xmm) >= 0.000081380211
            && COERCE_FLOAT(COERCE_UNSIGNED_INT(v106 - 1.0) & _xmm) >= 0.000081380211 )
          {
            v104 = v104 / v106;
            v105 = v105 / v106;
          }
          v37[2 * v54] = v104;
          v37[2 * v54 + 1] = v105;
          if ( *(_BYTE *)(v103 + 52) )
          {
            v107 = *(float *)(v103 + 44);
            if ( v104 <= v107 )
            {
              v107 = fmaxf(v104, *(float *)(v103 + 36));
            }
            v37[2 * v54] = v107;
            v108 = *(float *)(v103 + 48);
            if ( v105 <= v108 )
            {
              v108 = fmaxf(v105, *(float *)(v103 + 40));
            }
            v37[2 * v54 + 1] = v108;
          }
        }
        else
        {
          *(_QWORD *)&v37[2 * v54] = 0LL;
        }
        v54 = ++v52;
      }
      while ( v52 < a4 );
    }
    v56 = 0;
    v57 = &v37[v39];
    if ( a4 )
    {
      v58 = *((float *)&v148 + 1);
      v59 = 0LL;
      v60 = *(float *)&v148;
      do
      {
        if ( _bittest(&a5, v56) )
        {
          if ( v59 >= *a6 )
          {
            goto LABEL_6;
          }
          v109 = a6[1] + 56 * v59;
          v110 = (float)((float)(v58 * *(float *)(v109 + 12)) + (float)(v60 * *(float *)v109)) + *(float *)(v109 + 24);
          v111 = (float)((float)(v58 * *(float *)(v109 + 16)) + (float)(v60 * *(float *)(v109 + 4)))
               + *(float *)(v109 + 28);
          v112 = (float)((float)(v58 * *(float *)(v109 + 20)) + (float)(v60 * *(float *)(v109 + 8)))
               + *(float *)(v109 + 32);
          if ( COERCE_FLOAT(LODWORD(v112) & _xmm) >= 0.000081380211
            && COERCE_FLOAT(COERCE_UNSIGNED_INT(v112 - 1.0) & _xmm) >= 0.000081380211 )
          {
            v110 = v110 / v112;
            v111 = v111 / v112;
          }
          v57[2 * v59] = v110;
          v57[2 * v59 + 1] = v111;
          if ( *(_BYTE *)(v109 + 52) )
          {
            v113 = *(float *)(v109 + 44);
            if ( v110 <= v113 )
            {
              v113 = fmaxf(v110, *(float *)(v109 + 36));
            }
            v57[2 * v59] = v113;
            v114 = *(float *)(v109 + 48);
            if ( v111 <= v114 )
            {
              v114 = fmaxf(v111, *(float *)(v109 + 40));
            }
            v57[2 * v59 + 1] = v114;
          }
        }
        else
        {
          *(_QWORD *)&v57[2 * v59] = 0LL;
        }
        v59 = ++v56;
      }
      while ( v56 < a4 );
    }
    v61 = 2;
  }
  v62 = v150;
  if ( v45.m128_f32[0] > 0.000081380211 )
  {
    v63 = v150 - 2;
  }
  else
  {
    v63 = v150;
  }
  v64 = v146;
  LODWORD(v149[0]) = v63;
  if ( v61 < v63 )
  {
    v65 = v61 * LODWORD(Y[1]);
    v66 = v61 * v22;
    v67 = v147 * (v61 + 1);
    do
    {
      if ( v44 )
      {
        v139 = (__m128)*(unsigned int *)((char *)v43 + v66);
        v140 = (__m128)*(unsigned int *)((char *)v43 + v66 + 4);
        v140.m128_f32[0] = v140.m128_f32[0] / v153[1];
        v141 = (unsigned int *)(v152 + v67);
        v139.m128_f32[0] = v139.m128_f32[0] / *v153;
        v142 = (__m128)*v141;
        v142.m128_f32[0] = v142.m128_f32[0] / *v153;
        v68 = _mm_unpacklo_ps(v139, v140).m128_u64[0];
        v143 = (__m128)v141[1];
        v143.m128_f32[0] = v143.m128_f32[0] / v153[1];
        v69 = _mm_unpacklo_ps(v142, v143).m128_u64[0];
      }
      else
      {
        v68 = *(_QWORD *)((char *)v43 + v66);
        v69 = *(_QWORD *)(v152 + v67);
      }
      v70 = 0;
      v71 = (char *)v37 + v65;
      v148 = v68;
      v145 = v69;
      if ( a4 )
      {
        v72 = *((float *)&v148 + 1);
        v73 = 0LL;
        v74 = *(float *)&v148;
        do
        {
          if ( _bittest(&a5, v70) )
          {
            if ( v73 >= *a6 )
            {
              goto LABEL_6;
            }
            v115 = a6[1] + 56 * v73;
            v116 = (float)((float)(v72 * *(float *)(v115 + 12)) + (float)(v74 * *(float *)v115)) + *(float *)(v115 + 24);
            v117 = (float)((float)(v72 * *(float *)(v115 + 16)) + (float)(v74 * *(float *)(v115 + 4)))
                 + *(float *)(v115 + 28);
            v118 = (float)((float)(v72 * *(float *)(v115 + 20)) + (float)(v74 * *(float *)(v115 + 8)))
                 + *(float *)(v115 + 32);
            if ( COERCE_FLOAT(LODWORD(v118) & _xmm) >= 0.000081380211
              && COERCE_FLOAT(COERCE_UNSIGNED_INT(v118 - 1.0) & _xmm) >= 0.000081380211 )
            {
              v116 = v116 / v118;
              v117 = v117 / v118;
            }
            *(float *)&v71[8 * v73] = v116;
            *(float *)&v71[8 * v73 + 4] = v117;
            if ( *(_BYTE *)(v115 + 52) )
            {
              v119 = *(float *)(v115 + 44);
              if ( v116 <= v119 )
              {
                v119 = fmaxf(v116, *(float *)(v115 + 36));
              }
              *(float *)&v71[8 * v73] = v119;
              v120 = *(float *)(v115 + 48);
              if ( v117 <= v120 )
              {
                v120 = fmaxf(v117, *(float *)(v115 + 40));
              }
              *(float *)&v71[8 * v73 + 4] = v120;
            }
          }
          else
          {
            *(_QWORD *)&v71[8 * v73] = 0LL;
          }
          v73 = ++v70;
        }
        while ( v70 < a4 );
        v75 = *((float *)&v145 + 1);
        v76 = *(float *)&v145;
        v77 = 0;
        v78 = (char *)v37 + v65 + LODWORD(Y[1]);
        v79 = 0LL;
        do
        {
          v80 = (float *)&v78[8 * v79];
          if ( _bittest(&a5, v77) )
          {
            if ( v79 >= *a6 )
            {
              goto LABEL_6;
            }
            v121 = a6[1] + 56 * v79;
            v122 = (float)((float)(v75 * *(float *)(v121 + 12)) + (float)(v76 * *(float *)v121)) + *(float *)(v121 + 24);
            v123 = (float)((float)(v75 * *(float *)(v121 + 16)) + (float)(v76 * *(float *)(v121 + 4)))
                 + *(float *)(v121 + 28);
            v124 = (float)((float)(v75 * *(float *)(v121 + 20)) + (float)(v76 * *(float *)(v121 + 8)))
                 + *(float *)(v121 + 32);
            if ( COERCE_FLOAT(LODWORD(v124) & _xmm) >= 0.000081380211
              && COERCE_FLOAT(COERCE_UNSIGNED_INT(v124 - 1.0) & _xmm) >= 0.000081380211 )
            {
              v122 = v122 / v124;
              v123 = v123 / v124;
            }
            *v80 = v122;
            v80[1] = v123;
            if ( *(_BYTE *)(v121 + 52) )
            {
              v125 = *(float *)(v121 + 44);
              if ( v122 <= v125 )
              {
                v125 = fmaxf(v122, *(float *)(v121 + 36));
              }
              *v80 = v125;
              v126 = *(float *)(v121 + 48);
              if ( v123 <= v126 )
              {
                v126 = fmaxf(v123, *(float *)(v121 + 40));
              }
              v80[1] = v126;
            }
          }
          else
          {
            *(_QWORD *)v80 = 0LL;
          }
          v79 = ++v77;
        }
        while ( v77 < a4 );
        v44 = LOBYTE(Y[0]);
        v43 = v151;
        v64 = v146;
      }
      v66 += 2 * v64;
      v61 += 2;
      v67 += 2 * v147;
      v65 += 2 * LODWORD(Y[1]);
    }
    while ( v61 < LODWORD(v149[0]) );
    v29 = v153;
    v62 = v150;
  }
  if ( v45.m128_f32[0] > 0.000081380211 )
  {
    v81 = v62 - 4;
    v83 = (__m128)(unsigned int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    v82 = v62 - 4 + 2;
    v83.m128_f32[0] = 1.0 - v45.m128_f32[0];
    v86 = v45;
    v87 = v83;
    v84 = v64 * v82;
    v85 = v64 * v81;
    v86.m128_f32[0] = (float)(v45.m128_f32[0] * *(float *)((char *)v151 + v84))
                    + (float)((float)(1.0 - v45.m128_f32[0]) * *(float *)((char *)v151 + v85));
    v87.m128_f32[0] = (float)((float)(1.0 - v45.m128_f32[0]) * *(float *)((char *)v151 + v85 + 4))
                    + (float)(v45.m128_f32[0] * *(float *)((char *)v151 + v84 + 4));
    if ( v44 )
    {
      v86.m128_f32[0] = v86.m128_f32[0] / *v29;
      v87.m128_f32[0] = v87.m128_f32[0] / v29[1];
    }
    v145 = _mm_unpacklo_ps(v86, v87).m128_u64[0];
    v90 = v45;
    v88 = v147 * (v81 + 3);
    v89 = v147 * (v81 + 1);
    v90.m128_f32[0] = (float)(v45.m128_f32[0] * *(float *)(v88 + v152))
                    + (float)(v83.m128_f32[0] * *(float *)(v89 + v152));
    v83.m128_f32[0] = (float)(v83.m128_f32[0] * *(float *)(v89 + v152 + 4))
                    + (float)(v45.m128_f32[0] * *(float *)(v88 + v152 + 4));
    if ( v44 )
    {
      v90.m128_f32[0] = v90.m128_f32[0] / *v29;
      v83.m128_f32[0] = v83.m128_f32[0] / v29[1];
    }
    v91 = 0;
    v148 = _mm_unpacklo_ps(v90, v83).m128_u64[0];
    v92 = (char *)v37 + LODWORD(Y[1]) * v82;
    if ( a4 )
    {
      v93 = *((float *)&v145 + 1);
      v94 = 0LL;
      v95 = *(float *)&v145;
      while ( 1 )
      {
        if ( _bittest(&a5, v91) )
        {
          if ( v94 >= *a6 )
          {
            goto LABEL_6;
          }
          v127 = a6[1] + 56 * v94;
          v128 = (float)((float)(v93 * *(float *)(v127 + 12)) + (float)(v95 * *(float *)v127)) + *(float *)(v127 + 24);
          v129 = (float)((float)(v93 * *(float *)(v127 + 16)) + (float)(v95 * *(float *)(v127 + 4)))
               + *(float *)(v127 + 28);
          v130 = (float)((float)(v93 * *(float *)(v127 + 20)) + (float)(v95 * *(float *)(v127 + 8)))
               + *(float *)(v127 + 32);
          if ( COERCE_FLOAT(LODWORD(v130) & _xmm) >= 0.000081380211
            && COERCE_FLOAT(COERCE_UNSIGNED_INT(v130 - 1.0) & _xmm) >= 0.000081380211 )
          {
            v128 = v128 / v130;
            v129 = v129 / v130;
          }
          *(float *)&v92[8 * v94] = v128;
          *(float *)&v92[8 * v94 + 4] = v129;
          if ( *(_BYTE *)(v127 + 52) )
          {
            v131 = *(float *)(v127 + 44);
            if ( v128 <= v131 )
            {
              v131 = fmaxf(v128, *(float *)(v127 + 36));
            }
            *(float *)&v92[8 * v94] = v131;
            v132 = *(float *)(v127 + 48);
            if ( v129 <= v132 )
            {
              v132 = fmaxf(v129, *(float *)(v127 + 40));
            }
            *(float *)&v92[8 * v94 + 4] = v132;
          }
        }
        else
        {
          *(_QWORD *)&v92[8 * v94] = 0LL;
        }
        v94 = ++v91;
        if ( v91 >= a4 )
        {
          v96 = *((float *)&v148 + 1);
          v97 = *(float *)&v148;
          v98 = 0;
          v99 = (char *)v37 + LODWORD(Y[1]) * (v81 + 3);
          v100 = 0LL;
          while ( 1 )
          {
            v101 = (float *)&v99[8 * v100];
            if ( _bittest(&a5, v98) )
            {
              if ( v100 >= *a6 )
              {
                goto LABEL_6;
              }
              v133 = a6[1] + 56 * v100;
              v134 = (float)((float)(v96 * *(float *)(v133 + 12)) + (float)(v97 * *(float *)v133))
                   + *(float *)(v133 + 24);
              v135 = (float)((float)(v96 * *(float *)(v133 + 16)) + (float)(v97 * *(float *)(v133 + 4)))
                   + *(float *)(v133 + 28);
              v136 = (float)((float)(v96 * *(float *)(v133 + 20)) + (float)(v97 * *(float *)(v133 + 8)))
                   + *(float *)(v133 + 32);
              if ( COERCE_FLOAT(LODWORD(v136) & _xmm) >= 0.000081380211
                && COERCE_FLOAT(COERCE_UNSIGNED_INT(v136 - 1.0) & _xmm) >= 0.000081380211 )
              {
                v134 = v134 / v136;
                v135 = v135 / v136;
              }
              *v101 = v134;
              v101[1] = v135;
              if ( *(_BYTE *)(v133 + 52) )
              {
                v137 = *(float *)(v133 + 44);
                if ( v134 <= v137 )
                {
                  v137 = fmaxf(v134, *(float *)(v133 + 36));
                }
                *v101 = v137;
                v138 = *(float *)(v133 + 48);
                if ( v135 <= v138 )
                {
                  v138 = fmaxf(v135, *(float *)(v133 + 40));
                }
                v101[1] = v138;
              }
            }
            else
            {
              *(_QWORD *)v101 = 0LL;
            }
            v100 = ++v98;
            if ( v98 >= a4 )
            {
              goto LABEL_68;
            }
          }
        }
      }
    }
  }
LABEL_68:
  result = a7;
  *a7 = v154;
  return result;
}
