/*
 * XREFs of ?FlushDrawList@CCpuClipAntialiasSinkContext@@QEAAJPEAVCDrawingContext@@I@Z
 * Callers:
 *     ?ApplyDeferredD2DLayersInScope@CScopedClipStack@@QEAAJPEAVCDrawingContext@@@Z
 *     ?FlushAllDeferredClipping@CDrawingContext@@AEAAJXZ
 *     ?PushClippingScope@CDrawingContext@@AEAAJPEBVCVisual@@_N1PEBVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$emplace_back@GGMGM@?$list@UBounds@CCpuClipAntialiasSink@@V?$allocator@UBounds@CCpuClipAntialiasSink@@@std@@@std@@QEAAAEAUBounds@CCpuClipAntialiasSink@@$$QEAG0$$QEAM01@Z
 *     ??$emplace_front@IAEAUBounds@CCpuClipAntialiasSink@@@?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@QEAAAEAUSinkRenderCommand@CCpuClipAntialiasSinkContext@@$$QEAIAEAUBounds@CCpuClipAntialiasSink@@@Z
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ??1?$expandable_buffer_base@PEAVCOverlayContext@@$01@detail@@QEAA@XZ
 *     ?allocate@?$allocator@U?$_List_node@UBounds@CCpuClipAntialiasSink@@PEAX@std@@@std@@QEAAPEAU?$_List_node@UBounds@CCpuClipAntialiasSink@@PEAX@2@_K@Z
 *     ?clear@?$vector_facade@USinkRenderParameters@CCpuClipAntialiasSinkContext@@V?$buffer_impl@USinkRenderParameters@CCpuClipAntialiasSinkContext@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?clear_region@?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?ProcessRenderCommands_OffscreenRenderPass@CCpuClipAntialiasSinkContext@@AEAAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@PEBV?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?ProcessRenderCommands_RenderPass@CCpuClipAntialiasSinkContext@@AEBAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@@Z
 *     ?reserve_region@?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUBounds@CCpuClipAntialiasSink@@_K0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     std::_List_val_std::_List_simple_types_CCpuClipAntialiasSinkContext::SinkRenderCommand___::_Sort__CCpuClipAntialiasSinkContext::ProcessRenderCommands_OverlapPass_::_18_::_lambda_2___
 *     std::_List_val_std::_List_simple_types_CCpuClipAntialiasSinkContext::SinkRenderCommand___::_Sort__CCpuClipAntialiasSinkContext::ProcessRenderCommands_OverlapPass_::_2_::_lambda_1___
 */

__int64 __fastcall CCpuClipAntialiasSinkContext::FlushDrawList(
        CCpuClipAntialiasSinkContext *this,
        struct CDrawingContext *a2,
        unsigned int a3)
{
  __int64 v3; // rsi
  CCpuClipAntialiasSinkContext *v4; // rdi
  __int64 *v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rdi
  float *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  float *v11; // r12
  __int64 v12; // r14
  int v13; // r15d
  __int64 v14; // r13
  __int64 v15; // rdi
  float *v16; // rbx
  __int64 v17; // rax
  float v18; // xmm6_4
  float v19; // xmm7_4
  float *v20; // rax
  float **v21; // rcx
  float *v22; // rax
  int v23; // xmm0_4
  float **v24; // rcx
  float *v25; // rdi
  float *v26; // rcx
  float *v27; // rbx
  __int64 v28; // r8
  float **v29; // rcx
  unsigned __int64 v30; // rax
  float v31; // xmm1_4
  __m128i v32; // xmm0
  float *v33; // rbx
  __int64 v34; // xmm6_8
  unsigned int v35; // edi
  float v36; // xmm2_4
  _DWORD *v37; // rax
  _DWORD *v38; // rax
  __int64 v39; // r8
  __int64 v40; // rdx
  CDrawingContext *v41; // r14
  CCpuClipAntialiasSinkContext *v42; // rbx
  int v43; // eax
  unsigned int v44; // edi
  __int64 v45; // r8
  __int64 v46; // r8
  int v47; // eax
  __int64 *v48; // rcx
  _QWORD *v49; // rcx
  _QWORD *v50; // rbx
  __int64 *v52; // rdx
  _QWORD *v53; // rcx
  _QWORD *v54; // rbx
  __int64 v55; // rdx
  unsigned __int64 v56; // r8
  __int64 *v57; // rcx
  _QWORD *v58; // rcx
  _QWORD *v59; // rbx
  __int64 v60; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v61; // [rsp+40h] [rbp-C8h] BYREF
  __int64 *v62; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int64 v63; // [rsp+50h] [rbp-B8h]
  __int64 v64; // [rsp+58h] [rbp-B0h]
  __int64 v65; // [rsp+68h] [rbp-A0h] BYREF
  CCpuClipAntialiasSinkContext *v66; // [rsp+70h] [rbp-98h]
  CDrawingContext *v67; // [rsp+78h] [rbp-90h]
  float *v68; // [rsp+80h] [rbp-88h] BYREF
  __int64 v69; // [rsp+88h] [rbp-80h]
  __int64 v70; // [rsp+98h] [rbp-70h]
  __int64 v71; // [rsp+A0h] [rbp-68h]
  int v72[2]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE *v73; // [rsp+B0h] [rbp-58h]
  char *v74; // [rsp+B8h] [rbp-50h]
  _BYTE v75[48]; // [rsp+C0h] [rbp-48h] BYREF
  char v76; // [rsp+F0h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v3 = a3;
  v4 = this;
  v67 = a2;
  v66 = this;
  if ( !CCommonRegistryData::CpuClipAASinkEnableRender )
  {
LABEL_48:
    detail::vector_facade<CCpuClipAntialiasSinkContext::SinkRenderParameters,detail::buffer_impl<CCpuClipAntialiasSinkContext::SinkRenderParameters,10,1,detail::liberal_expansion_policy>>::clear((__int64 *)(*((_QWORD *)v4 + 2) + 432 * v3 + 8));
    return 0LL;
  }
  v63 = 0LL;
  v5 = (__int64 *)std::allocator<std::_List_node<CCpuClipAntialiasSink::Bounds,void *>>::allocate();
  v6 = 432 * v3;
  *v5 = (__int64)v5;
  v5[1] = (__int64)v5;
  v7 = *((_QWORD *)v4 + 2);
  v71 = 432 * v3;
  v62 = v5;
  v64 = v7;
  v69 = 0LL;
  v8 = (float *)std::allocator<std::_List_node<CCpuClipAntialiasSink::Bounds,void *>>::allocate();
  v68 = v8;
  LODWORD(v65) = 1065353216;
  *(_QWORD *)v8 = v8;
  *((_QWORD *)v8 + 1) = v8;
  v9 = *(_QWORD *)(*(_QWORD *)(432 * v3 + v7) + 32LL);
  if ( v9 )
  {
    v10 = *(_QWORD *)(v9 + 16);
  }
  else
  {
    LOWORD(v10) = 0;
  }
  LODWORD(v60) = (unsigned __int16)v10;
  LODWORD(v61) = 0;
  WORD2(v60) = v3;
  std::list<CCpuClipAntialiasSink::Bounds>::emplace_back<unsigned short,unsigned short,float,unsigned short,float>(
    (__int64 *)&v68,
    (__int16 *)&v60 + 2,
    (unsigned __int16 *)&v60 + 1,
    (float *)&v61,
    (unsigned __int16 *)&v60,
    (float *)&v65,
    v60);
  v11 = v68;
  v12 = v69;
  v13 = -858993459 * ((__int64)(*(_QWORD *)(v6 + v7 + 16) - *(_QWORD *)(v6 + v7 + 8)) >> 3) - 1;
  v14 = 40LL * v13;
  while ( v12 && v13 >= 0 )
  {
    v15 = *(_QWORD *)(v6 + v7 + 8);
    v16 = *(float **)v11;
    v70 = v15;
    v17 = *(_QWORD *)(v15 + v14);
    v65 = v17;
    while ( v16 != v11 )
    {
      v18 = fminf(*(float *)(v17 + 104), v16[6]);
      v19 = fmaxf(*(float *)(v17 + 100), v16[5]);
      LOWORD(v68) = v3;
      *(float *)&v69 = v18;
      *((float *)&v68 + 1) = v19;
      if ( v19 >= v18 )
      {
        goto LABEL_10;
      }
      if ( *(_BYTE *)(v15 + v14 + 32) )
      {
        LODWORD(v61) = v13;
        std::list<CCpuClipAntialiasSinkContext::SinkRenderCommand>::emplace_front<unsigned int,CCpuClipAntialiasSink::Bounds &>(
          &v62,
          (int *)&v61,
          (__int64)&v68);
        v17 = v65;
      }
      if ( *(_BYTE *)(v15 + v14 + 33) )
      {
        if ( v19 > v16[5] )
        {
          if ( v12 == 0x7FFFFFFFFFFFFFFLL )
          {
            goto LABEL_61;
          }
          v20 = (float *)std::allocator<std::_List_node<CCpuClipAntialiasSink::Bounds,void *>>::allocate();
          ++v12;
          v20[5] = v16[5];
          v20[6] = v19;
          *((_WORD *)v20 + 8) = v3;
          v21 = (float **)*((_QWORD *)v16 + 1);
          *(_QWORD *)v20 = v16;
          *((_QWORD *)v20 + 1) = v21;
          *((_QWORD *)v16 + 1) = v20;
          *v21 = v20;
        }
        if ( v16[6] > v18 )
        {
          if ( v12 == 0x7FFFFFFFFFFFFFFLL )
          {
LABEL_61:
            std::_Xlength_error((__int64)"list too long");
          }
          v22 = (float *)std::allocator<std::_List_node<CCpuClipAntialiasSink::Bounds,void *>>::allocate();
          v23 = *((_DWORD *)v16 + 6);
          ++v12;
          v22[5] = v18;
          *((_DWORD *)v22 + 6) = v23;
          *((_WORD *)v22 + 8) = v3;
          v24 = (float **)*((_QWORD *)v16 + 1);
          *(_QWORD *)v22 = v16;
          *((_QWORD *)v22 + 1) = v24;
          *((_QWORD *)v16 + 1) = v22;
          *v24 = v22;
        }
        --v12;
        v25 = *(float **)v16;
        **((_QWORD **)v16 + 1) = *(_QWORD *)v16;
        *(_QWORD *)(*(_QWORD *)v16 + 8LL) = *((_QWORD *)v16 + 1);
        std::_Deallocate<16>(v16, 0x20uLL);
        v17 = v65;
        v16 = v25;
        v15 = v70;
      }
      else
      {
LABEL_10:
        v16 = *(float **)v16;
      }
      if ( *(float *)(v17 + 104) == v18 )
      {
        break;
      }
    }
    v6 = v71;
    --v13;
    v7 = v64;
    v14 -= 40LL;
  }
  **((_QWORD **)v11 + 1) = 0LL;
  v26 = *(float **)v11;
  if ( *(_QWORD *)v11 )
  {
    do
    {
      v27 = *(float **)v26;
      std::_Deallocate<16>(v26, 0x20uLL);
      v26 = v27;
    }
    while ( v27 );
  }
  std::_Deallocate<16>(v11, 0x20uLL);
  if ( !v63 )
  {
LABEL_45:
    v48 = v62;
    *(_QWORD *)v62[1] = 0LL;
    v49 = (_QWORD *)*v48;
    if ( v49 )
    {
      do
      {
        v50 = (_QWORD *)*v49;
        std::_Deallocate<16>(v49, 0x20uLL);
        v49 = v50;
      }
      while ( v50 );
    }
    std::_Deallocate<16>(v62, 0x20uLL);
    v4 = v66;
    goto LABEL_48;
  }
  if ( CCommonRegistryData::CpuClipAASinkEnableIntermediates )
  {
    LOBYTE(v28) = v60;
    *(_QWORD *)v72 = v75;
    v73 = v75;
    v74 = &v76;
    std::_List_val_std::_List_simple_types_CCpuClipAntialiasSinkContext::SinkRenderCommand___::_Sort__CCpuClipAntialiasSinkContext::ProcessRenderCommands_OverlapPass_::_2_::_lambda_1___(
      v62,
      v63,
      v28);
    v29 = (float **)v62;
    v30 = 0LL;
    v31 = FLOAT_3_4028235e38;
    v32 = (__m128i)LODWORD(FLOAT_N3_4028235e38);
    *((float *)&v64 + 1) = FLOAT_3_4028235e38;
    v33 = (float *)*v62;
    LOWORD(v64) = v3;
    v34 = v64;
    v35 = _mm_cvtsi128_si32((__m128i)LODWORD(FLOAT_N3_4028235e38));
    while ( v33 != (float *)v29 )
    {
      v36 = v33[7];
      if ( v36 > v31 && *(float *)v32.m128i_i32 > v33[6] )
      {
        v31 = fminf(v31, v33[6]);
        *(float *)v32.m128i_i32 = fmaxf(*(float *)v32.m128i_i32, v36);
        ++v30;
        *((float *)&v64 + 1) = v31;
        v34 = v64;
        v35 = _mm_cvtsi128_si32(v32);
      }
      else
      {
        if ( v30 > 1 )
        {
          v37 = detail::vector_facade<CCpuClipAntialiasSink::Bounds,detail::buffer_impl<CCpuClipAntialiasSink::Bounds,4,1,detail::liberal_expansion_policy>>::reserve_region(
                  (__int64 *)v72,
                  0xAAAAAAAAAAAAAAABuLL * ((__int64)&v73[-*(_QWORD *)v72] >> 2));
          *(_QWORD *)v37 = v34;
          v37[2] = v35;
          v29 = (float **)v62;
        }
        v35 = *((_DWORD *)v33 + 7);
        v30 = 1LL;
        v34 = *(_QWORD *)(v33 + 5);
        v64 = v34;
        v31 = *((float *)&v34 + 1);
        v32 = _mm_cvtsi32_si128(v35);
      }
      v33 = *(float **)v33;
    }
    if ( v30 > 1 )
    {
      v38 = detail::vector_facade<CCpuClipAntialiasSink::Bounds,detail::buffer_impl<CCpuClipAntialiasSink::Bounds,4,1,detail::liberal_expansion_policy>>::reserve_region(
              (__int64 *)v72,
              0xAAAAAAAAAAAAAAABuLL * ((__int64)&v73[-*(_QWORD *)v72] >> 2));
      *(_QWORD *)v38 = v34;
      v38[2] = v35;
      v29 = (float **)v62;
    }
    v39 = (__int64)v73;
    v40 = *(_QWORD *)v72;
    if ( v73 == *(_BYTE **)v72
      || (LOBYTE(v39) = v60,
          std::_List_val_std::_List_simple_types_CCpuClipAntialiasSinkContext::SinkRenderCommand___::_Sort__CCpuClipAntialiasSinkContext::ProcessRenderCommands_OverlapPass_::_18_::_lambda_2___(
            v29,
            v63,
            v39),
          v39 = (__int64)v73,
          v40 = *(_QWORD *)v72,
          v73 == *(_BYTE **)v72) )
    {
      v42 = v66;
      v41 = v67;
    }
    else
    {
      v41 = v67;
      v42 = v66;
      v43 = CCpuClipAntialiasSinkContext::ProcessRenderCommands_OffscreenRenderPass(
              (__int64)v66,
              v67,
              v3,
              &v62,
              (__int64 *)v72);
      v44 = v43;
      if ( v43 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          127LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiassinkcontext.cpp",
          (const char *)(unsigned int)v43);
        v56 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)&v73[-*(_QWORD *)v72] >> 2);
        if ( v56 )
        {
          detail::vector_facade<CCpuClipAntialiasSink::Bounds,detail::buffer_impl<CCpuClipAntialiasSink::Bounds,4,1,detail::liberal_expansion_policy>>::clear_region(
            (__int64 *)v72,
            v55,
            v56);
        }
        detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>((void **)v72);
        v57 = v62;
        *(_QWORD *)v62[1] = 0LL;
        v58 = (_QWORD *)*v57;
        if ( v58 )
        {
          do
          {
            v59 = (_QWORD *)*v58;
            std::_Deallocate<16>(v58, 0x20uLL);
            v58 = v59;
          }
          while ( v59 );
        }
        goto LABEL_54;
      }
      v39 = (__int64)v73;
      v40 = *(_QWORD *)v72;
    }
    v45 = 0xAAAAAAAAAAAAAAABuLL * ((v39 - v40) >> 2);
    if ( v45 )
    {
      stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v68, v40, v45);
      v73 -= 12 * v46;
    }
    detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>((void **)v72);
  }
  else
  {
    v42 = v66;
    v41 = v67;
  }
  v47 = CCpuClipAntialiasSinkContext::ProcessRenderCommands_RenderPass((__int64)v42, (__int64)v41, v3, &v62);
  v44 = v47;
  if ( v47 >= 0 )
  {
    goto LABEL_45;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    131LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiassinkcontext.cpp",
    (const char *)(unsigned int)v47);
  v52 = v62;
  *(_QWORD *)v62[1] = 0LL;
  v53 = (_QWORD *)*v52;
  if ( *v52 )
  {
    do
    {
      v54 = (_QWORD *)*v53;
      std::_Deallocate<16>(v53, 0x20uLL);
      v53 = v54;
    }
    while ( v54 );
  }
LABEL_54:
  std::_Deallocate<16>(v62, 0x20uLL);
  return v44;
}
