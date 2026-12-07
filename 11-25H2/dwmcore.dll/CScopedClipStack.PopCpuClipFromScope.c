/*
 * XREFs of ?PopCpuClipFromScope@CScopedClipStack@@QEAAXPEAVCDrawingContext@@PEA_N@Z
 * Callers:
 *     ?PushLocalSpaceClipAndAlphaInternal@CDrawingContext@@AEAAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAUNodeEffects@1@PEA_N@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$move@V?$move_iterator@PEAUCpuClipStackState@CScopedClipStack@@@std@@V?$checked_array_iterator@PEAUCpuClipStackState@CScopedClipStack@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUCpuClipStackState@CScopedClipStack@@@stdext@@V?$move_iterator@PEAUCpuClipStackState@CScopedClipStack@@@0@0V12@@Z
 *     ??$move@V?$move_iterator@PEAUSinkEntry@CCpuClipAntialiasSinkContext@@@std@@V?$checked_array_iterator@PEAUSinkEntry@CCpuClipAntialiasSinkContext@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUSinkEntry@CCpuClipAntialiasSinkContext@@@stdext@@V?$move_iterator@PEAUSinkEntry@CCpuClipAntialiasSinkContext@@@0@0V12@@Z
 *     ??1?$expandable_buffer_base@PEAVCOverlayContext@@$01@detail@@QEAA@XZ
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ??1CRoundedRectangleShape@@UEAA@XZ
 *     ??1SinkEntry@CCpuClipAntialiasSinkContext@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??_GCBatchCommand@@QEAAPEAXI@Z
 *     ??_GCPolygonShape@@UEAAPEAXI@Z
 *     ??R?$default_delete@VCBatchCommand@@@std@@QEBAXPEAVCBatchCommand@@@Z
 *     ??Y?$checked_array_iterator@PEAUCpuClipStackState@CScopedClipStack@@@stdext@@QEAAAEAV01@_J@Z
 *     ?AddMultipleAndSet@?$DynArray@PEAVCBatchCommand@@$0A@@@QEAAJPEFBQEAVCBatchCommand@@I@Z
 *     ?allocate@?$allocator@U?$_List_node@UBounds@CCpuClipAntialiasSink@@PEAX@std@@@std@@QEAAPEAU?$_List_node@UBounds@CCpuClipAntialiasSink@@PEAX@2@_K@Z
 *     ?AppendRenderCommand@CDrawListEntryBatch@@QEAAJ$$QEAV?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@@Z
 *     ?ApplyRenderStateInternal@CDrawingContext@@AEAAJ_N@Z
 *     ?clear@?$vector_facade@USinkRenderParameters@CCpuClipAntialiasSinkContext@@V?$buffer_impl@USinkRenderParameters@CCpuClipAntialiasSinkContext@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?clear_region@?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?EnsureBeginDraw@CD2DContext@@AEAAXXZ
 *     ?EnsureDrawListBatch@CD2DContext@@IEAAJPEAVCHwLightCollectionBuffer@@PEAVClipPlaneInfoRef@@@Z
 *     ?Free@?$CThreadLocalObjectCache@VCRectanglesShape@@V1@@@SAXPEAX@Z
 *     ?Free@?$CThreadLocalObjectCache@VCRoundedRectangleShape@@V1@@@SAXPEAX@Z
 *     ?InitializeForRendering@CBatchCommand@@QEAAXPEAVCDrawListEntry@@W4Enum@BlendMode@@MAEBVCMILMatrix@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ProcessRenderCommands_OffscreenRenderPass@CCpuClipAntialiasSinkContext@@AEAAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@PEBV?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?reserve_region@?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUBounds@CCpuClipAntialiasSink@@_K0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateBitmaps@CBrushRenderingEffect@@UEAAJPEAVCDrawingContext@@@Z
 *     ?UpdateBitmaps@CCommonRenderingEffect@@UEAAJPEAVCDrawingContext@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 *     std::_List_val_std::_List_simple_types_CCpuClipAntialiasSinkContext::SinkRenderCommand___::_Sort__lambda_0c3994cbe405861b61e36de8c3dd15dd___
 *     std::_List_val_std::_List_simple_types_CCpuClipAntialiasSinkContext::SinkRenderCommand___::_Sort__lambda_894843b827d9c4fe3ec8d7f4d554a50c___
 */

void __fastcall CScopedClipStack::PopCpuClipFromScope(CScopedClipStack *this, struct CDrawingContext *a2, bool *a3)
{
  __int64 v3; // rax
  CScopedClipStack *v4; // r14
  unsigned __int64 v5; // r8
  __int64 v6; // rsi
  __int64 v7; // rdi
  unsigned int v8; // r15d
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  void **v11; // r14
  __int64 v12; // rax
  unsigned __int16 v13; // di
  _DWORD *v14; // rax
  __int64 v15; // r13
  _QWORD *v16; // rcx
  int v17; // r12d
  __int64 i; // rdi
  __int64 v19; // rax
  float *v20; // rbx
  float *v21; // rcx
  float v22; // xmm7_4
  float v23; // xmm6_4
  _QWORD *v24; // rcx
  _QWORD *v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // r8
  void *v28; // rcx
  __int64 *v29; // rcx
  unsigned __int64 v30; // rax
  float v31; // xmm3_4
  float v32; // xmm2_4
  __int64 v33; // rbx
  unsigned __int64 v34; // xmm6_8
  int v35; // edi
  __m128i v36; // xmm4
  float v37; // xmm0_4
  _QWORD **v38; // rcx
  _QWORD *v39; // rcx
  _QWORD *v40; // rbx
  __int64 v41; // rsi
  __int64 v42; // r9
  signed __int64 v43; // rcx
  unsigned __int64 v44; // r8
  signed __int64 v45; // rdx
  __int64 *v46; // rdi
  CCpuClipAntialiasSinkContext::SinkEntry *v47; // rbx
  char *v48; // rbx
  __int64 v49; // rdx
  unsigned __int64 v50; // rcx
  __int64 v51; // rdi
  __int64 *v52; // rsi
  __int64 *v53; // rbx
  CRectanglesShape *v54; // rdi
  CRectanglesShape *v55; // rcx
  CPolygonShape *(__fastcall *v56)(CPolygonShape *, char); // rax
  CScopedClipStack *v57; // r14
  __int64 v58; // rax
  __int64 v59; // rax
  bool v60; // cf
  bool v61; // zf
  int v62; // eax
  char *v63; // rax
  _BYTE *v64; // rdx
  __int64 v65; // r8
  __int64 v66; // rbx
  int v67; // eax
  struct CDrawingContext *v68; // r12
  __int64 v69; // r13
  __int64 v70; // rdi
  int v71; // eax
  signed __int32 appended; // r14d
  _QWORD *v73; // rbx
  __int64 v74; // rcx
  CCommonRenderingEffect *v75; // rcx
  __int64 (__fastcall *v76)(CCommonRenderingEffect *, struct CDrawingContext *); // rax
  int updated; // eax
  CBatchCommand *v78; // rdi
  __int64 v79; // r12
  unsigned int v80; // eax
  __int64 v81; // rcx
  CBatchCommand *v82; // rcx
  __int64 v83; // r12
  __int64 v84; // r14
  CBatchCommand *v85; // rcx
  struct ClipPlaneInfoRef *v86; // rdi
  struct CHwLightCollectionBuffer *v87; // r14
  __int64 v88; // rdx
  __int64 v89; // r8
  _QWORD **v90; // rcx
  _QWORD *v91; // rcx
  _QWORD *v92; // rbx
  unsigned int v93; // ecx
  __int64 v94; // rcx
  CBatchCommand *v95; // rax
  CBatchCommand *v96; // r13
  signed __int32 v97; // eax
  __int64 v98; // rcx
  __int64 v99; // rdx
  unsigned __int64 v100; // r8
  _QWORD **v101; // rcx
  _QWORD *v102; // rcx
  _QWORD *v103; // rbx
  char *v104; // rax
  __int64 v105; // rax
  __int64 v106; // rdx
  __int64 *v107; // rcx
  __int64 v108; // rax
  __int64 *v109; // rcx
  __int64 v110; // rax
  int v111; // xmm0_4
  __int64 *v112; // rcx
  float *v113; // rdi
  __m128 v114; // xmm1
  __int64 v115; // [rsp+20h] [rbp-E0h]
  void *v116; // [rsp+28h] [rbp-D8h]
  __int64 v117; // [rsp+30h] [rbp-D0h]
  CBatchCommand *v118; // [rsp+38h] [rbp-C8h] BYREF
  void *v119[2]; // [rsp+40h] [rbp-C0h] BYREF
  signed __int64 v120; // [rsp+50h] [rbp-B0h]
  __int64 v121; // [rsp+60h] [rbp-A0h]
  unsigned int v122; // [rsp+68h] [rbp-98h]
  __int64 v123; // [rsp+70h] [rbp-90h]
  __int64 v124; // [rsp+78h] [rbp-88h]
  CDrawingContext *v125; // [rsp+80h] [rbp-80h]
  __int64 v126; // [rsp+88h] [rbp-78h]
  __int128 v127; // [rsp+90h] [rbp-70h] BYREF
  signed __int64 v128; // [rsp+A0h] [rbp-60h]
  __int64 v129; // [rsp+B0h] [rbp-50h] BYREF
  CScopedClipStack *v130; // [rsp+B8h] [rbp-48h]
  bool *v131; // [rsp+C0h] [rbp-40h]
  __int64 v132; // [rsp+C8h] [rbp-38h]
  char v133[32]; // [rsp+D0h] [rbp-30h] BYREF
  int v134[2]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE *v135; // [rsp+F8h] [rbp-8h]
  char *v136; // [rsp+100h] [rbp+0h]
  _BYTE v137[48]; // [rsp+108h] [rbp+8h] BYREF
  char v138; // [rsp+138h] [rbp+38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v3 = *((_QWORD *)this + 244);
  v4 = this;
  v130 = this;
  v131 = a3;
  v5 = 0xCCCCCCCCCCCCCCCDuLL;
  v125 = a2;
  v122 = *(_DWORD *)(v3 - 24);
  if ( !*(_BYTE *)(v3 - 4) )
  {
    goto LABEL_34;
  }
  v6 = *((_QWORD *)this + 1);
  v7 = *(_QWORD *)(v6 - 16);
  v123 = v7;
  v8 = 1749801491 * ((__int64)(*(_QWORD *)(v7 + 24) - *(_QWORD *)(v7 + 16)) >> 4) - 1;
  if ( !CCommonRegistryData::CpuClipAASinkEnableRender )
  {
LABEL_28:
    detail::vector_facade<CCpuClipAntialiasSinkContext::SinkRenderParameters,detail::buffer_impl<CCpuClipAntialiasSinkContext::SinkRenderParameters,10,1,detail::liberal_expansion_policy>>::clear(*(_QWORD *)(v7 + 16) + 432LL * v8 + 8);
    goto LABEL_29;
  }
  v119[1] = 0LL;
  v9 = (_QWORD *)std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
  *v9 = v9;
  v9[1] = v9;
  v119[0] = v9;
  v129 = *(_QWORD *)(v7 + 16) + 432LL * v8;
  v10 = (_QWORD *)v129;
  v11 = (void **)std::allocator<std::_List_node<CCpuClipAntialiasSink::Bounds,void *>>::allocate();
  *v11 = v11;
  v11[1] = v11;
  v12 = *(_QWORD *)(*v10 + 32LL);
  if ( v12 )
  {
    v13 = *(_WORD *)(v12 + 16);
  }
  else
  {
    v13 = 0;
  }
  v14 = std::allocator<std::_List_node<CCpuClipAntialiasSink::Bounds,void *>>::allocate();
  v14[5] = 0;
  v15 = 1LL;
  *((_WORD *)v14 + 8) = v8;
  *((float *)v14 + 6) = (float)v13 + 1.0;
  v16 = v11[1];
  *(_QWORD *)v14 = v11;
  *((_QWORD *)v14 + 1) = v16;
  v11[1] = v14;
  *v16 = v14;
  v17 = -858993459 * ((__int64)(v10[2] - v10[1]) >> 3) - 1;
  for ( i = 40LL * v17; ; i -= 40LL )
  {
    v124 = i;
    if ( !v15 || v17 < 0 )
    {
      break;
    }
    v19 = v10[1];
    v20 = (float *)*v11;
    v121 = v19;
    v21 = *(float **)(i + v19);
    v118 = (CBatchCommand *)v21;
    do
    {
      if ( v20 == (float *)v11 )
      {
        break;
      }
      v22 = fmaxf(v21[25], v20[5]);
      v23 = fminf(v21[26], v20[6]);
      LOWORD(v127) = v8;
      *((float *)&v127 + 1) = v22;
      if ( v22 >= v23 )
      {
        goto LABEL_11;
      }
      if ( *(_BYTE *)(i + v19 + 32) )
      {
        v126 = *(_QWORD *)v119[0];
        if ( v119[1] == (void *)0x7FFFFFFFFFFFFFFLL )
        {
          goto LABEL_124;
        }
        v105 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
        v106 = v126;
        *(_QWORD *)(v105 + 20) = v127;
        *(float *)(v105 + 28) = v23;
        *(_DWORD *)(v105 + 16) = v17;
        ++v119[1];
        v107 = *(__int64 **)(v106 + 8);
        *(_QWORD *)v105 = v106;
        *(_QWORD *)(v105 + 8) = v107;
        *(_QWORD *)(v106 + 8) = v105;
        *v107 = v105;
        v19 = v121;
        v21 = (float *)v118;
      }
      if ( *(_BYTE *)(i + v19 + 33) )
      {
        if ( v22 > v20[5] )
        {
          if ( v15 == 0x7FFFFFFFFFFFFFFLL )
          {
            goto LABEL_124;
          }
          v108 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
          ++v15;
          *(float *)(v108 + 20) = v20[5];
          *(float *)(v108 + 24) = v22;
          *(_WORD *)(v108 + 16) = v8;
          v109 = (__int64 *)*((_QWORD *)v20 + 1);
          *(_QWORD *)v108 = v20;
          *(_QWORD *)(v108 + 8) = v109;
          *((_QWORD *)v20 + 1) = v108;
          *v109 = v108;
        }
        if ( v20[6] > v23 )
        {
          if ( v15 == 0x7FFFFFFFFFFFFFFLL )
          {
LABEL_124:
            std::_Xlength_error((__int64)"list too long");
          }
          v110 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
          v111 = *((_DWORD *)v20 + 6);
          ++v15;
          *(float *)(v110 + 20) = v23;
          *(_DWORD *)(v110 + 24) = v111;
          *(_WORD *)(v110 + 16) = v8;
          v112 = (__int64 *)*((_QWORD *)v20 + 1);
          *(_QWORD *)v110 = v20;
          *(_QWORD *)(v110 + 8) = v112;
          *((_QWORD *)v20 + 1) = v110;
          *v112 = v110;
        }
        --v15;
        v113 = *(float **)v20;
        **((_QWORD **)v20 + 1) = *(_QWORD *)v20;
        *(_QWORD *)(*(_QWORD *)v20 + 8LL) = *((_QWORD *)v20 + 1);
        operator delete(v20);
        v19 = v121;
        v20 = v113;
        i = v124;
        v21 = (float *)v118;
      }
      else
      {
LABEL_11:
        v20 = *(float **)v20;
      }
    }
    while ( v21[26] != v23 );
    v10 = (_QWORD *)v129;
    --v17;
  }
  *(_QWORD *)v11[1] = 0LL;
  v24 = *v11;
  if ( *v11 )
  {
    do
    {
      v25 = (_QWORD *)*v24;
      operator delete(v24);
      v24 = v25;
    }
    while ( v25 );
  }
  operator delete(v11);
  v28 = v119[1];
  if ( !v119[1] )
  {
    goto LABEL_25;
  }
  if ( CCommonRegistryData::CpuClipAASinkEnableIntermediates )
  {
    *(_QWORD *)v134 = v137;
    v135 = v137;
    v136 = &v138;
    std::_List_val_std::_List_simple_types_CCpuClipAntialiasSinkContext::SinkRenderCommand___::_Sort__lambda_894843b827d9c4fe3ec8d7f4d554a50c___(
      (__int64 *)v119[0],
      (unsigned __int64)v119[1],
      (unsigned __int8)v117);
    v29 = (__int64 *)v119[0];
    v30 = 0LL;
    v31 = FLOAT_3_4028235e38;
    v32 = FLOAT_N3_4028235e38;
    *((float *)&v127 + 1) = FLOAT_3_4028235e38;
    v33 = *(_QWORD *)v119[0];
    LOWORD(v127) = v8;
    v34 = v127;
    v35 = _mm_cvtsi128_si32((__m128i)LODWORD(FLOAT_N3_4028235e38));
    while ( (__int64 *)v33 != v29 )
    {
      v36 = (__m128i)*(unsigned int *)(v33 + 28);
      if ( *(float *)v36.m128i_i32 <= v31 || v32 <= *(float *)(v33 + 24) )
      {
        if ( v30 > 1 )
        {
          v104 = detail::vector_facade<CCpuClipAntialiasSink::Bounds,detail::buffer_impl<CCpuClipAntialiasSink::Bounds,4,1,detail::liberal_expansion_policy>>::reserve_region(
                   (const void **)v134,
                   0xAAAAAAAAAAAAAAABuLL * ((__int64)&v135[-*(_QWORD *)v134] >> 2));
          *(_QWORD *)v104 = v34;
          *((_DWORD *)v104 + 2) = v35;
          v29 = (__int64 *)v119[0];
        }
        v34 = *(_QWORD *)(v33 + 20);
        v30 = 1LL;
        v35 = *(_DWORD *)(v33 + 28);
        v33 = *(_QWORD *)v33;
        LODWORD(v31) = _mm_shuffle_ps((__m128)v34, (__m128)v34, 85).m128_u32[0];
        *(_QWORD *)&v127 = v34;
        v32 = *(float *)&v35;
      }
      else
      {
        v37 = *(float *)(v33 + 24);
        if ( v37 <= v31 )
        {
          v31 = *(float *)(v33 + 24);
          v114 = _mm_shuffle_ps((__m128)(unsigned __int64)v127, (__m128)(unsigned __int64)v127, 225);
          v114.m128_f32[0] = v37;
          *(_QWORD *)&v127 = _mm_shuffle_ps(v114, v114, 225).m128_u64[0];
          v34 = v127;
        }
        if ( v32 <= *(float *)v36.m128i_i32 )
        {
          v32 = *(float *)v36.m128i_i32;
          v35 = _mm_cvtsi128_si32(v36);
        }
        v33 = *(_QWORD *)v33;
        ++v30;
      }
    }
    if ( v30 > 1 )
    {
      v63 = detail::vector_facade<CCpuClipAntialiasSink::Bounds,detail::buffer_impl<CCpuClipAntialiasSink::Bounds,4,1,detail::liberal_expansion_policy>>::reserve_region(
              (const void **)v134,
              0xAAAAAAAAAAAAAAABuLL * ((__int64)&v135[-*(_QWORD *)v134] >> 2));
      *(_QWORD *)v63 = v34;
      *((_DWORD *)v63 + 2) = v35;
      v29 = (__int64 *)v119[0];
    }
    v64 = v135;
    v65 = *(_QWORD *)v134;
    if ( v135 == *(_BYTE **)v134
      || (std::_List_val_std::_List_simple_types_CCpuClipAntialiasSinkContext::SinkRenderCommand___::_Sort__lambda_0c3994cbe405861b61e36de8c3dd15dd___(
            v29,
            (unsigned __int64)v119[1],
            (unsigned __int8)v117),
          v64 = v135,
          v65 = *(_QWORD *)v134,
          v135 == *(_BYTE **)v134) )
    {
      v66 = v123;
    }
    else
    {
      v66 = v123;
      v67 = CCpuClipAntialiasSinkContext::ProcessRenderCommands_OffscreenRenderPass(
              v123,
              (__m128 *)v125,
              v8,
              (__int64 **)v119,
              (__int64 *)v134);
      if ( v67 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          127LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiassinkcontext.cpp",
          (const char *)(unsigned int)v67);
        v100 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)&v135[-*(_QWORD *)v134] >> 2);
        if ( v100 )
        {
          detail::vector_facade<CCpuClipAntialiasSink::Bounds,detail::buffer_impl<CCpuClipAntialiasSink::Bounds,4,1,detail::liberal_expansion_policy>>::clear_region(
            (__int64 *)v134,
            v99,
            v100);
        }
        detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>((void **)v134);
        v101 = (_QWORD **)v119[0];
        **((_QWORD **)v119[0] + 1) = 0LL;
        v102 = *v101;
        if ( v102 )
        {
          do
          {
            v103 = (_QWORD *)*v102;
            std::_Deallocate<16,0>(v102, 0x20uLL);
            v102 = v103;
          }
          while ( v103 );
        }
        std::_Deallocate<16,0>((_QWORD *)v119[0], 0x20uLL);
        goto LABEL_29;
      }
      v64 = v135;
      v65 = *(_QWORD *)v134;
    }
    if ( 0xAAAAAAAAAAAAAAABuLL * ((__int64)&v64[-v65] >> 2) )
    {
      v135 = &v64[-4 * ((__int64)&v64[-v65] >> 2)];
    }
    detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>((void **)v134);
    v28 = v119[1];
  }
  else
  {
    v66 = v123;
  }
  v68 = v125;
  v69 = *((_QWORD *)v125 + 5);
  v70 = *(_QWORD *)(v66 + 16) + 432LL * v8;
  v121 = v69;
  v126 = v70;
  if ( !v28 )
  {
LABEL_25:
    v38 = (_QWORD **)v119[0];
    **((_QWORD **)v119[0] + 1) = 0LL;
    v39 = *v38;
    if ( v39 )
    {
      do
      {
        v40 = (_QWORD *)*v39;
        operator delete(v39);
        v39 = v40;
      }
      while ( v40 );
    }
    operator delete(v119[0]);
    v7 = v123;
    goto LABEL_28;
  }
  LOBYTE(v26) = 1;
  v71 = CDrawingContext::ApplyRenderStateInternal(v125, v26, v27);
  appended = v71;
  if ( v71 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      501LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiassinkcontext.cpp",
      (const char *)(unsigned int)v71);
    goto LABEL_85;
  }
  v73 = v119[0];
  while ( 1 )
  {
    do
    {
      v73 = (_QWORD *)*v73;
      if ( v73 == v119[0] )
      {
        goto LABEL_25;
      }
      v74 = 5LL * *((unsigned int *)v73 + 4);
      v124 = *(_QWORD *)(v70 + 8);
      v132 = v74;
      *(_QWORD *)&v127 = *(_QWORD *)(v124 + 8 * v74);
      v75 = *(CCommonRenderingEffect **)(v127 + 24);
      v76 = *(__int64 (__fastcall **)(CCommonRenderingEffect *, struct CDrawingContext *))(*(_QWORD *)v75 + 48LL);
      if ( v76 == CCommonRenderingEffect::UpdateBitmaps )
      {
        updated = CCommonRenderingEffect::UpdateBitmaps(v75, v68);
      }
      else if ( v76 == CBrushRenderingEffect::UpdateBitmaps )
      {
        updated = CBrushRenderingEffect::UpdateBitmaps(v75, v68);
      }
      else
      {
        updated = ((__int64 (__fastcall *)(CCommonRenderingEffect *, struct CDrawingContext *, __int64 (__fastcall *)(CCommonRenderingEffect *, struct CDrawingContext *)))v76)(
                    v75,
                    v68,
                    CCommonRenderingEffect::UpdateBitmaps);
      }
    }
    while ( updated < 0 );
    v78 = 0LL;
    v118 = 0LL;
    v79 = v69 + 64;
    appended = 0;
    if ( !*(_DWORD *)(v69 + 88) )
    {
      v95 = (CBatchCommand *)MIDL_user_allocate(0xB8uLL);
      v96 = v95;
      if ( !v95 )
      {
        appended = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x15Eu, 0LL);
        goto LABEL_73;
      }
      *(_DWORD *)v95 = 0;
      v129 = (__int64)v95;
      v97 = DynArray<CBatchCommand *,0>::AddMultipleAndSet(v79, &v129, 1u);
      appended = v97;
      if ( v97 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v97, 0x160u, 0LL);
        std::default_delete<CBatchCommand>::operator()(v98, v96);
        goto LABEL_73;
      }
    }
    v80 = *(_DWORD *)(v79 + 32);
    v81 = (unsigned int)(*(_DWORD *)(v79 + 24) - 1);
    if ( v80 >= (unsigned int)v81 )
    {
      v80 = *(_DWORD *)(v79 + 24) - 1;
    }
    v78 = *(CBatchCommand **)(*(_QWORD *)v79 + 8 * v81);
    *(_DWORD *)(v79 + 32) = v80;
    *(_DWORD *)(v79 + 24) = v81;
LABEL_73:
    v82 = v118;
    v118 = v78;
    if ( v82 )
    {
      CBatchCommand::`scalar deleting destructor'(v82);
      v78 = v118;
    }
    if ( appended < 0 )
    {
      break;
    }
    v83 = v132;
    v84 = v123 + 904;
    CBatchCommand::InitializeForRendering(
      (__int64)v78,
      (__int64 (__fastcall ***)(CMILRefCountImpl *))v127,
      *(_DWORD *)(v124 + 8 * v132 + 12),
      *(float *)(v124 + 8 * v132 + 8),
      v123 + 904,
      0);
    v85 = v118;
    *((_DWORD *)v118 + 24) = 0;
    v69 = v121;
    *(_QWORD *)((char *)v85 + 100) = *(_QWORD *)((char *)v73 + 20);
    *((_DWORD *)v85 + 27) = *((_DWORD *)v73 + 7);
    *((_OWORD *)v85 + 7) = *(_OWORD *)v84;
    *((_OWORD *)v85 + 8) = *(_OWORD *)(v84 + 16);
    *((_OWORD *)v85 + 9) = *(_OWORD *)(v84 + 32);
    *((_OWORD *)v85 + 10) = *(_OWORD *)(v84 + 48);
    *((_DWORD *)v85 + 44) = *(_DWORD *)(v84 + 64);
    v86 = *(struct ClipPlaneInfoRef **)(v124 + 8 * v83 + 24);
    v87 = *(struct CHwLightCollectionBuffer **)(v124 + 8 * v83 + 16);
    CD2DContext::EnsureBeginDraw((CD2DContext *)(v69 + 16), v88, v89);
    appended = CD2DContext::EnsureDrawListBatch((CD2DContext *)(v69 + 16), v87, v86);
    if ( appended < 0 )
    {
      v93 = 519;
      goto LABEL_91;
    }
    appended = CDrawListEntryBatch::AppendRenderCommand(
                 *(_QWORD **)(v69 + 152),
                 (__int64 (__fastcall *)(CMILRefCountImpl *))&v118);
    if ( appended < 0 )
    {
      v93 = 522;
LABEL_91:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, appended, v93, 0LL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        536LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiassinkcontext.cpp",
        (const char *)(unsigned int)appended);
      if ( v118 )
      {
        std::default_delete<CBatchCommand>::operator()(v94, v118);
      }
      goto LABEL_85;
    }
    if ( v118 )
    {
      CBatchCommand::`scalar deleting destructor'(v118);
    }
    v68 = v125;
    v70 = v126;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    520LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiassinkcontext.cpp",
    (const char *)(unsigned int)appended);
  if ( v118 )
  {
    CBatchCommand::`scalar deleting destructor'(v118);
  }
LABEL_85:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    131LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiassinkcontext.cpp",
    (const char *)(unsigned int)appended);
  v90 = (_QWORD **)v119[0];
  **((_QWORD **)v119[0] + 1) = 0LL;
  v91 = *v90;
  if ( v91 )
  {
    do
    {
      v92 = (_QWORD *)*v91;
      operator delete(v91);
      v91 = v92;
    }
    while ( v92 );
  }
  operator delete(v119[0]);
LABEL_29:
  v41 = *(_QWORD *)(v6 - 16);
  v42 = *(_QWORD *)(v41 + 16);
  v43 = 0x84BDA12F684BDA13uLL * ((*(_QWORD *)(v41 + 24) - v42 - 432) >> 4);
  v44 = 0x84BDA12F684BDA13uLL * ((*(_QWORD *)(v41 + 24) - v42) >> 4);
  v45 = v43 + 1;
  if ( v43 + 1 > v44 )
  {
    goto LABEL_129;
  }
  v46 = (__int64 *)(v42 + 16 * ((*(_QWORD *)(v41 + 24) - v42) >> 4));
  if ( v45 != v44 )
  {
    if ( v43 && (!v42 || v43 < 0 || v44 < v43) )
    {
      _invalid_parameter_noinfo_noreturn();
    }
    v119[0] = *(void **)(v41 + 16);
    v119[1] = (void *)v44;
    v120 = v43;
    std::move<std::move_iterator<CCpuClipAntialiasSinkContext::SinkEntry *>,stdext::checked_array_iterator<CCpuClipAntialiasSinkContext::SinkEntry *>>(
      (__int64)&v127,
      (__int64 *)(v42 + 432 * v45),
      v46,
      v119,
      v115,
      (__int64)v116,
      v117);
  }
  v47 = (CCpuClipAntialiasSinkContext::SinkEntry *)(v46 - 54);
  do
  {
    CCpuClipAntialiasSinkContext::SinkEntry::~SinkEntry(v47);
    v47 = (CCpuClipAntialiasSinkContext::SinkEntry *)((char *)v47 + 432);
  }
  while ( v47 != (CCpuClipAntialiasSinkContext::SinkEntry *)v46 );
  *(_QWORD *)(v41 + 24) -= 432LL;
  v5 = 0xCCCCCCCCCCCCCCCDuLL;
  v4 = v130;
LABEL_34:
  v48 = (char *)*((_QWORD *)v4 + 243);
  v49 = 0xCCCCCCCCCCCCCCCDuLL * ((*((_QWORD *)v4 + 244) - (_QWORD)v48 - 40LL) >> 3);
  v50 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)v4 + 244) - (_QWORD)v48) >> 3);
  v51 = v49 + 1;
  if ( v49 + 1 > v50 )
  {
LABEL_129:
    std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
    JUMPOUT(0x18003CC92LL);
  }
  v52 = (__int64 *)&v48[8 * ((__int64)(*((_QWORD *)v4 + 244) - (_QWORD)v48) >> 3)];
  if ( v49 + 1 != v50 )
  {
    v119[1] = (void *)(0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)v4 + 244) - (_QWORD)v48) >> 3));
    v119[0] = v48;
    v120 = 0LL;
    stdext::checked_array_iterator<CScopedClipStack::CpuClipStackState *>::operator+=(v119, v49);
    v127 = *(_OWORD *)v119;
    v128 = v120;
    std::move<std::move_iterator<CScopedClipStack::CpuClipStackState *>,stdext::checked_array_iterator<CScopedClipStack::CpuClipStackState *>>(
      (__int64)v133,
      (__int64 *)&v48[40 * v51],
      v52,
      &v127);
  }
  v53 = v52 - 5;
  do
  {
    if ( *((_BYTE *)v53 + 8) )
    {
      v54 = (CRectanglesShape *)*v53;
      if ( *v53 )
      {
        v55 = (CRectanglesShape *)*v53;
        v56 = **(CPolygonShape *(__fastcall ***)(CPolygonShape *, char))v54;
        if ( v56 == CRectanglesShape::`scalar deleting destructor' )
        {
          CRectanglesShape::~CRectanglesShape(v55);
          CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Free(v54);
        }
        else if ( v56 == CRoundedRectangleShape::`vector deleting destructor' )
        {
          CRoundedRectangleShape::~CRoundedRectangleShape(v55);
          CThreadLocalObjectCache<CRoundedRectangleShape,CRoundedRectangleShape>::Free(v54);
        }
        else if ( v56 == CPolygonShape::`scalar deleting destructor' )
        {
          CPolygonShape::`scalar deleting destructor'(v55, 1);
        }
        else
        {
          ((void (__fastcall *)(CRectanglesShape *, __int64, unsigned __int64))v56)(v55, 1LL, v5);
        }
      }
    }
    *v53 = 0LL;
    *((_BYTE *)v53 + 8) = 0;
    v53 += 5;
  }
  while ( v53 != v52 );
  v57 = v130;
  *((_QWORD *)v130 + 244) -= 40LL;
  --*(_QWORD *)(*((_QWORD *)v57 + 1) - 176LL);
  v58 = *((_QWORD *)v57 + 1);
  if ( v58 == *(_QWORD *)v57 || !*(_QWORD *)(v58 - 176) )
  {
    v60 = 0;
    v61 = v122 == 0;
  }
  else
  {
    v59 = *((_QWORD *)v57 + 244);
    v60 = (unsigned __int64)v122 < *(_QWORD *)(v59 - 24);
    v61 = v122 == *(_QWORD *)(v59 - 24);
  }
  *v131 = !v60 && !v61;
  v62 = *((_DWORD *)v57 + 600);
  if ( v62 )
  {
    *((_DWORD *)v57 + 600) = v62 - 1;
  }
  --*(_QWORD *)(*((_QWORD *)v57 + 1) - 168LL);
}
