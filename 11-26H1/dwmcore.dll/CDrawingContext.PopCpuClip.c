/*
 * XREFs of ?PopCpuClip@CDrawingContext@@AEAAXXZ
 * Callers:
 *     ?Pop@CDrawingContext@@QEAAJXZ
 *     ?PostSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$emplace_back@GGMGM@?$list@UBounds@CCpuClipAntialiasSink@@V?$allocator@UBounds@CCpuClipAntialiasSink@@@std@@@std@@QEAAAEAUBounds@CCpuClipAntialiasSink@@$$QEAG0$$QEAM01@Z
 *     ??$emplace_front@IAEAUBounds@CCpuClipAntialiasSink@@@?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@QEAAAEAUSinkRenderCommand@CCpuClipAntialiasSinkContext@@$$QEAIAEAUBounds@CCpuClipAntialiasSink@@@Z
 *     ??$move@V?$move_iterator@PEAUCpuClipStackState@CScopedClipStack@@@std@@V?$checked_array_iterator@PEAUCpuClipStackState@CScopedClipStack@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUCpuClipStackState@CScopedClipStack@@@stdext@@V?$move_iterator@PEAUCpuClipStackState@CScopedClipStack@@@0@0V12@@Z
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ??1?$expandable_buffer_base@PEAVCOverlayContext@@$01@detail@@QEAA@XZ
 *     ??Y?$checked_array_iterator@PEAV?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@@stdext@@QEAAAEAV01@_J@Z
 *     ?allocate@?$allocator@U?$_List_node@UBounds@CCpuClipAntialiasSink@@PEAX@std@@@std@@QEAAPEAU?$_List_node@UBounds@CCpuClipAntialiasSink@@PEAX@2@_K@Z
 *     ?clear@?$vector_facade@USinkRenderParameters@CCpuClipAntialiasSinkContext@@V?$buffer_impl@USinkRenderParameters@CCpuClipAntialiasSinkContext@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?clear_region@?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?pop_back@?$vector_facade@USinkEntry@CCpuClipAntialiasSinkContext@@V?$buffer_impl@USinkEntry@CCpuClipAntialiasSinkContext@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?ProcessRenderCommands_OffscreenRenderPass@CCpuClipAntialiasSinkContext@@AEAAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@PEBV?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?ProcessRenderCommands_RenderPass@CCpuClipAntialiasSinkContext@@AEBAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@@Z
 *     ?reserve_region@?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUBounds@CCpuClipAntialiasSink@@_K0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::_List_val_std::_List_simple_types_CCpuClipAntialiasSinkContext::SinkRenderCommand___::_Sort__CCpuClipAntialiasSinkContext::ProcessRenderCommands_OverlapPass_::_18_::_lambda_2___
 *     std::_List_val_std::_List_simple_types_CCpuClipAntialiasSinkContext::SinkRenderCommand___::_Sort__CCpuClipAntialiasSinkContext::ProcessRenderCommands_OverlapPass_::_2_::_lambda_1___
 */

void __fastcall CDrawingContext::PopCpuClip(CDrawingContext *this)
{
  int v1; // eax
  CDrawingContext *v2; // r14
  __int64 v3; // rax
  unsigned int v4; // r15d
  __int64 v5; // rdi
  __int64 v6; // rbx
  unsigned int v7; // r14d
  _QWORD *v8; // rax
  unsigned __int64 v9; // rbx
  __int64 v10; // rsi
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r15
  float *v15; // r13
  int v16; // r12d
  __int64 i; // rsi
  __int64 v18; // rax
  float *v19; // rbx
  __int64 v20; // rcx
  float v21; // xmm7_4
  float v22; // xmm6_4
  _DWORD *v23; // rax
  _QWORD *v24; // rcx
  float *v25; // rax
  int v26; // xmm0_4
  float **v27; // rcx
  float *v28; // rsi
  float *v29; // rcx
  float *v30; // rbx
  float **v31; // rcx
  unsigned __int64 v32; // rax
  float v33; // xmm2_4
  __m128i v34; // xmm3
  float *v35; // rbx
  unsigned __int64 v36; // xmm6_8
  unsigned int v37; // esi
  float v38; // xmm4_4
  float v39; // xmm0_4
  _DWORD *v40; // rax
  _DWORD *v41; // rax
  _BYTE *v42; // r8
  __int64 v43; // rdx
  CDrawingContext *v44; // rsi
  __int64 v45; // rbx
  int v46; // eax
  __int64 v47; // r8
  __int64 v48; // r8
  int v49; // eax
  _QWORD **v50; // rcx
  _QWORD *v51; // rcx
  _QWORD *v52; // rbx
  __int64 v53; // rbx
  unsigned __int64 v54; // r8
  unsigned __int64 v55; // rsi
  __int64 *v56; // rdi
  __int64 v57; // r9
  __int64 v58; // r8
  __int64 *v59; // rbx
  __int64 v60; // rcx
  bool v61; // cl
  int v62; // eax
  __int64 v63; // rcx
  __int64 v64; // rcx
  int v65; // eax
  __m128 v66; // xmm1
  float v67; // xmm3_4
  float v68; // xmm1_4
  __m128 v69; // xmm2
  __int64 v70; // rcx
  int v71; // eax
  __m128 v72; // xmm0
  __m128 si128; // xmm2
  float v74; // xmm4_4
  float v75; // xmm5_4
  float v76; // xmm6_4
  float v77; // xmm7_4
  float v78; // xmm5_4
  float v79; // xmm0_4
  float v80; // xmm5_4
  __m128 v81; // xmm0
  _QWORD **v82; // rcx
  _QWORD *v83; // rcx
  _QWORD *v84; // rbx
  __int64 v85; // rdx
  unsigned __int64 v86; // r8
  _QWORD **v87; // rcx
  _QWORD *v88; // rcx
  _QWORD *v89; // rbx
  __int64 v90; // [rsp+30h] [rbp-D0h] BYREF
  __m128 v91; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v92; // [rsp+48h] [rbp-B8h]
  unsigned __int16 v93; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v94; // [rsp+52h] [rbp-AEh] BYREF
  int v95; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v96; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v97; // [rsp+60h] [rbp-A0h]
  __m128 v98; // [rsp+70h] [rbp-90h] BYREF
  __int64 v99; // [rsp+80h] [rbp-80h]
  __int64 v100; // [rsp+90h] [rbp-70h] BYREF
  __int64 v101; // [rsp+98h] [rbp-68h]
  CDrawingContext *v102; // [rsp+A0h] [rbp-60h]
  unsigned int v103; // [rsp+A8h] [rbp-58h]
  __int64 v104; // [rsp+B0h] [rbp-50h]
  __int64 v105; // [rsp+B8h] [rbp-48h]
  int v106[2]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE *v107; // [rsp+C8h] [rbp-38h]
  char *v108; // [rsp+D0h] [rbp-30h]
  _BYTE v109[48]; // [rsp+D8h] [rbp-28h] BYREF
  char v110; // [rsp+108h] [rbp+8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v1 = *((_DWORD *)this + 66);
  v2 = this;
  v102 = this;
  if ( v1 )
  {
    *((_DWORD *)this + 66) = v1 - 1;
  }
  v3 = *((_QWORD *)this + 336);
  v4 = *(_DWORD *)(v3 - 24);
  v103 = v4;
  if ( *(_BYTE *)(v3 - 4) )
  {
    v5 = *((_QWORD *)this + 93);
    v6 = *(_QWORD *)(v5 - 16);
    v101 = v6;
    v7 = 1749801491 * ((__int64)(*(_QWORD *)(v6 + 24) - *(_QWORD *)(v6 + 16)) >> 4) - 1;
    if ( !CCommonRegistryData::CpuClipAASinkEnableRender )
    {
LABEL_50:
      detail::vector_facade<CCpuClipAntialiasSinkContext::SinkRenderParameters,detail::buffer_impl<CCpuClipAntialiasSinkContext::SinkRenderParameters,10,1,detail::liberal_expansion_policy>>::clear((__int64 *)(*(_QWORD *)(v6 + 16) + 432LL * v7 + 8));
LABEL_51:
      detail::vector_facade<CCpuClipAntialiasSinkContext::SinkEntry,detail::buffer_impl<CCpuClipAntialiasSinkContext::SinkEntry,2,1,detail::liberal_expansion_policy>>::pop_back((__int64 *)(*(_QWORD *)(v5 - 16) + 16LL));
      v2 = v102;
      v4 = v103;
      goto LABEL_52;
    }
    v91.m128_u64[1] = 0LL;
    v8 = std::allocator<std::_List_node<CCpuClipAntialiasSink::Bounds,void *>>::allocate();
    v98.m128_u64[1] = 0LL;
    *v8 = v8;
    v8[1] = v8;
    v9 = *(_QWORD *)(v6 + 16);
    v91.m128_u64[0] = (unsigned __int64)v8;
    v10 = 432LL * v7;
    v97 = v9;
    v105 = v10;
    v11 = std::allocator<std::_List_node<CCpuClipAntialiasSink::Bounds,void *>>::allocate();
    v98.m128_u64[0] = (unsigned __int64)v11;
    LODWORD(v100) = 1065353216;
    *v11 = v11;
    v11[1] = v11;
    v12 = *(_QWORD *)(*(_QWORD *)(v10 + v9) + 32LL);
    if ( v12 )
    {
      v13 = *(_QWORD *)(v12 + 16);
    }
    else
    {
      LOWORD(v13) = 0;
    }
    LOWORD(v90) = v13;
    v95 = 0;
    v93 = 0;
    v94 = v7;
    std::list<CCpuClipAntialiasSink::Bounds>::emplace_back<unsigned short,unsigned short,float,unsigned short,float>(
      (__int64 *)&v98,
      &v94,
      &v93,
      (float *)&v95,
      (unsigned __int16 *)&v90,
      (float *)&v100,
      v90);
    v14 = v98.m128_i64[1];
    v15 = (float *)v98.m128_u64[0];
    v16 = -858993459 * ((__int64)(*(_QWORD *)(v10 + v9 + 16) - *(_QWORD *)(v10 + v9 + 8)) >> 3) - 1;
    for ( i = 40LL * v16; ; i -= 40LL )
    {
      v96 = i;
      if ( !v14 || v16 < 0 )
      {
        break;
      }
      v18 = *(_QWORD *)(v105 + v9 + 8);
      v19 = *(float **)v15;
      v100 = v18;
      v20 = *(_QWORD *)(i + v18);
      v104 = v20;
      while ( v19 != v15 )
      {
        v21 = fminf(*(float *)(v20 + 104), v19[6]);
        v22 = fmaxf(*(float *)(v20 + 100), v19[5]);
        v98.m128_i16[0] = v7;
        *(unsigned __int64 *)((char *)v98.m128_u64 + 4) = __PAIR64__(LODWORD(v21), LODWORD(v22));
        if ( v22 >= v21 )
        {
          goto LABEL_13;
        }
        if ( *(_BYTE *)(i + v18 + 32) )
        {
          v95 = v16;
          std::list<CCpuClipAntialiasSinkContext::SinkRenderCommand>::emplace_front<unsigned int,CCpuClipAntialiasSink::Bounds &>(
            (__int64 **)&v91,
            &v95,
            (__int64)&v98);
          v18 = v100;
          v20 = v104;
        }
        if ( *(_BYTE *)(i + v18 + 33) )
        {
          if ( v22 > v19[5] )
          {
            if ( v14 == 0x7FFFFFFFFFFFFFFLL )
            {
              goto LABEL_118;
            }
            v23 = std::allocator<std::_List_node<CCpuClipAntialiasSink::Bounds,void *>>::allocate();
            ++v14;
            v23[5] = *((_DWORD *)v19 + 5);
            v23[6] = LODWORD(v22);
            *((_WORD *)v23 + 8) = v7;
            v24 = (_QWORD *)*((_QWORD *)v19 + 1);
            *(_QWORD *)v23 = v19;
            *((_QWORD *)v23 + 1) = v24;
            *((_QWORD *)v19 + 1) = v23;
            *v24 = v23;
          }
          if ( v19[6] > v21 )
          {
            if ( v14 == 0x7FFFFFFFFFFFFFFLL )
            {
LABEL_118:
              std::_Xlength_error((__int64)"list too long");
            }
            v25 = (float *)std::allocator<std::_List_node<CCpuClipAntialiasSink::Bounds,void *>>::allocate();
            v26 = *((_DWORD *)v19 + 6);
            ++v14;
            v25[5] = v21;
            *((_DWORD *)v25 + 6) = v26;
            *((_WORD *)v25 + 8) = v7;
            v27 = (float **)*((_QWORD *)v19 + 1);
            *(_QWORD *)v25 = v19;
            *((_QWORD *)v25 + 1) = v27;
            *((_QWORD *)v19 + 1) = v25;
            *v27 = v25;
          }
          --v14;
          v28 = *(float **)v19;
          **((_QWORD **)v19 + 1) = *(_QWORD *)v19;
          *(_QWORD *)(*(_QWORD *)v19 + 8LL) = *((_QWORD *)v19 + 1);
          std::_Deallocate<16>(v19, 0x20uLL);
          v18 = v100;
          v19 = v28;
          i = v96;
          v20 = v104;
        }
        else
        {
LABEL_13:
          v19 = *(float **)v19;
        }
        if ( *(float *)(v20 + 104) == v21 )
        {
          break;
        }
      }
      v9 = v97;
      --v16;
    }
    **((_QWORD **)v15 + 1) = 0LL;
    v29 = *(float **)v15;
    if ( *(_QWORD *)v15 )
    {
      do
      {
        v30 = *(float **)v29;
        std::_Deallocate<16>(v29, 0x20uLL);
        v29 = v30;
      }
      while ( v30 );
    }
    std::_Deallocate<16>(v15, 0x20uLL);
    if ( !v91.m128_u64[1] )
    {
LABEL_47:
      v50 = (_QWORD **)v91.m128_u64[0];
      **(_QWORD **)(v91.m128_u64[0] + 8) = 0LL;
      v51 = *v50;
      if ( v51 )
      {
        do
        {
          v52 = (_QWORD *)*v51;
          std::_Deallocate<16>(v51, 0x20uLL);
          v51 = v52;
        }
        while ( v52 );
      }
      std::_Deallocate<16>((void *)v91.m128_u64[0], 0x20uLL);
      v6 = v101;
      goto LABEL_50;
    }
    if ( CCommonRegistryData::CpuClipAASinkEnableIntermediates )
    {
      *(_QWORD *)v106 = v109;
      v107 = v109;
      v108 = &v110;
      std::_List_val_std::_List_simple_types_CCpuClipAntialiasSinkContext::SinkRenderCommand___::_Sort__CCpuClipAntialiasSinkContext::ProcessRenderCommands_OverlapPass_::_2_::_lambda_1___(
        (__int64 *)v91.m128_u64[0],
        v91.m128_u64[1],
        (unsigned __int8)v90);
      v31 = (float **)v91.m128_u64[0];
      v32 = 0LL;
      v33 = FLOAT_3_4028235e38;
      v34 = (__m128i)LODWORD(FLOAT_N3_4028235e38);
      *((float *)&v97 + 1) = FLOAT_3_4028235e38;
      v35 = *(float **)v91.m128_u64[0];
      LOWORD(v97) = v7;
      v36 = v97;
      v37 = _mm_cvtsi128_si32((__m128i)LODWORD(FLOAT_N3_4028235e38));
      while ( v35 != (float *)v31 )
      {
        v38 = v35[7];
        if ( v38 > v33 && (v39 = v35[6], *(float *)v34.m128i_i32 > v39) )
        {
          v35 = *(float **)v35;
          v33 = fminf(v33, v39);
          *(float *)v34.m128i_i32 = fmaxf(*(float *)v34.m128i_i32, v38);
          v81 = _mm_shuffle_ps((__m128)v97, (__m128)v97, 225);
          ++v32;
          v81.m128_f32[0] = v33;
          v97 = _mm_shuffle_ps(v81, v81, 225).m128_u64[0];
          v36 = v97;
          v37 = _mm_cvtsi128_si32(v34);
        }
        else
        {
          if ( v32 > 1 )
          {
            v40 = detail::vector_facade<CCpuClipAntialiasSink::Bounds,detail::buffer_impl<CCpuClipAntialiasSink::Bounds,4,1,detail::liberal_expansion_policy>>::reserve_region(
                    (__int64 *)v106,
                    0xAAAAAAAAAAAAAAABuLL * ((__int64)&v107[-*(_QWORD *)v106] >> 2));
            *(_QWORD *)v40 = v36;
            v40[2] = v37;
            v31 = (float **)v91.m128_u64[0];
          }
          v36 = *(_QWORD *)(v35 + 5);
          v32 = 1LL;
          v37 = *((_DWORD *)v35 + 7);
          v35 = *(float **)v35;
          LODWORD(v33) = _mm_shuffle_ps((__m128)v36, (__m128)v36, 85).m128_u32[0];
          v97 = v36;
          v34 = _mm_cvtsi32_si128(v37);
        }
      }
      if ( v32 > 1 )
      {
        v41 = detail::vector_facade<CCpuClipAntialiasSink::Bounds,detail::buffer_impl<CCpuClipAntialiasSink::Bounds,4,1,detail::liberal_expansion_policy>>::reserve_region(
                (__int64 *)v106,
                0xAAAAAAAAAAAAAAABuLL * ((__int64)&v107[-*(_QWORD *)v106] >> 2));
        *(_QWORD *)v41 = v36;
        v41[2] = v37;
        v31 = (float **)v91.m128_u64[0];
      }
      v42 = v107;
      v43 = *(_QWORD *)v106;
      if ( v107 == *(_BYTE **)v106
        || (std::_List_val_std::_List_simple_types_CCpuClipAntialiasSinkContext::SinkRenderCommand___::_Sort__CCpuClipAntialiasSinkContext::ProcessRenderCommands_OverlapPass_::_18_::_lambda_2___(
              v31,
              v91.m128_u64[1],
              (unsigned __int8)v90),
            v42 = v107,
            v43 = *(_QWORD *)v106,
            v107 == *(_BYTE **)v106) )
      {
        v45 = v101;
        v44 = v102;
      }
      else
      {
        v44 = v102;
        v45 = v101;
        v46 = CCpuClipAntialiasSinkContext::ProcessRenderCommands_OffscreenRenderPass(
                v101,
                v102,
                v7,
                (__int64 **)&v91,
                (__int64 *)v106);
        if ( v46 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            127LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiassinkcontext.cpp",
            (const char *)(unsigned int)v46);
          v86 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)&v107[-*(_QWORD *)v106] >> 2);
          if ( v86 )
          {
            detail::vector_facade<CCpuClipAntialiasSink::Bounds,detail::buffer_impl<CCpuClipAntialiasSink::Bounds,4,1,detail::liberal_expansion_policy>>::clear_region(
              (__int64 *)v106,
              v85,
              v86);
          }
          detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>((void **)v106);
          v87 = (_QWORD **)v91.m128_u64[0];
          **(_QWORD **)(v91.m128_u64[0] + 8) = 0LL;
          v88 = *v87;
          if ( v88 )
          {
            do
            {
              v89 = (_QWORD *)*v88;
              std::_Deallocate<16>(v88, 0x20uLL);
              v88 = v89;
            }
            while ( v89 );
          }
          goto LABEL_108;
        }
        v42 = v107;
        v43 = *(_QWORD *)v106;
      }
      v47 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)&v42[-v43] >> 2);
      if ( v47 )
      {
        stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v98, v43, v47);
        v107 -= 12 * v48;
      }
      detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>((void **)v106);
    }
    else
    {
      v45 = v101;
      v44 = v102;
    }
    v49 = CCpuClipAntialiasSinkContext::ProcessRenderCommands_RenderPass(v45, (__int64)v44, v7, (__int64 **)&v91);
    if ( v49 >= 0 )
    {
      goto LABEL_47;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      131LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiassinkcontext.cpp",
      (const char *)(unsigned int)v49);
    v82 = (_QWORD **)v91.m128_u64[0];
    **(_QWORD **)(v91.m128_u64[0] + 8) = 0LL;
    v83 = *v82;
    if ( v83 )
    {
      do
      {
        v84 = (_QWORD *)*v83;
        std::_Deallocate<16>(v83, 0x20uLL);
        v83 = v84;
      }
      while ( v84 );
    }
LABEL_108:
    std::_Deallocate<16>((void *)v91.m128_u64[0], 0x20uLL);
    goto LABEL_51;
  }
LABEL_52:
  v53 = *((_QWORD *)v2 + 335);
  v54 = 0xCCCCCCCCCCCCCCCDuLL * ((*((_QWORD *)v2 + 336) - v53) >> 3);
  v55 = 0xCCCCCCCCCCCCCCCDuLL * ((*((_QWORD *)v2 + 336) - v53 - 40) >> 3) + 1;
  if ( v55 > v54 )
  {
    std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
    JUMPOUT(0x1800099C6LL);
  }
  v56 = (__int64 *)(v53 + 8 * ((*((_QWORD *)v2 + 336) - v53) >> 3));
  stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v98, *((_QWORD *)v2 + 335), v54);
  if ( v55 != v58 )
  {
    v91 = v98;
    v92 = v99;
    stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v91, v57);
    v98 = v91;
    v99 = v92;
    std::move<std::move_iterator<CScopedClipStack::CpuClipStackState *>,stdext::checked_array_iterator<CScopedClipStack::CpuClipStackState *>>(
      (__int64)&v91,
      (__int64 *)(v53 + 40 * v55),
      v56,
      &v98);
  }
  v59 = v56 - 5;
  do
  {
    if ( *((_BYTE *)v59 + 8) && *v59 )
    {
      (**(void (__fastcall ***)(__int64, __int64))*v59)(*v59, 1LL);
    }
    *v59 = 0LL;
    *((_BYTE *)v59 + 8) = 0;
    v59 += 5;
  }
  while ( v59 != v56 );
  *((_QWORD *)v2 + 336) -= 40LL;
  --*(_QWORD *)(*((_QWORD *)v2 + 93) - 176LL);
  v60 = *((_QWORD *)v2 + 93);
  if ( v60 != *((_QWORD *)v2 + 92) && *(_QWORD *)(v60 - 176) )
  {
    v61 = (unsigned __int64)v4 > *(_QWORD *)(*((_QWORD *)v2 + 336) - 24LL);
  }
  else
  {
    v61 = v4 != 0;
  }
  v62 = *((_DWORD *)v2 + 784);
  if ( v62 )
  {
    *((_DWORD *)v2 + 784) = v62 - 1;
  }
  --*(_QWORD *)(*((_QWORD *)v2 + 93) - 168LL);
  if ( v61 )
  {
    if ( *((_BYTE *)v2 + 8066) )
    {
      v63 = *((_QWORD *)v2 + 93);
      if ( v63 == *((_QWORD *)v2 + 92) || !*(_QWORD *)(v63 - 176) || !*(_QWORD *)(*((_QWORD *)v2 + 336) - 24LL) )
      {
        *((_BYTE *)v2 + 8066) = 0;
      }
    }
    v64 = *((_QWORD *)v2 + 93);
    v91 = 0LL;
    if ( v64 == *((_QWORD *)v2 + 92) )
    {
      si128 = (__m128)_mm_load_si128((const __m128i *)&_xmm);
      LODWORD(v67) = _mm_shuffle_ps(si128, si128, 255).m128_u32[0];
      LODWORD(v68) = _mm_shuffle_ps(si128, si128, 170).m128_u32[0];
      LODWORD(v74) = _mm_shuffle_ps(si128, si128, 85).m128_u32[0];
LABEL_87:
      if ( v68 > si128.m128_f32[0]
        && v67 > v74
        && (si128.m128_f32[0] < *((float *)v2 + 54)
         || v74 < *((float *)v2 + 55)
         || *((float *)v2 + 56) < v68
         || *((float *)v2 + 57) < v67) )
      {
        *((_BYTE *)v2 + 8065) = 1;
      }
      return;
    }
    if ( *(_QWORD *)(v64 - 184) )
    {
      v65 = *((_DWORD *)v2 + 778);
      if ( !v65 )
      {
        v69 = (__m128)_mm_load_si128((const __m128i *)&_xmm);
        LODWORD(v67) = _mm_shuffle_ps(v69, v69, 255).m128_u32[0];
        LODWORD(v68) = _mm_shuffle_ps(v69, v69, 170).m128_u32[0];
        v91 = v69;
        goto LABEL_73;
      }
      v66 = *(__m128 *)(*((_QWORD *)v2 + 388) + 16LL * (unsigned int)(v65 - 1));
      LODWORD(v67) = _mm_shuffle_ps(v66, v66, 255).m128_u32[0];
      v91 = v66;
      LODWORD(v68) = _mm_shuffle_ps(v66, v66, 170).m128_u32[0];
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(v64 - 192) + 88LL))(*(_QWORD *)(v64 - 192), &v96);
      v68 = (float)(int)v96;
      v67 = (float)SHIDWORD(v96);
    }
    v69 = (__m128)_mm_load_si128((const __m128i *)&_xmm);
LABEL_73:
    v70 = *((_QWORD *)v2 + 93);
    if ( v70 == *((_QWORD *)v2 + 92) || !*(_QWORD *)(v70 - 168) )
    {
      v74 = v91.m128_f32[1];
      si128.m128_i32[0] = v91.m128_i32[0];
    }
    else
    {
      v71 = *((_DWORD *)v2 + 784);
      if ( v71 )
      {
        v72 = *(__m128 *)(*((_QWORD *)v2 + 391) + 16LL * (unsigned int)(v71 - 1));
      }
      else
      {
        v72 = v69;
      }
      si128.m128_i32[0] = v91.m128_i32[0];
      if ( v72.m128_f32[0] > v91.m128_f32[0] )
      {
        si128.m128_i32[0] = v72.m128_i32[0];
      }
      v74 = v91.m128_f32[1];
      v75 = _mm_shuffle_ps(v72, v72, 85).m128_f32[0];
      v76 = v91.m128_f32[1];
      if ( v75 > v91.m128_f32[1] )
      {
        v74 = v75;
        v76 = v75;
      }
      v77 = v68;
      v78 = _mm_shuffle_ps(v72, v72, 170).m128_f32[0];
      if ( v68 > v78 )
      {
        v68 = v78;
        v77 = v78;
      }
      v79 = _mm_shuffle_ps(v72, v72, 255).m128_f32[0];
      v80 = v67;
      if ( v67 > v79 )
      {
        v67 = v79;
        v80 = v79;
      }
      if ( v77 <= si128.m128_f32[0] || v80 <= v76 )
      {
        v67 = 0.0;
        v68 = 0.0;
        v74 = 0.0;
        si128.m128_i32[0] = 0;
      }
    }
    goto LABEL_87;
  }
}
