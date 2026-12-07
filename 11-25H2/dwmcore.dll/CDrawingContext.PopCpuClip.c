/*
 * XREFs of ?PopCpuClip@CDrawingContext@@AEAAXXZ
 * Callers:
 *     ?Pop@CDrawingContext@@UEAAJXZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$move@V?$move_iterator@PEAUCpuClipStackState@CScopedClipStack@@@std@@V?$checked_array_iterator@PEAUCpuClipStackState@CScopedClipStack@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUCpuClipStackState@CScopedClipStack@@@stdext@@V?$move_iterator@PEAUCpuClipStackState@CScopedClipStack@@@0@0V12@@Z
 *     ??1?$expandable_buffer_base@PEAVCOverlayContext@@$01@detail@@QEAA@XZ
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ??1CRoundedRectangleShape@@UEAA@XZ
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
 *     ?GetSize@?$IDeviceSurfaceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WLI@EBA?AUD2D_SIZE_U@@XZ
 *     ?InitializeForRendering@CBatchCommand@@QEAAXPEAVCDrawListEntry@@W4Enum@BlendMode@@MAEBVCMILMatrix@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?pop_back@?$vector_facade@USinkEntry@CCpuClipAntialiasSinkContext@@V?$buffer_impl@USinkEntry@CCpuClipAntialiasSinkContext@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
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

void __fastcall CDrawingContext::PopCpuClip(CDrawingContext *this)
{
  int v1; // eax
  CDrawingContext *v2; // r12
  __int64 v3; // rax
  unsigned __int64 v4; // r8
  __int64 v5; // rsi
  __int64 v6; // rdi
  unsigned int v7; // r15d
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  void **v10; // r14
  __int64 v11; // rax
  unsigned __int16 v12; // di
  _DWORD *v13; // rax
  __int64 v14; // r13
  _QWORD *v15; // rcx
  int v16; // r12d
  __int64 i; // rdi
  CBatchCommand *v18; // rax
  float *v19; // rbx
  __int64 v20; // rcx
  float v21; // xmm7_4
  float v22; // xmm6_4
  _QWORD *v23; // rcx
  _QWORD *v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // r8
  void *v27; // rcx
  _QWORD **v28; // rcx
  _QWORD *v29; // rcx
  _QWORD *v30; // rbx
  char *v31; // rbx
  __int64 v32; // rdx
  unsigned __int64 v33; // rcx
  __int64 v34; // rdi
  __int64 *v35; // rsi
  __int64 *v36; // rbx
  CRectanglesShape *v37; // rdi
  CPolygonShape *(__fastcall *v38)(CPolygonShape *, char); // rax
  __int64 v39; // rcx
  __int64 v40; // rax
  bool v41; // cf
  bool v42; // zf
  int v43; // eax
  __int64 v44; // rax
  __int64 v45; // rax
  int v46; // eax
  __m128 v47; // xmm2
  float v48; // xmm4_4
  float v49; // xmm1_4
  float v50; // xmm3_4
  __int64 v51; // rax
  int v52; // eax
  __m128 v53; // xmm0
  float v54; // xmm5_4
  float v55; // xmm6_4
  float v56; // xmm8_4
  float v57; // xmm6_4
  float v58; // xmm7_4
  float v59; // xmm0_4
  float v60; // xmm6_4
  CPolygonShape *v61; // rcx
  __int64 *v62; // rcx
  unsigned __int64 v63; // rax
  float v64; // xmm3_4
  float v65; // xmm2_4
  __int64 v66; // rbx
  unsigned __int64 v67; // xmm6_8
  int v68; // edi
  __m128i v69; // xmm4
  float v70; // xmm0_4
  char *v71; // rax
  _BYTE *v72; // rdx
  __int64 v73; // r8
  __int64 v74; // rbx
  int v75; // eax
  __int64 v76; // r13
  __int64 v77; // rdi
  int v78; // eax
  signed __int32 appended; // r14d
  _QWORD *v80; // rbx
  __int64 v81; // rcx
  CCommonRenderingEffect *v82; // rcx
  __int64 (__fastcall *v83)(CCommonRenderingEffect *, struct CDrawingContext *); // rax
  int updated; // eax
  CBatchCommand *v85; // rdi
  __int64 v86; // r12
  unsigned int v87; // eax
  __int64 v88; // rcx
  CBatchCommand *v89; // rcx
  __int64 v90; // r12
  __int64 v91; // r14
  CBatchCommand *v92; // rcx
  struct ClipPlaneInfoRef *v93; // rdi
  struct CHwLightCollectionBuffer *v94; // r14
  __int64 v95; // rdx
  __int64 v96; // r8
  _QWORD **v97; // rcx
  _QWORD *v98; // rcx
  _QWORD *v99; // rbx
  unsigned int v100; // ecx
  __int64 v101; // rcx
  CBatchCommand *v102; // rax
  CBatchCommand *v103; // r13
  signed __int32 v104; // eax
  __int64 v105; // rcx
  __int64 v106; // rcx
  void (__fastcall *v107)(__int64, __int64 *, unsigned __int64); // rax
  __int64 *v108; // rdx
  __int64 v109; // rdx
  unsigned __int64 v110; // r8
  _QWORD **v111; // rcx
  _QWORD *v112; // rcx
  _QWORD *v113; // rbx
  char *v114; // rax
  __int64 v115; // rax
  __int64 v116; // rdx
  __int64 *v117; // rcx
  __int64 v118; // rax
  __int64 *v119; // rcx
  __int64 v120; // rax
  int v121; // xmm0_4
  __int64 *v122; // rcx
  float *v123; // rdi
  __m128 v124; // xmm1
  unsigned __int8 v125; // [rsp+30h] [rbp-D0h]
  CBatchCommand *v126; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v127; // [rsp+40h] [rbp-C0h] BYREF
  void *v128[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v129; // [rsp+58h] [rbp-A8h]
  CDrawingContext *v130; // [rsp+60h] [rbp-A0h]
  unsigned int v131; // [rsp+68h] [rbp-98h]
  __int64 v132; // [rsp+70h] [rbp-90h]
  __int64 v133; // [rsp+78h] [rbp-88h]
  __int64 v134; // [rsp+80h] [rbp-80h]
  __int128 v135; // [rsp+90h] [rbp-70h] BYREF
  __int64 v136; // [rsp+A0h] [rbp-60h]
  __int64 v137; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v138; // [rsp+B8h] [rbp-48h]
  char v139[32]; // [rsp+C0h] [rbp-40h] BYREF
  int v140[2]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE *v141; // [rsp+E8h] [rbp-18h]
  char *v142; // [rsp+F0h] [rbp-10h]
  _BYTE v143[48]; // [rsp+F8h] [rbp-8h] BYREF
  char v144; // [rsp+128h] [rbp+28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v1 = *((_DWORD *)this + 68);
  v2 = this;
  v130 = this;
  if ( v1 )
  {
    *((_DWORD *)this + 68) = v1 - 1;
  }
  v3 = *((_QWORD *)this + 337);
  v4 = 0xCCCCCCCCCCCCCCCDuLL;
  v131 = *(_DWORD *)(v3 - 24);
  if ( *(_BYTE *)(v3 - 4) )
  {
    v5 = *((_QWORD *)this + 94);
    v6 = *(_QWORD *)(v5 - 16);
    v132 = v6;
    v7 = 1749801491 * ((__int64)(*(_QWORD *)(v6 + 24) - *(_QWORD *)(v6 + 16)) >> 4) - 1;
    if ( !CCommonRegistryData::CpuClipAASinkEnableRender )
    {
LABEL_21:
      detail::vector_facade<CCpuClipAntialiasSinkContext::SinkRenderParameters,detail::buffer_impl<CCpuClipAntialiasSinkContext::SinkRenderParameters,10,1,detail::liberal_expansion_policy>>::clear(*(_QWORD *)(v6 + 16) + 432LL * v7 + 8);
LABEL_22:
      detail::vector_facade<CCpuClipAntialiasSinkContext::SinkEntry,detail::buffer_impl<CCpuClipAntialiasSinkContext::SinkEntry,2,1,detail::liberal_expansion_policy>>::pop_back((__int64 *)(*(_QWORD *)(v5 - 16) + 16LL));
      v4 = 0xCCCCCCCCCCCCCCCDuLL;
      goto LABEL_23;
    }
    v128[1] = 0LL;
    v8 = (_QWORD *)std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
    *v8 = v8;
    v8[1] = v8;
    v128[0] = v8;
    v137 = *(_QWORD *)(v6 + 16) + 432LL * v7;
    v9 = (_QWORD *)v137;
    v10 = (void **)std::allocator<std::_List_node<CCpuClipAntialiasSink::Bounds,void *>>::allocate();
    *v10 = v10;
    v10[1] = v10;
    v11 = *(_QWORD *)(*v9 + 32LL);
    if ( v11 )
    {
      v12 = *(_WORD *)(v11 + 16);
    }
    else
    {
      v12 = 0;
    }
    v13 = std::allocator<std::_List_node<CCpuClipAntialiasSink::Bounds,void *>>::allocate();
    v13[5] = 0;
    v14 = 1LL;
    *((_WORD *)v13 + 8) = v7;
    *((float *)v13 + 6) = (float)v12 + 1.0;
    v15 = v10[1];
    *(_QWORD *)v13 = v10;
    *((_QWORD *)v13 + 1) = v15;
    v10[1] = v13;
    *v15 = v13;
    v16 = -858993459 * ((__int64)(v9[2] - v9[1]) >> 3) - 1;
    for ( i = 40LL * v16; ; i -= 40LL )
    {
      v133 = i;
      if ( !v14 || v16 < 0 )
      {
        break;
      }
      v18 = (CBatchCommand *)v9[1];
      v19 = (float *)*v10;
      v126 = v18;
      v20 = *(_QWORD *)((char *)v18 + i);
      v127 = v20;
      do
      {
        if ( v19 == (float *)v10 )
        {
          break;
        }
        v21 = fmaxf(*(float *)(v20 + 100), v19[5]);
        v22 = fminf(*(float *)(v20 + 104), v19[6]);
        LOWORD(v135) = v7;
        *((float *)&v135 + 1) = v21;
        if ( v21 >= v22 )
        {
          goto LABEL_13;
        }
        if ( *((_BYTE *)v18 + i + 32) )
        {
          v134 = *(_QWORD *)v128[0];
          if ( v128[1] == (void *)0x7FFFFFFFFFFFFFFLL )
          {
            goto LABEL_164;
          }
          v115 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
          v116 = v134;
          *(_QWORD *)(v115 + 20) = v135;
          *(float *)(v115 + 28) = v22;
          *(_DWORD *)(v115 + 16) = v16;
          ++v128[1];
          v117 = *(__int64 **)(v116 + 8);
          *(_QWORD *)v115 = v116;
          *(_QWORD *)(v115 + 8) = v117;
          *(_QWORD *)(v116 + 8) = v115;
          *v117 = v115;
          v18 = v126;
          v20 = v127;
        }
        if ( *((_BYTE *)v18 + i + 33) )
        {
          if ( v21 > v19[5] )
          {
            if ( v14 == 0x7FFFFFFFFFFFFFFLL )
            {
              goto LABEL_164;
            }
            v118 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
            ++v14;
            *(float *)(v118 + 20) = v19[5];
            *(float *)(v118 + 24) = v21;
            *(_WORD *)(v118 + 16) = v7;
            v119 = (__int64 *)*((_QWORD *)v19 + 1);
            *(_QWORD *)v118 = v19;
            *(_QWORD *)(v118 + 8) = v119;
            *((_QWORD *)v19 + 1) = v118;
            *v119 = v118;
          }
          if ( v19[6] > v22 )
          {
            if ( v14 == 0x7FFFFFFFFFFFFFFLL )
            {
LABEL_164:
              std::_Xlength_error((__int64)"list too long");
            }
            v120 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
            v121 = *((_DWORD *)v19 + 6);
            ++v14;
            *(float *)(v120 + 20) = v22;
            *(_DWORD *)(v120 + 24) = v121;
            *(_WORD *)(v120 + 16) = v7;
            v122 = (__int64 *)*((_QWORD *)v19 + 1);
            *(_QWORD *)v120 = v19;
            *(_QWORD *)(v120 + 8) = v122;
            *((_QWORD *)v19 + 1) = v120;
            *v122 = v120;
          }
          --v14;
          v123 = *(float **)v19;
          **((_QWORD **)v19 + 1) = *(_QWORD *)v19;
          *(_QWORD *)(*(_QWORD *)v19 + 8LL) = *((_QWORD *)v19 + 1);
          operator delete(v19);
          v20 = v127;
          v19 = v123;
          i = v133;
        }
        else
        {
LABEL_13:
          v19 = *(float **)v19;
        }
        v18 = v126;
      }
      while ( *(float *)(v20 + 104) != v22 );
      v9 = (_QWORD *)v137;
      --v16;
    }
    *(_QWORD *)v10[1] = 0LL;
    v23 = *v10;
    if ( *v10 )
    {
      do
      {
        v24 = (_QWORD *)*v23;
        operator delete(v23);
        v23 = v24;
      }
      while ( v24 );
    }
    operator delete(v10);
    v27 = v128[1];
    if ( !v128[1] )
    {
      v2 = v130;
LABEL_18:
      v28 = (_QWORD **)v128[0];
      **((_QWORD **)v128[0] + 1) = 0LL;
      v29 = *v28;
      if ( v29 )
      {
        do
        {
          v30 = (_QWORD *)*v29;
          operator delete(v29);
          v29 = v30;
        }
        while ( v30 );
      }
      operator delete(v128[0]);
      v6 = v132;
      goto LABEL_21;
    }
    if ( CCommonRegistryData::CpuClipAASinkEnableIntermediates )
    {
      *(_QWORD *)v140 = v143;
      v141 = v143;
      v142 = &v144;
      std::_List_val_std::_List_simple_types_CCpuClipAntialiasSinkContext::SinkRenderCommand___::_Sort__lambda_894843b827d9c4fe3ec8d7f4d554a50c___(
        (__int64 *)v128[0],
        (unsigned __int64)v128[1],
        v125);
      v62 = (__int64 *)v128[0];
      v63 = 0LL;
      v64 = FLOAT_3_4028235e38;
      v65 = FLOAT_N3_4028235e38;
      *((float *)&v135 + 1) = FLOAT_3_4028235e38;
      v66 = *(_QWORD *)v128[0];
      LOWORD(v135) = v7;
      v67 = v135;
      *(float *)&v68 = COERCE_FLOAT(_mm_cvtsi128_si32((__m128i)LODWORD(FLOAT_N3_4028235e38)));
      while ( (__int64 *)v66 != v62 )
      {
        v69 = (__m128i)*(unsigned int *)(v66 + 28);
        if ( *(float *)v69.m128i_i32 <= v64 || v65 <= *(float *)(v66 + 24) )
        {
          if ( v63 > 1 )
          {
            v114 = detail::vector_facade<CCpuClipAntialiasSink::Bounds,detail::buffer_impl<CCpuClipAntialiasSink::Bounds,4,1,detail::liberal_expansion_policy>>::reserve_region(
                     (const void **)v140,
                     0xAAAAAAAAAAAAAAABuLL * ((__int64)&v141[-*(_QWORD *)v140] >> 2));
            *(_QWORD *)v114 = v67;
            *((float *)v114 + 2) = *(float *)&v68;
            v62 = (__int64 *)v128[0];
          }
          v67 = *(_QWORD *)(v66 + 20);
          v63 = 1LL;
          v68 = *(int *)(v66 + 28);
          v66 = *(_QWORD *)v66;
          LODWORD(v64) = _mm_shuffle_ps((__m128)v67, (__m128)v67, 85).m128_u32[0];
          *(_QWORD *)&v135 = v67;
          v65 = *(float *)&v68;
        }
        else
        {
          v70 = *(float *)(v66 + 24);
          if ( v70 <= v64 )
          {
            v64 = *(float *)(v66 + 24);
            v124 = _mm_shuffle_ps((__m128)(unsigned __int64)v135, (__m128)(unsigned __int64)v135, 225);
            v124.m128_f32[0] = v70;
            *(_QWORD *)&v135 = _mm_shuffle_ps(v124, v124, 225).m128_u64[0];
            v67 = v135;
          }
          if ( v65 <= *(float *)v69.m128i_i32 )
          {
            v65 = *(float *)v69.m128i_i32;
            *(float *)&v68 = COERCE_FLOAT(_mm_cvtsi128_si32(v69));
          }
          v66 = *(_QWORD *)v66;
          ++v63;
        }
      }
      if ( v63 > 1 )
      {
        v71 = detail::vector_facade<CCpuClipAntialiasSink::Bounds,detail::buffer_impl<CCpuClipAntialiasSink::Bounds,4,1,detail::liberal_expansion_policy>>::reserve_region(
                (const void **)v140,
                0xAAAAAAAAAAAAAAABuLL * ((__int64)&v141[-*(_QWORD *)v140] >> 2));
        *(_QWORD *)v71 = v67;
        *((float *)v71 + 2) = *(float *)&v68;
        v62 = (__int64 *)v128[0];
      }
      v72 = v141;
      v73 = *(_QWORD *)v140;
      if ( v141 == *(_BYTE **)v140
        || (std::_List_val_std::_List_simple_types_CCpuClipAntialiasSinkContext::SinkRenderCommand___::_Sort__lambda_0c3994cbe405861b61e36de8c3dd15dd___(
              v62,
              (unsigned __int64)v128[1],
              v125),
            v72 = v141,
            v73 = *(_QWORD *)v140,
            v141 == *(_BYTE **)v140) )
      {
        v74 = v132;
        v2 = v130;
      }
      else
      {
        v2 = v130;
        v74 = v132;
        v75 = CCpuClipAntialiasSinkContext::ProcessRenderCommands_OffscreenRenderPass(
                v132,
                (__m128 *)v130,
                v7,
                (__int64 **)v128,
                (__int64 *)v140);
        if ( v75 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            127LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiassinkcontext.cpp",
            (const char *)(unsigned int)v75);
          v110 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)&v141[-*(_QWORD *)v140] >> 2);
          if ( v110 )
          {
            detail::vector_facade<CCpuClipAntialiasSink::Bounds,detail::buffer_impl<CCpuClipAntialiasSink::Bounds,4,1,detail::liberal_expansion_policy>>::clear_region(
              (__int64 *)v140,
              v109,
              v110);
          }
          detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>((void **)v140);
          v111 = (_QWORD **)v128[0];
          **((_QWORD **)v128[0] + 1) = 0LL;
          v112 = *v111;
          if ( v112 )
          {
            do
            {
              v113 = (_QWORD *)*v112;
              std::_Deallocate<16,0>(v112, 0x20uLL);
              v112 = v113;
            }
            while ( v113 );
          }
          std::_Deallocate<16,0>((_QWORD *)v128[0], 0x20uLL);
          goto LABEL_22;
        }
        v72 = v141;
        v73 = *(_QWORD *)v140;
      }
      if ( 0xAAAAAAAAAAAAAAABuLL * ((__int64)&v72[-v73] >> 2) )
      {
        v141 = &v72[-4 * ((__int64)&v72[-v73] >> 2)];
      }
      detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>((void **)v140);
      v27 = v128[1];
    }
    else
    {
      v74 = v132;
      v2 = v130;
    }
    v76 = *((_QWORD *)v2 + 5);
    v127 = v76;
    v77 = *(_QWORD *)(v74 + 16) + 432LL * v7;
    v134 = v77;
    if ( !v27 )
    {
      goto LABEL_18;
    }
    LOBYTE(v25) = 1;
    v78 = CDrawingContext::ApplyRenderStateInternal(v2, v25, v26);
    appended = v78;
    if ( v78 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        501LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiassinkcontext.cpp",
        (const char *)(unsigned int)v78);
LABEL_117:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        131LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiassinkcontext.cpp",
        (const char *)(unsigned int)appended);
      v97 = (_QWORD **)v128[0];
      **((_QWORD **)v128[0] + 1) = 0LL;
      v98 = *v97;
      if ( v98 )
      {
        do
        {
          v99 = (_QWORD *)*v98;
          operator delete(v98);
          v98 = v99;
        }
        while ( v99 );
      }
      operator delete(v128[0]);
      goto LABEL_22;
    }
    v80 = v128[0];
    while ( 1 )
    {
      do
      {
        v80 = (_QWORD *)*v80;
        if ( v80 == v128[0] )
        {
          goto LABEL_18;
        }
        v81 = 5LL * *((unsigned int *)v80 + 4);
        v133 = *(_QWORD *)(v77 + 8);
        v138 = v81;
        *(_QWORD *)&v135 = *(_QWORD *)(v133 + 8 * v81);
        v82 = *(CCommonRenderingEffect **)(v135 + 24);
        v83 = *(__int64 (__fastcall **)(CCommonRenderingEffect *, struct CDrawingContext *))(*(_QWORD *)v82 + 48LL);
        if ( v83 == CCommonRenderingEffect::UpdateBitmaps )
        {
          updated = CCommonRenderingEffect::UpdateBitmaps(v82, v2);
        }
        else if ( v83 == CBrushRenderingEffect::UpdateBitmaps )
        {
          updated = CBrushRenderingEffect::UpdateBitmaps(v82, v2);
        }
        else
        {
          updated = ((__int64 (__fastcall *)(CCommonRenderingEffect *, CDrawingContext *, __int64 (__fastcall *)(CCommonRenderingEffect *, struct CDrawingContext *)))v83)(
                      v82,
                      v2,
                      CCommonRenderingEffect::UpdateBitmaps);
        }
      }
      while ( updated < 0 );
      v85 = 0LL;
      v126 = 0LL;
      v86 = v76 + 64;
      appended = 0;
      if ( !*(_DWORD *)(v76 + 88) )
      {
        v102 = (CBatchCommand *)MIDL_user_allocate(0xB8uLL);
        v103 = v102;
        if ( !v102 )
        {
          appended = -2147024882;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x15Eu, 0LL);
          goto LABEL_104;
        }
        *(_DWORD *)v102 = 0;
        v137 = (__int64)v102;
        v104 = DynArray<CBatchCommand *,0>::AddMultipleAndSet(v86, &v137, 1u);
        appended = v104;
        if ( v104 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v104, 0x160u, 0LL);
          std::default_delete<CBatchCommand>::operator()(v105, v103);
          goto LABEL_104;
        }
      }
      v87 = *(_DWORD *)(v86 + 32);
      v88 = (unsigned int)(*(_DWORD *)(v86 + 24) - 1);
      if ( v87 >= (unsigned int)v88 )
      {
        v87 = *(_DWORD *)(v86 + 24) - 1;
      }
      v85 = *(CBatchCommand **)(*(_QWORD *)v86 + 8 * v88);
      *(_DWORD *)(v86 + 32) = v87;
      *(_DWORD *)(v86 + 24) = v88;
LABEL_104:
      v89 = v126;
      v126 = v85;
      if ( v89 )
      {
        CBatchCommand::`scalar deleting destructor'(v89);
        v85 = v126;
      }
      if ( appended < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          520LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiassinkcontext.cpp",
          (const char *)(unsigned int)appended);
        if ( v126 )
        {
          CBatchCommand::`scalar deleting destructor'(v126);
        }
        goto LABEL_116;
      }
      v90 = v138;
      v91 = v132 + 904;
      CBatchCommand::InitializeForRendering(
        (__int64)v85,
        (__int64 (__fastcall ***)(CMILRefCountImpl *))v135,
        *(_DWORD *)(v133 + 8 * v138 + 12),
        *(float *)(v133 + 8 * v138 + 8),
        v132 + 904,
        0);
      v92 = v126;
      *((_DWORD *)v126 + 24) = 0;
      v76 = v127;
      *(_QWORD *)((char *)v92 + 100) = *(_QWORD *)((char *)v80 + 20);
      *((_DWORD *)v92 + 27) = *((_DWORD *)v80 + 7);
      *((_OWORD *)v92 + 7) = *(_OWORD *)v91;
      *((_OWORD *)v92 + 8) = *(_OWORD *)(v91 + 16);
      *((_OWORD *)v92 + 9) = *(_OWORD *)(v91 + 32);
      *((_OWORD *)v92 + 10) = *(_OWORD *)(v91 + 48);
      *((_DWORD *)v92 + 44) = *(_DWORD *)(v91 + 64);
      v93 = *(struct ClipPlaneInfoRef **)(v133 + 8 * v90 + 24);
      v94 = *(struct CHwLightCollectionBuffer **)(v133 + 8 * v90 + 16);
      CD2DContext::EnsureBeginDraw((CD2DContext *)(v76 + 16), v95, v96);
      appended = CD2DContext::EnsureDrawListBatch((CD2DContext *)(v76 + 16), v94, v93);
      if ( appended < 0 )
      {
        v100 = 519;
        goto LABEL_125;
      }
      appended = CDrawListEntryBatch::AppendRenderCommand(
                   *(_QWORD **)(v76 + 152),
                   (__int64 (__fastcall *)(CMILRefCountImpl *))&v126);
      if ( appended < 0 )
      {
        v100 = 522;
LABEL_125:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, appended, v100, 0LL);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          536LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiassinkcontext.cpp",
          (const char *)(unsigned int)appended);
        if ( v126 )
        {
          std::default_delete<CBatchCommand>::operator()(v101, v126);
        }
LABEL_116:
        v2 = v130;
        goto LABEL_117;
      }
      if ( v126 )
      {
        CBatchCommand::`scalar deleting destructor'(v126);
      }
      v2 = v130;
      v77 = v134;
    }
  }
LABEL_23:
  v31 = (char *)*((_QWORD *)v2 + 336);
  v32 = 0xCCCCCCCCCCCCCCCDuLL * ((*((_QWORD *)v2 + 337) - (_QWORD)v31 - 40LL) >> 3);
  v33 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)v2 + 337) - (_QWORD)v31) >> 3);
  v34 = v32 + 1;
  if ( v32 + 1 > v33 )
  {
    v107 = (void (__fastcall *)(__int64, __int64 *, unsigned __int64))std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
    goto LABEL_166;
  }
  v35 = (__int64 *)&v31[8 * ((__int64)(*((_QWORD *)v2 + 337) - (_QWORD)v31) >> 3)];
  if ( v32 + 1 != v33 )
  {
    v128[1] = (void *)(0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)v2 + 337) - (_QWORD)v31) >> 3));
    v128[0] = v31;
    v129 = 0LL;
    stdext::checked_array_iterator<CScopedClipStack::CpuClipStackState *>::operator+=(v128, v32);
    v135 = *(_OWORD *)v128;
    v136 = v129;
    std::move<std::move_iterator<CScopedClipStack::CpuClipStackState *>,stdext::checked_array_iterator<CScopedClipStack::CpuClipStackState *>>(
      (__int64)v139,
      (__int64 *)&v31[40 * v34],
      v35,
      &v135);
  }
  v36 = v35 - 5;
  do
  {
    if ( *((_BYTE *)v36 + 8) )
    {
      v37 = (CRectanglesShape *)*v36;
      if ( *v36 )
      {
        v38 = **(CPolygonShape *(__fastcall ***)(CPolygonShape *, char))v37;
        if ( v38 == CRectanglesShape::`scalar deleting destructor' )
        {
          CRectanglesShape::~CRectanglesShape((CRectanglesShape *)*v36);
          CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Free(v37);
        }
        else if ( v38 == CRoundedRectangleShape::`vector deleting destructor' )
        {
          CRoundedRectangleShape::~CRoundedRectangleShape((CRoundedRectangleShape *)*v36);
          CThreadLocalObjectCache<CRoundedRectangleShape,CRoundedRectangleShape>::Free(v37);
        }
        else
        {
          v61 = (CPolygonShape *)*v36;
          if ( v38 == CPolygonShape::`scalar deleting destructor' )
          {
            CPolygonShape::`scalar deleting destructor'(v61, 1);
          }
          else
          {
            ((void (__fastcall *)(CPolygonShape *, __int64, unsigned __int64))v38)(v61, 1LL, v4);
          }
        }
      }
    }
    *v36 = 0LL;
    *((_BYTE *)v36 + 8) = 0;
    v36 += 5;
  }
  while ( v36 != v35 );
  *((_QWORD *)v2 + 337) -= 40LL;
  --*(_QWORD *)(*((_QWORD *)v2 + 94) - 176LL);
  v39 = *((_QWORD *)v2 + 94);
  if ( v39 == *((_QWORD *)v2 + 93) || !*(_QWORD *)(v39 - 176) )
  {
    v41 = 0;
    v42 = v131 == 0;
  }
  else
  {
    v40 = *((_QWORD *)v2 + 337);
    v41 = (unsigned __int64)v131 < *(_QWORD *)(v40 - 24);
    v42 = v131 == *(_QWORD *)(v40 - 24);
  }
  v43 = *((_DWORD *)v2 + 786);
  if ( v43 )
  {
    *((_DWORD *)v2 + 786) = v43 - 1;
  }
  --*(_QWORD *)(v39 - 168);
  if ( !v41 && !v42 )
  {
    if ( *((_BYTE *)v2 + 8066) )
    {
      v44 = *((_QWORD *)v2 + 94);
      if ( v44 == *((_QWORD *)v2 + 93) || !*(_QWORD *)(v44 - 176) || !*(_QWORD *)(*((_QWORD *)v2 + 337) - 24LL) )
      {
        *((_BYTE *)v2 + 8066) = 0;
      }
    }
    v45 = *((_QWORD *)v2 + 94);
    *(_OWORD *)v128 = 0LL;
    if ( v45 == *((_QWORD *)v2 + 93) )
    {
      v47.m128_i32[0] = _xmm;
      LODWORD(v48) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 255).m128_u32[0];
      LODWORD(v49) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 170).m128_u32[0];
      LODWORD(v50) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 85).m128_u32[0];
LABEL_61:
      if ( v49 > v47.m128_f32[0]
        && v48 > v50
        && (v47.m128_f32[0] < *((float *)v2 + 56)
         || v50 < *((float *)v2 + 57)
         || *((float *)v2 + 58) < v49
         || *((float *)v2 + 59) < v48) )
      {
        *((_BYTE *)v2 + 8065) = 1;
      }
      return;
    }
    if ( *(_QWORD *)(v45 - 184) )
    {
      v46 = *((_DWORD *)v2 + 780);
      if ( v46 )
      {
        v47 = *(__m128 *)(*((_QWORD *)v2 + 389) + 16LL * (unsigned int)(v46 - 1));
      }
      else
      {
        v47 = (__m128)_xmm;
      }
      LODWORD(v48) = _mm_shuffle_ps(v47, v47, 255).m128_u32[0];
      LODWORD(v49) = _mm_shuffle_ps(v47, v47, 170).m128_u32[0];
      LODWORD(v50) = _mm_shuffle_ps(v47, v47, 85).m128_u32[0];
LABEL_47:
      v51 = *((_QWORD *)v2 + 94);
      if ( v51 != *((_QWORD *)v2 + 93) && *(_QWORD *)(v51 - 168) )
      {
        v52 = *((_DWORD *)v2 + 786);
        if ( v52 )
        {
          v53 = *(__m128 *)(*((_QWORD *)v2 + 392) + 16LL * (unsigned int)(v52 - 1));
        }
        else
        {
          v53 = (__m128)_xmm;
        }
        if ( v53.m128_f32[0] > v47.m128_f32[0] )
        {
          v47.m128_i32[0] = v53.m128_i32[0];
        }
        v54 = v50;
        v55 = _mm_shuffle_ps(v53, v53, 85).m128_f32[0];
        if ( v55 > v50 )
        {
          v50 = v55;
          v54 = v55;
        }
        v56 = v54;
        v57 = _mm_shuffle_ps(v53, v53, 170).m128_f32[0];
        v58 = v49;
        if ( v49 > v57 )
        {
          v49 = v57;
          v58 = v57;
        }
        v59 = _mm_shuffle_ps(v53, v53, 255).m128_f32[0];
        v60 = v48;
        if ( v48 > v59 )
        {
          v48 = v59;
          v60 = v59;
          v56 = v54;
        }
        if ( v58 <= v47.m128_f32[0] || v60 <= v56 )
        {
          v48 = 0.0;
          v49 = 0.0;
          v50 = 0.0;
          v47.m128_i32[0] = 0;
        }
      }
      goto LABEL_61;
    }
    v106 = *(_QWORD *)(v45 - 192);
    v107 = *(void (__fastcall **)(__int64, __int64 *, unsigned __int64))(*(_QWORD *)v106 + 88LL);
    v108 = &v127;
    if ( (char *)v107 == (char *)IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize )
    {
      IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize(v106, &v127);
LABEL_138:
      v47.m128_i32[0] = 0;
      v50 = 0.0;
      v49 = (float)(int)v127;
      v48 = (float)SHIDWORD(v127);
      goto LABEL_47;
    }
LABEL_166:
    v107(v106, v108, v4);
    goto LABEL_138;
  }
}
