/*
 * XREFs of ?PopCpuClipFromScope@CScopedClipStack@@QEAAXPEAVCDrawingContext@@PEA_N@Z
 * Callers:
 *     ?PushLocalSpaceClipAndAlphaInternal@CDrawingContext@@AEAAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAUNodeEffects@1@PEA_N@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$emplace_back@GGMGM@?$list@UBounds@CCpuClipAntialiasSink@@V?$allocator@UBounds@CCpuClipAntialiasSink@@@std@@@std@@QEAAAEAUBounds@CCpuClipAntialiasSink@@$$QEAG0$$QEAM01@Z
 *     ??$emplace_front@IAEAUBounds@CCpuClipAntialiasSink@@@?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@QEAAAEAUSinkRenderCommand@CCpuClipAntialiasSinkContext@@$$QEAIAEAUBounds@CCpuClipAntialiasSink@@@Z
 *     ??$move@V?$move_iterator@PEAUCpuClipStackState@CScopedClipStack@@@std@@V?$checked_array_iterator@PEAUCpuClipStackState@CScopedClipStack@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUCpuClipStackState@CScopedClipStack@@@stdext@@V?$move_iterator@PEAUCpuClipStackState@CScopedClipStack@@@0@0V12@@Z
 *     ??$move@V?$move_iterator@PEAUSinkEntry@CCpuClipAntialiasSinkContext@@@std@@V?$checked_array_iterator@PEAUSinkEntry@CCpuClipAntialiasSinkContext@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUSinkEntry@CCpuClipAntialiasSinkContext@@@stdext@@V?$move_iterator@PEAUSinkEntry@CCpuClipAntialiasSinkContext@@@0@0V12@@Z
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ??1?$expandable_buffer_base@PEAVCOverlayContext@@$01@detail@@QEAA@XZ
 *     ??1SinkEntry@CCpuClipAntialiasSinkContext@@QEAA@XZ
 *     ??Y?$checked_array_iterator@PEAV?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@@stdext@@QEAAAEAV01@_J@Z
 *     ?allocate@?$allocator@U?$_List_node@UBounds@CCpuClipAntialiasSink@@PEAX@std@@@std@@QEAAPEAU?$_List_node@UBounds@CCpuClipAntialiasSink@@PEAX@2@_K@Z
 *     ?clear@?$vector_facade@USinkRenderParameters@CCpuClipAntialiasSinkContext@@V?$buffer_impl@USinkRenderParameters@CCpuClipAntialiasSinkContext@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?clear_region@?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?ProcessRenderCommands_OffscreenRenderPass@CCpuClipAntialiasSinkContext@@AEAAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@PEBV?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?ProcessRenderCommands_RenderPass@CCpuClipAntialiasSinkContext@@AEBAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@@Z
 *     ?reserve_region@?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUBounds@CCpuClipAntialiasSink@@_K0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::_List_val_std::_List_simple_types_CCpuClipAntialiasSinkContext::SinkRenderCommand___::_Sort__CCpuClipAntialiasSinkContext::ProcessRenderCommands_OverlapPass_::_18_::_lambda_2___
 *     std::_List_val_std::_List_simple_types_CCpuClipAntialiasSinkContext::SinkRenderCommand___::_Sort__CCpuClipAntialiasSinkContext::ProcessRenderCommands_OverlapPass_::_2_::_lambda_1___
 */

void __fastcall CScopedClipStack::PopCpuClipFromScope(CScopedClipStack *this, struct CDrawingContext *a2, bool *a3)
{
  __int64 v3; // rax
  CScopedClipStack *v4; // r15
  bool *v5; // r13
  unsigned int v6; // r12d
  __int64 v7; // rdi
  __int64 v8; // rbx
  unsigned int v9; // r15d
  _QWORD *v10; // rax
  unsigned __int64 v11; // rbx
  __int64 v12; // rsi
  _QWORD *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r12
  int v17; // r13d
  __int64 i; // rsi
  __int64 v19; // rcx
  float *v20; // rax
  __int64 v21; // rdx
  float *v22; // rbx
  float v23; // xmm7_4
  float v24; // xmm6_4
  float *v25; // rax
  float **v26; // rcx
  float *v27; // rax
  int v28; // xmm0_4
  float **v29; // rcx
  float *v30; // rsi
  _QWORD **v31; // rsi
  _QWORD *v32; // rcx
  _QWORD *v33; // rbx
  float **v34; // rcx
  unsigned __int64 v35; // rax
  float v36; // xmm2_4
  __m128i v37; // xmm3
  float *v38; // rbx
  unsigned __int64 v39; // xmm6_8
  unsigned int v40; // esi
  float v41; // xmm4_4
  float v42; // xmm0_4
  _DWORD *v43; // rax
  _DWORD *v44; // rax
  _BYTE *v45; // r8
  __int64 v46; // rdx
  CDrawingContext *v47; // rsi
  __int64 v48; // rbx
  int v49; // eax
  __int64 v50; // r8
  __int64 v51; // r8
  int v52; // eax
  _QWORD **v53; // rcx
  _QWORD *v54; // rcx
  _QWORD *v55; // rbx
  __int64 v56; // r15
  __int64 v57; // rbx
  unsigned __int64 v58; // r8
  unsigned __int64 v59; // rsi
  __int64 *v60; // rdi
  __int64 v61; // r9
  __int64 v62; // r8
  CCpuClipAntialiasSinkContext::SinkEntry *v63; // rbx
  __int64 v64; // rbx
  unsigned __int64 v65; // r8
  unsigned __int64 v66; // rsi
  __int64 *v67; // rdi
  __int64 v68; // r9
  __int64 v69; // r8
  __int64 *v70; // rbx
  __int64 v71; // rcx
  bool v72; // r14
  int v73; // eax
  __m128 v74; // xmm0
  _QWORD **v75; // rcx
  _QWORD *v76; // rcx
  _QWORD *v77; // rbx
  __int64 v78; // rdx
  unsigned __int64 v79; // r8
  _QWORD **v80; // rcx
  _QWORD *v81; // rcx
  _QWORD *v82; // rbx
  __int64 v83; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v84; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v85; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v86; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v87; // [rsp+62h] [rbp-9Eh] BYREF
  int v88; // [rsp+64h] [rbp-9Ch] BYREF
  __int128 v89; // [rsp+68h] [rbp-98h] BYREF
  __int64 v90; // [rsp+78h] [rbp-88h]
  unsigned __int64 v91; // [rsp+80h] [rbp-80h]
  __int64 v92; // [rsp+90h] [rbp-70h] BYREF
  __int64 v93; // [rsp+98h] [rbp-68h]
  unsigned int v94; // [rsp+A0h] [rbp-60h]
  CDrawingContext *v95; // [rsp+A8h] [rbp-58h]
  __int64 v96; // [rsp+B0h] [rbp-50h]
  __int64 v97; // [rsp+B8h] [rbp-48h]
  __int16 v98[2]; // [rsp+C0h] [rbp-40h] BYREF
  float v99; // [rsp+C4h] [rbp-3Ch]
  float v100; // [rsp+C8h] [rbp-38h]
  __int64 v101; // [rsp+D0h] [rbp-30h]
  CScopedClipStack *v102; // [rsp+D8h] [rbp-28h]
  bool *v103; // [rsp+E0h] [rbp-20h]
  int v104[2]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE *v105; // [rsp+F8h] [rbp-8h]
  char *v106; // [rsp+100h] [rbp+0h]
  _BYTE v107[48]; // [rsp+108h] [rbp+8h] BYREF
  char v108; // [rsp+138h] [rbp+38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v3 = *((_QWORD *)this + 244);
  v4 = this;
  v102 = this;
  v5 = a3;
  v103 = a3;
  v95 = a2;
  v6 = *(_DWORD *)(v3 - 24);
  v94 = v6;
  if ( !*(_BYTE *)(v3 - 4) )
  {
    goto LABEL_55;
  }
  v7 = *((_QWORD *)this + 1);
  v8 = *(_QWORD *)(v7 - 16);
  v93 = v8;
  v9 = 1749801491 * ((__int64)(*(_QWORD *)(v8 + 24) - *(_QWORD *)(v8 + 16)) >> 4) - 1;
  if ( !CCommonRegistryData::CpuClipAASinkEnableRender )
  {
    goto LABEL_48;
  }
  *((_QWORD *)&v84 + 1) = 0LL;
  v10 = std::allocator<std::_List_node<CCpuClipAntialiasSink::Bounds,void *>>::allocate();
  *((_QWORD *)&v89 + 1) = 0LL;
  *v10 = v10;
  v10[1] = v10;
  v11 = *(_QWORD *)(v8 + 16);
  *(_QWORD *)&v84 = v10;
  v12 = 432LL * v9;
  v91 = v11;
  v101 = v12;
  v13 = std::allocator<std::_List_node<CCpuClipAntialiasSink::Bounds,void *>>::allocate();
  *(_QWORD *)&v89 = v13;
  LODWORD(v92) = 1065353216;
  *v13 = v13;
  v13[1] = v13;
  v14 = *(_QWORD *)(*(_QWORD *)(v12 + v11) + 32LL);
  if ( v14 )
  {
    v15 = *(_QWORD *)(v14 + 16);
  }
  else
  {
    LOWORD(v15) = 0;
  }
  LOWORD(v83) = v15;
  v88 = 0;
  v86 = 0;
  v87 = v9;
  std::list<CCpuClipAntialiasSink::Bounds>::emplace_back<unsigned short,unsigned short,float,unsigned short,float>(
    (__int64 *)&v89,
    &v87,
    &v86,
    (float *)&v88,
    (unsigned __int16 *)&v83,
    (float *)&v92,
    v83);
  v16 = *((_QWORD *)&v89 + 1);
  v17 = -858993459 * ((__int64)(*(_QWORD *)(v12 + v11 + 16) - *(_QWORD *)(v12 + v11 + 8)) >> 3) - 1;
  for ( i = 40LL * v17; ; i -= 40LL )
  {
    v97 = i;
    if ( !v16 || v17 < 0 )
    {
      break;
    }
    v19 = *(_QWORD *)(v101 + v11 + 8);
    v20 = (float *)v89;
    v92 = v19;
    v21 = *(_QWORD *)(i + v19);
    v22 = *(float **)v89;
    v96 = v21;
    while ( v22 != v20 )
    {
      v23 = fminf(*(float *)(v21 + 104), v22[6]);
      v24 = fmaxf(*(float *)(v21 + 100), v22[5]);
      v98[0] = v9;
      v100 = v23;
      v99 = v24;
      if ( v24 >= v23 )
      {
        goto LABEL_11;
      }
      if ( *(_BYTE *)(i + v19 + 32) )
      {
        v88 = v17;
        std::list<CCpuClipAntialiasSinkContext::SinkRenderCommand>::emplace_front<unsigned int,CCpuClipAntialiasSink::Bounds &>(
          (__int64 **)&v84,
          &v88,
          (__int64)v98);
        v19 = v92;
        v21 = v96;
      }
      if ( *(_BYTE *)(i + v19 + 33) )
      {
        if ( v24 > v22[5] )
        {
          if ( v16 == 0x7FFFFFFFFFFFFFFLL )
          {
            goto LABEL_82;
          }
          v25 = (float *)std::allocator<std::_List_node<CCpuClipAntialiasSink::Bounds,void *>>::allocate();
          ++v16;
          v25[5] = v22[5];
          v25[6] = v24;
          *((_WORD *)v25 + 8) = v9;
          v26 = (float **)*((_QWORD *)v22 + 1);
          *(_QWORD *)v25 = v22;
          *((_QWORD *)v25 + 1) = v26;
          *((_QWORD *)v22 + 1) = v25;
          *v26 = v25;
        }
        if ( v22[6] > v23 )
        {
          if ( v16 == 0x7FFFFFFFFFFFFFFLL )
          {
LABEL_82:
            std::_Xlength_error((__int64)"list too long");
          }
          v27 = (float *)std::allocator<std::_List_node<CCpuClipAntialiasSink::Bounds,void *>>::allocate();
          v28 = *((_DWORD *)v22 + 6);
          ++v16;
          v27[5] = v23;
          *((_DWORD *)v27 + 6) = v28;
          *((_WORD *)v27 + 8) = v9;
          v29 = (float **)*((_QWORD *)v22 + 1);
          *(_QWORD *)v27 = v22;
          *((_QWORD *)v27 + 1) = v29;
          *((_QWORD *)v22 + 1) = v27;
          *v29 = v27;
        }
        --v16;
        v30 = *(float **)v22;
        **((_QWORD **)v22 + 1) = *(_QWORD *)v22;
        *(_QWORD *)(*(_QWORD *)v22 + 8LL) = *((_QWORD *)v22 + 1);
        std::_Deallocate<16>(v22, 0x20uLL);
        v19 = v92;
        v22 = v30;
        i = v97;
        v21 = v96;
      }
      else
      {
LABEL_11:
        v22 = *(float **)v22;
      }
      v20 = (float *)v89;
      if ( *(float *)(v21 + 104) == v23 )
      {
        break;
      }
    }
    v11 = v91;
    --v17;
  }
  v31 = (_QWORD **)v89;
  **(_QWORD **)(v89 + 8) = 0LL;
  v32 = *v31;
  if ( *v31 )
  {
    do
    {
      v33 = (_QWORD *)*v32;
      std::_Deallocate<16>(v32, 0x20uLL);
      v32 = v33;
    }
    while ( v33 );
  }
  std::_Deallocate<16>(v31, 0x20uLL);
  if ( *((_QWORD *)&v84 + 1) )
  {
    if ( CCommonRegistryData::CpuClipAASinkEnableIntermediates )
    {
      *(_QWORD *)v104 = v107;
      v105 = v107;
      v106 = &v108;
      std::_List_val_std::_List_simple_types_CCpuClipAntialiasSinkContext::SinkRenderCommand___::_Sort__CCpuClipAntialiasSinkContext::ProcessRenderCommands_OverlapPass_::_2_::_lambda_1___(
        (__int64 *)v84,
        *((unsigned __int64 *)&v84 + 1),
        (unsigned __int8)v83);
      v34 = (float **)v84;
      v35 = 0LL;
      v36 = FLOAT_3_4028235e38;
      v37 = (__m128i)LODWORD(FLOAT_N3_4028235e38);
      *((float *)&v91 + 1) = FLOAT_3_4028235e38;
      v38 = *(float **)v84;
      LOWORD(v91) = v9;
      v39 = v91;
      v40 = _mm_cvtsi128_si32((__m128i)LODWORD(FLOAT_N3_4028235e38));
      while ( v38 != (float *)v34 )
      {
        v41 = v38[7];
        if ( v41 > v36 && (v42 = v38[6], *(float *)v37.m128i_i32 > v42) )
        {
          v38 = *(float **)v38;
          v36 = fminf(v36, v42);
          *(float *)v37.m128i_i32 = fmaxf(*(float *)v37.m128i_i32, v41);
          v74 = _mm_shuffle_ps((__m128)v91, (__m128)v91, 225);
          ++v35;
          v74.m128_f32[0] = v36;
          v91 = _mm_shuffle_ps(v74, v74, 225).m128_u64[0];
          v39 = v91;
          v40 = _mm_cvtsi128_si32(v37);
        }
        else
        {
          if ( v35 > 1 )
          {
            v43 = detail::vector_facade<CCpuClipAntialiasSink::Bounds,detail::buffer_impl<CCpuClipAntialiasSink::Bounds,4,1,detail::liberal_expansion_policy>>::reserve_region(
                    (__int64 *)v104,
                    0xAAAAAAAAAAAAAAABuLL * ((__int64)&v105[-*(_QWORD *)v104] >> 2));
            *(_QWORD *)v43 = v39;
            v43[2] = v40;
            v34 = (float **)v84;
          }
          v39 = *(_QWORD *)(v38 + 5);
          v35 = 1LL;
          v40 = *((_DWORD *)v38 + 7);
          v38 = *(float **)v38;
          LODWORD(v36) = _mm_shuffle_ps((__m128)v39, (__m128)v39, 85).m128_u32[0];
          v91 = v39;
          v37 = _mm_cvtsi32_si128(v40);
        }
      }
      if ( v35 > 1 )
      {
        v44 = detail::vector_facade<CCpuClipAntialiasSink::Bounds,detail::buffer_impl<CCpuClipAntialiasSink::Bounds,4,1,detail::liberal_expansion_policy>>::reserve_region(
                (__int64 *)v104,
                0xAAAAAAAAAAAAAAABuLL * ((__int64)&v105[-*(_QWORD *)v104] >> 2));
        *(_QWORD *)v44 = v39;
        v44[2] = v40;
        v34 = (float **)v84;
      }
      v45 = v105;
      v46 = *(_QWORD *)v104;
      if ( v105 == *(_BYTE **)v104
        || (std::_List_val_std::_List_simple_types_CCpuClipAntialiasSinkContext::SinkRenderCommand___::_Sort__CCpuClipAntialiasSinkContext::ProcessRenderCommands_OverlapPass_::_18_::_lambda_2___(
              v34,
              *((unsigned __int64 *)&v84 + 1),
              (unsigned __int8)v83),
            v45 = v105,
            v46 = *(_QWORD *)v104,
            v105 == *(_BYTE **)v104) )
      {
        v48 = v93;
        v47 = v95;
      }
      else
      {
        v47 = v95;
        v48 = v93;
        v49 = CCpuClipAntialiasSinkContext::ProcessRenderCommands_OffscreenRenderPass(
                v93,
                v95,
                v9,
                (__int64 **)&v84,
                (__int64 *)v104);
        if ( v49 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            127LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiassinkcontext.cpp",
            (const char *)(unsigned int)v49);
          v79 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)&v105[-*(_QWORD *)v104] >> 2);
          if ( v79 )
          {
            detail::vector_facade<CCpuClipAntialiasSink::Bounds,detail::buffer_impl<CCpuClipAntialiasSink::Bounds,4,1,detail::liberal_expansion_policy>>::clear_region(
              (__int64 *)v104,
              v78,
              v79);
          }
          detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>((void **)v104);
          v80 = (_QWORD **)v84;
          **(_QWORD **)(v84 + 8) = 0LL;
          v81 = *v80;
          if ( v81 )
          {
            do
            {
              v82 = (_QWORD *)*v81;
              std::_Deallocate<16>(v81, 0x20uLL);
              v81 = v82;
            }
            while ( v82 );
          }
          goto LABEL_75;
        }
        v45 = v105;
        v46 = *(_QWORD *)v104;
      }
      v50 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)&v45[-v46] >> 2);
      if ( v50 )
      {
        stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v89, v46, v50);
        v105 -= 12 * v51;
      }
      detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>((void **)v104);
    }
    else
    {
      v48 = v93;
      v47 = v95;
    }
    v52 = CCpuClipAntialiasSinkContext::ProcessRenderCommands_RenderPass(v48, (__int64)v47, v9, (__int64 **)&v84);
    if ( v52 >= 0 )
    {
      goto LABEL_45;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      131LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiassinkcontext.cpp",
      (const char *)(unsigned int)v52);
    v75 = (_QWORD **)v84;
    **(_QWORD **)(v84 + 8) = 0LL;
    v76 = *v75;
    if ( v76 )
    {
      do
      {
        v77 = (_QWORD *)*v76;
        std::_Deallocate<16>(v76, 0x20uLL);
        v76 = v77;
      }
      while ( v77 );
    }
LABEL_75:
    std::_Deallocate<16>((void *)v84, 0x20uLL);
    goto LABEL_49;
  }
LABEL_45:
  v53 = (_QWORD **)v84;
  **(_QWORD **)(v84 + 8) = 0LL;
  v54 = *v53;
  if ( v54 )
  {
    do
    {
      v55 = (_QWORD *)*v54;
      std::_Deallocate<16>(v54, 0x20uLL);
      v54 = v55;
    }
    while ( v55 );
  }
  std::_Deallocate<16>((void *)v84, 0x20uLL);
  v8 = v93;
LABEL_48:
  detail::vector_facade<CCpuClipAntialiasSinkContext::SinkRenderParameters,detail::buffer_impl<CCpuClipAntialiasSinkContext::SinkRenderParameters,10,1,detail::liberal_expansion_policy>>::clear((__int64 *)(*(_QWORD *)(v8 + 16) + 432LL * v9 + 8));
LABEL_49:
  v56 = *(_QWORD *)(v7 - 16);
  v57 = *(_QWORD *)(v56 + 16);
  v58 = 0x84BDA12F684BDA13uLL * ((*(_QWORD *)(v56 + 24) - v57) >> 4);
  v59 = 0x84BDA12F684BDA13uLL * ((*(_QWORD *)(v56 + 24) - v57 - 432) >> 4) + 1;
  if ( v59 > v58 )
  {
LABEL_83:
    std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
    JUMPOUT(0x180008EC2LL);
  }
  v60 = (__int64 *)(v57 + 16 * ((*(_QWORD *)(v56 + 24) - v57) >> 4));
  stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v84, *(_QWORD *)(v56 + 16), v58);
  if ( v59 != v62 )
  {
    v89 = v84;
    v90 = v85;
    stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v89, v61);
    v84 = v89;
    v85 = v90;
    std::move<std::move_iterator<CCpuClipAntialiasSinkContext::SinkEntry *>,stdext::checked_array_iterator<CCpuClipAntialiasSinkContext::SinkEntry *>>(
      (__int64)&v89,
      (__int64 *)(v57 + 432 * v59),
      v60,
      &v84);
  }
  v63 = (CCpuClipAntialiasSinkContext::SinkEntry *)(v60 - 54);
  do
  {
    CCpuClipAntialiasSinkContext::SinkEntry::~SinkEntry(v63);
    v63 = (CCpuClipAntialiasSinkContext::SinkEntry *)((char *)v63 + 432);
  }
  while ( v63 != (CCpuClipAntialiasSinkContext::SinkEntry *)v60 );
  *(_QWORD *)(v56 + 24) -= 432LL;
  v4 = v102;
  v6 = v94;
  v5 = v103;
LABEL_55:
  v64 = *((_QWORD *)v4 + 243);
  v65 = 0xCCCCCCCCCCCCCCCDuLL * ((*((_QWORD *)v4 + 244) - v64) >> 3);
  v66 = 0xCCCCCCCCCCCCCCCDuLL * ((*((_QWORD *)v4 + 244) - v64 - 40) >> 3) + 1;
  if ( v66 > v65 )
  {
    goto LABEL_83;
  }
  v67 = (__int64 *)(v64 + 8 * ((*((_QWORD *)v4 + 244) - v64) >> 3));
  stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v84, *((_QWORD *)v4 + 243), v65);
  if ( v66 != v69 )
  {
    v89 = v84;
    v90 = v85;
    stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v89, v68);
    v84 = v89;
    v85 = v90;
    std::move<std::move_iterator<CScopedClipStack::CpuClipStackState *>,stdext::checked_array_iterator<CScopedClipStack::CpuClipStackState *>>(
      (__int64)&v89,
      (__int64 *)(v64 + 40 * v66),
      v67,
      &v84);
  }
  v70 = v67 - 5;
  do
  {
    if ( *((_BYTE *)v70 + 8) && *v70 )
    {
      (**(void (__fastcall ***)(__int64, __int64))*v70)(*v70, 1LL);
    }
    *v70 = 0LL;
    *((_BYTE *)v70 + 8) = 0;
    v70 += 5;
  }
  while ( v70 != v67 );
  *((_QWORD *)v4 + 244) -= 40LL;
  --*(_QWORD *)(*((_QWORD *)v4 + 1) - 176LL);
  v71 = *((_QWORD *)v4 + 1);
  if ( v71 != *(_QWORD *)v4 && *(_QWORD *)(v71 - 176) )
  {
    v72 = (unsigned __int64)v6 > *(_QWORD *)(*((_QWORD *)v4 + 244) - 24LL);
  }
  else
  {
    v72 = v6 != 0;
  }
  *v5 = v72;
  v73 = *((_DWORD *)v4 + 600);
  if ( v73 )
  {
    *((_DWORD *)v4 + 600) = v73 - 1;
  }
  --*(_QWORD *)(*((_QWORD *)v4 + 1) - 168LL);
}
