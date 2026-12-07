/*
 * XREFs of ?FlushDrawList@CCpuClipAntialiasSinkContext@@QEAAJPEAVCDrawingContext@@I@Z
 * Callers:
 *     ?ApplyRenderStateInternal@CDrawingContext@@AEAAJ_N@Z
 *     ?PushClippingScope@CDrawingContext@@AEAAJPEBVCVisual@@_N1PEBVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?PushD2DLayer@CDrawingContext@@QEAAJPEBVCVisual@@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAUID2D1Geometry@@PEBUD2D_MATRIX_3X2_F@@M_NI@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??1?$expandable_buffer_base@PEAVCOverlayContext@@$01@detail@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??_GCBatchCommand@@QEAAPEAXI@Z
 *     ??R?$default_delete@VCBatchCommand@@@std@@QEBAXPEAVCBatchCommand@@@Z
 *     ?AddMultipleAndSet@?$DynArray@PEAVCBatchCommand@@$0A@@@QEAAJPEFBQEAVCBatchCommand@@I@Z
 *     ?allocate@?$allocator@U?$_List_node@UBounds@CCpuClipAntialiasSink@@PEAX@std@@@std@@QEAAPEAU?$_List_node@UBounds@CCpuClipAntialiasSink@@PEAX@2@_K@Z
 *     ?AppendRenderCommand@CDrawListEntryBatch@@QEAAJ$$QEAV?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@@Z
 *     ?ApplyRenderStateInternal@CDrawingContext@@AEAAJ_N@Z
 *     ?clear@?$vector_facade@USinkRenderParameters@CCpuClipAntialiasSinkContext@@V?$buffer_impl@USinkRenderParameters@CCpuClipAntialiasSinkContext@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?clear_region@?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?EnsureBeginDraw@CD2DContext@@AEAAXXZ
 *     ?EnsureDrawListBatch@CD2DContext@@IEAAJPEAVCHwLightCollectionBuffer@@PEAVClipPlaneInfoRef@@@Z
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

__int64 __fastcall CCpuClipAntialiasSinkContext::FlushDrawList(
        CCpuClipAntialiasSinkContext *this,
        struct CDrawingContext *a2,
        unsigned int a3)
{
  float *v3; // rdi
  CCpuClipAntialiasSinkContext *v4; // rbx
  _QWORD *v5; // rax
  _QWORD *v6; // r13
  void **v7; // rsi
  __int64 v8; // rax
  unsigned __int16 v9; // bx
  _DWORD *v10; // rax
  __int64 v11; // r15
  _QWORD *v12; // rcx
  int v13; // r14d
  __int64 v14; // r12
  __int64 v15; // rax
  float *v16; // rbx
  float *v17; // rcx
  float v18; // xmm7_4
  float v19; // xmm6_4
  _QWORD *v20; // rcx
  _QWORD *v21; // rbx
  __int64 v22; // r8
  unsigned __int64 v23; // rcx
  _QWORD **v24; // rcx
  _QWORD *v25; // rcx
  _QWORD *v26; // rbx
  __int64 *v28; // rcx
  unsigned __int64 v29; // rax
  float v30; // xmm1_4
  float v31; // xmm0_4
  __int64 v32; // rbx
  __int64 (__fastcall ***v33)(CMILRefCountImpl *); // xmm6_8
  int v34; // edi
  __m128i v35; // xmm2
  float v36; // xmm3_4
  char *v37; // rax
  _BYTE *v38; // rdx
  __int64 v39; // r8
  CCpuClipAntialiasSinkContext *v40; // rbx
  int v41; // eax
  unsigned int v42; // edi
  struct CDrawingContext *v43; // r14
  __int64 v44; // r12
  __int64 v45; // r13
  int v46; // eax
  signed __int32 appended; // esi
  _QWORD *v48; // rbx
  __int64 v49; // rcx
  CCommonRenderingEffect *v50; // rcx
  __int64 (__fastcall *v51)(CCommonRenderingEffect *, struct CDrawingContext *); // rax
  int updated; // eax
  __int64 v53; // r14
  CBatchCommand *v54; // rdi
  unsigned int v55; // eax
  __int64 v56; // rcx
  CBatchCommand *v57; // rcx
  __int64 v58; // r12
  char *v59; // rsi
  CBatchCommand *v60; // rcx
  __int64 v61; // r14
  struct ClipPlaneInfoRef *v62; // rdi
  struct CHwLightCollectionBuffer *v63; // rsi
  __int64 v64; // rdx
  __int64 v65; // r8
  _QWORD **v66; // rcx
  _QWORD *v67; // rcx
  _QWORD *v68; // rbx
  unsigned int v69; // eax
  __int64 v70; // rcx
  CBatchCommand *v71; // rax
  CBatchCommand *v72; // r12
  signed __int32 v73; // eax
  __int64 v74; // rcx
  __int64 v75; // rdx
  unsigned __int64 v76; // r8
  _QWORD **v77; // rcx
  _QWORD *v78; // rcx
  _QWORD *v79; // rbx
  char *v80; // rax
  __int64 v81; // rax
  __int64 v82; // rdx
  __int64 *v83; // rcx
  __int64 v84; // rax
  __int64 *v85; // rcx
  __int64 v86; // rax
  int v87; // xmm0_4
  __int64 *v88; // rcx
  char v89; // [rsp+38h] [rbp-D0h]
  CBatchCommand *v90; // [rsp+40h] [rbp-C8h] BYREF
  void *v91; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int64 v92; // [rsp+50h] [rbp-B8h]
  __int64 v93; // [rsp+58h] [rbp-B0h]
  __int64 (__fastcall ***v94)(CMILRefCountImpl *); // [rsp+60h] [rbp-A8h]
  __int64 v95; // [rsp+70h] [rbp-98h]
  CCpuClipAntialiasSinkContext *v96; // [rsp+78h] [rbp-90h]
  CDrawingContext *v97; // [rsp+80h] [rbp-88h]
  __int64 v98; // [rsp+88h] [rbp-80h]
  CBatchCommand *v99; // [rsp+90h] [rbp-78h] BYREF
  __int64 v100; // [rsp+98h] [rbp-70h]
  int v101[2]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE *v102; // [rsp+B0h] [rbp-58h]
  char *v103; // [rsp+B8h] [rbp-50h]
  _BYTE v104[48]; // [rsp+C0h] [rbp-48h] BYREF
  char v105; // [rsp+F0h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v3 = (float *)a3;
  v4 = this;
  LODWORD(v93) = a3;
  v97 = a2;
  v96 = this;
  if ( !CCommonRegistryData::CpuClipAASinkEnableRender )
  {
LABEL_17:
    detail::vector_facade<CCpuClipAntialiasSinkContext::SinkRenderParameters,detail::buffer_impl<CCpuClipAntialiasSinkContext::SinkRenderParameters,10,1,detail::liberal_expansion_policy>>::clear(*((_QWORD *)v4 + 2) + 8LL + 432LL * (unsigned int)v3);
    return 0LL;
  }
  v92 = 0LL;
  v5 = (_QWORD *)std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
  *v5 = v5;
  v5[1] = v5;
  v6 = (_QWORD *)(*((_QWORD *)v4 + 2) + 432LL * (_QWORD)v3);
  v91 = v5;
  v7 = (void **)std::allocator<std::_List_node<CCpuClipAntialiasSink::Bounds,void *>>::allocate();
  *v7 = v7;
  v7[1] = v7;
  v8 = *(_QWORD *)(*v6 + 32LL);
  if ( v8 )
  {
    v9 = *(_WORD *)(v8 + 16);
  }
  else
  {
    v9 = 0;
  }
  v10 = std::allocator<std::_List_node<CCpuClipAntialiasSink::Bounds,void *>>::allocate();
  v11 = 1LL;
  v10[5] = 0;
  *((_WORD *)v10 + 8) = (_WORD)v3;
  *((float *)v10 + 6) = (float)v9 + 1.0;
  v12 = v7[1];
  *(_QWORD *)v10 = v7;
  *((_QWORD *)v10 + 1) = v12;
  v7[1] = v10;
  *v12 = v10;
  v13 = -858993459 * ((__int64)(v6[2] - v6[1]) >> 3) - 1;
  v14 = 40LL * v13;
  while ( v11 && v13 >= 0 )
  {
    v15 = v6[1];
    v16 = (float *)*v7;
    v95 = v15;
    v17 = *(float **)(v14 + v15);
    v90 = (CBatchCommand *)v17;
    do
    {
      if ( v16 == (float *)v7 )
      {
        break;
      }
      v18 = fmaxf(v17[25], v16[5]);
      v19 = fminf(v17[26], v16[6]);
      LOWORD(v94) = (_WORD)v3;
      *((float *)&v94 + 1) = v18;
      if ( v18 >= v19 )
      {
        goto LABEL_10;
      }
      if ( *(_BYTE *)(v14 + v15 + 32) )
      {
        v98 = *(_QWORD *)v91;
        if ( v92 == 0x7FFFFFFFFFFFFFFLL )
        {
          goto LABEL_99;
        }
        v81 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
        v82 = v98;
        *(_QWORD *)(v81 + 20) = v94;
        *(float *)(v81 + 28) = v19;
        *(_DWORD *)(v81 + 16) = v13;
        ++v92;
        v83 = *(__int64 **)(v82 + 8);
        *(_QWORD *)v81 = v82;
        *(_QWORD *)(v81 + 8) = v83;
        *(_QWORD *)(v82 + 8) = v81;
        *v83 = v81;
        v15 = v95;
        v17 = (float *)v90;
      }
      if ( *(_BYTE *)(v14 + v15 + 33) )
      {
        if ( v18 > v16[5] )
        {
          if ( v11 == 0x7FFFFFFFFFFFFFFLL )
          {
            goto LABEL_99;
          }
          v84 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
          ++v11;
          *(float *)(v84 + 20) = v16[5];
          *(float *)(v84 + 24) = v18;
          *(_WORD *)(v84 + 16) = (_WORD)v3;
          v85 = (__int64 *)*((_QWORD *)v16 + 1);
          *(_QWORD *)v84 = v16;
          *(_QWORD *)(v84 + 8) = v85;
          *((_QWORD *)v16 + 1) = v84;
          *v85 = v84;
        }
        if ( v16[6] > v19 )
        {
          if ( v11 == 0x7FFFFFFFFFFFFFFLL )
          {
LABEL_99:
            std::_Xlength_error((__int64)"list too long");
          }
          v86 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
          v87 = *((_DWORD *)v16 + 6);
          ++v11;
          *(float *)(v86 + 20) = v19;
          *(_DWORD *)(v86 + 24) = v87;
          *(_WORD *)(v86 + 16) = (_WORD)v3;
          v88 = (__int64 *)*((_QWORD *)v16 + 1);
          *(_QWORD *)v86 = v16;
          *(_QWORD *)(v86 + 8) = v88;
          *((_QWORD *)v16 + 1) = v86;
          *v88 = v86;
        }
        --v11;
        v3 = *(float **)v16;
        **((_QWORD **)v16 + 1) = *(_QWORD *)v16;
        *(_QWORD *)(*(_QWORD *)v16 + 8LL) = *((_QWORD *)v16 + 1);
        operator delete(v16);
        v15 = v95;
        v16 = v3;
        LODWORD(v3) = v93;
        v17 = (float *)v90;
      }
      else
      {
LABEL_10:
        v16 = *(float **)v16;
      }
    }
    while ( v17[26] != v19 );
    --v13;
    v14 -= 40LL;
  }
  *(_QWORD *)v7[1] = 0LL;
  v20 = *v7;
  if ( *v7 )
  {
    do
    {
      v21 = (_QWORD *)*v20;
      operator delete(v20);
      v20 = v21;
    }
    while ( v21 );
  }
  operator delete(v7);
  v23 = v92;
  if ( !v92 )
  {
    goto LABEL_14;
  }
  if ( CCommonRegistryData::CpuClipAASinkEnableIntermediates )
  {
    LOBYTE(v22) = v89;
    *(_QWORD *)v101 = v104;
    v102 = v104;
    v103 = &v105;
    std::_List_val_std::_List_simple_types_CCpuClipAntialiasSinkContext::SinkRenderCommand___::_Sort__lambda_894843b827d9c4fe3ec8d7f4d554a50c___(
      (__int64 *)v91,
      v92,
      v22);
    v28 = (__int64 *)v91;
    v29 = 0LL;
    v30 = FLOAT_3_4028235e38;
    v31 = FLOAT_N3_4028235e38;
    LOWORD(v94) = (_WORD)v3;
    v32 = *(_QWORD *)v91;
    *((float *)&v94 + 1) = FLOAT_3_4028235e38;
    v33 = v94;
    v34 = _mm_cvtsi128_si32((__m128i)LODWORD(FLOAT_N3_4028235e38));
    while ( (__int64 *)v32 != v28 )
    {
      v35 = (__m128i)*(unsigned int *)(v32 + 28);
      if ( *(float *)v35.m128i_i32 <= v30 || v31 <= *(float *)(v32 + 24) )
      {
        if ( v29 > 1 )
        {
          v80 = detail::vector_facade<CCpuClipAntialiasSink::Bounds,detail::buffer_impl<CCpuClipAntialiasSink::Bounds,4,1,detail::liberal_expansion_policy>>::reserve_region(
                  (const void **)v101,
                  0xAAAAAAAAAAAAAAABuLL * ((__int64)&v102[-*(_QWORD *)v101] >> 2));
          *(_QWORD *)v80 = v33;
          *((_DWORD *)v80 + 2) = v34;
          v28 = (__int64 *)v91;
        }
        v34 = *(_DWORD *)(v32 + 28);
        v29 = 1LL;
        v33 = *(__int64 (__fastcall ****)(CMILRefCountImpl *))(v32 + 20);
        v94 = v33;
        v30 = *((float *)&v33 + 1);
        v31 = *(float *)&v34;
      }
      else
      {
        v36 = *(float *)(v32 + 24);
        if ( v36 <= v30 )
        {
          HIDWORD(v94) = *(_DWORD *)(v32 + 24);
          v30 = v36;
          v33 = v94;
        }
        if ( v31 <= *(float *)v35.m128i_i32 )
        {
          v31 = *(float *)v35.m128i_i32;
          v34 = _mm_cvtsi128_si32(v35);
        }
        ++v29;
      }
      v32 = *(_QWORD *)v32;
    }
    if ( v29 > 1 )
    {
      v37 = detail::vector_facade<CCpuClipAntialiasSink::Bounds,detail::buffer_impl<CCpuClipAntialiasSink::Bounds,4,1,detail::liberal_expansion_policy>>::reserve_region(
              (const void **)v101,
              0xAAAAAAAAAAAAAAABuLL * ((__int64)&v102[-*(_QWORD *)v101] >> 2));
      *(_QWORD *)v37 = v33;
      *((_DWORD *)v37 + 2) = v34;
      v28 = (__int64 *)v91;
    }
    v38 = v102;
    v39 = *(_QWORD *)v101;
    if ( v102 == *(_BYTE **)v101
      || (LOBYTE(v39) = v89,
          std::_List_val_std::_List_simple_types_CCpuClipAntialiasSinkContext::SinkRenderCommand___::_Sort__lambda_0c3994cbe405861b61e36de8c3dd15dd___(
            v28,
            v92,
            v39),
          v38 = v102,
          v39 = *(_QWORD *)v101,
          v102 == *(_BYTE **)v101) )
    {
      v40 = v96;
    }
    else
    {
      v40 = v96;
      v41 = CCpuClipAntialiasSinkContext::ProcessRenderCommands_OffscreenRenderPass(
              (__int64)v96,
              (__m128 *)v97,
              v93,
              (__int64 **)&v91,
              (__int64 *)v101);
      v42 = v41;
      if ( v41 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          127LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiassinkcontext.cpp",
          (const char *)(unsigned int)v41);
        v76 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)&v102[-*(_QWORD *)v101] >> 2);
        if ( v76 )
        {
          detail::vector_facade<CCpuClipAntialiasSink::Bounds,detail::buffer_impl<CCpuClipAntialiasSink::Bounds,4,1,detail::liberal_expansion_policy>>::clear_region(
            (__int64 *)v101,
            v75,
            v76);
        }
        detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>((void **)v101);
        v77 = (_QWORD **)v91;
        **((_QWORD **)v91 + 1) = 0LL;
        v78 = *v77;
        if ( v78 )
        {
          do
          {
            v79 = (_QWORD *)*v78;
            std::_Deallocate<16,0>(v78, 0x20uLL);
            v78 = v79;
          }
          while ( v79 );
        }
        std::_Deallocate<16,0>(v91, 0x20uLL);
        return v42;
      }
      v38 = v102;
      v39 = *(_QWORD *)v101;
    }
    if ( 0xAAAAAAAAAAAAAAABuLL * ((__int64)&v38[-v39] >> 2) )
    {
      v102 = &v38[-4 * ((__int64)&v38[-v39] >> 2)];
    }
    detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>((void **)v101);
    v23 = v92;
    LODWORD(v3) = v93;
  }
  else
  {
    v40 = v96;
  }
  v43 = v97;
  v44 = *((_QWORD *)v97 + 5);
  v45 = *((_QWORD *)v40 + 2) + 432LL * (unsigned int)v3;
  v95 = v44;
  if ( !v23 )
  {
LABEL_14:
    v24 = (_QWORD **)v91;
    **((_QWORD **)v91 + 1) = 0LL;
    v25 = *v24;
    if ( v25 )
    {
      do
      {
        v26 = (_QWORD *)*v25;
        operator delete(v25);
        v25 = v26;
      }
      while ( v26 );
    }
    operator delete(v91);
    v4 = v96;
    goto LABEL_17;
  }
  v46 = CDrawingContext::ApplyRenderStateInternal(v97, 1);
  appended = v46;
  if ( v46 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      501LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiassinkcontext.cpp",
      (const char *)(unsigned int)v46);
    goto LABEL_60;
  }
  v48 = v91;
  while ( 1 )
  {
    do
    {
      v48 = (_QWORD *)*v48;
      if ( v48 == v91 )
      {
        LODWORD(v3) = v93;
        goto LABEL_14;
      }
      v49 = 5LL * *((unsigned int *)v48 + 4);
      v98 = *(_QWORD *)(v45 + 8);
      v100 = v49;
      v94 = *(__int64 (__fastcall ****)(CMILRefCountImpl *))(v98 + 8 * v49);
      v50 = (CCommonRenderingEffect *)v94[3];
      v51 = *(__int64 (__fastcall **)(CCommonRenderingEffect *, struct CDrawingContext *))(*(_QWORD *)v50 + 48LL);
      if ( v51 == CCommonRenderingEffect::UpdateBitmaps )
      {
        updated = CCommonRenderingEffect::UpdateBitmaps(v50, v43);
      }
      else if ( v51 == CBrushRenderingEffect::UpdateBitmaps )
      {
        updated = CBrushRenderingEffect::UpdateBitmaps(v50, v43);
      }
      else
      {
        updated = v51(v50, v43);
      }
    }
    while ( updated < 0 );
    v90 = 0LL;
    v53 = v44 + 64;
    v54 = 0LL;
    appended = 0;
    if ( !*(_DWORD *)(v44 + 88) )
    {
      v71 = (CBatchCommand *)MIDL_user_allocate(0xB8uLL);
      v72 = v71;
      if ( !v71 )
      {
        appended = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x15Eu, 0LL);
        goto LABEL_48;
      }
      *(_DWORD *)v71 = 0;
      v99 = v71;
      v73 = DynArray<CBatchCommand *,0>::AddMultipleAndSet(v53, &v99, 1u);
      appended = v73;
      if ( v73 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v73, 0x160u, 0LL);
        std::default_delete<CBatchCommand>::operator()(v74, v72);
        goto LABEL_48;
      }
    }
    v55 = *(_DWORD *)(v53 + 32);
    v56 = (unsigned int)(*(_DWORD *)(v53 + 24) - 1);
    if ( v55 >= (unsigned int)v56 )
    {
      v55 = *(_DWORD *)(v53 + 24) - 1;
    }
    v54 = *(CBatchCommand **)(*(_QWORD *)v53 + 8 * v56);
    *(_DWORD *)(v53 + 32) = v55;
    *(_DWORD *)(v53 + 24) = v56;
LABEL_48:
    v57 = v90;
    v90 = v54;
    if ( v57 )
    {
      CBatchCommand::`scalar deleting destructor'(v57);
      v54 = v90;
    }
    if ( appended < 0 )
    {
      break;
    }
    v58 = v100;
    v59 = (char *)v96 + 904;
    CBatchCommand::InitializeForRendering(
      (__int64)v54,
      v94,
      *(_DWORD *)(v98 + 8 * v100 + 12),
      *(float *)(v98 + 8 * v100 + 8),
      (__int64)v96 + 904,
      0);
    v60 = v90;
    v61 = v95;
    *((_DWORD *)v90 + 24) = 0;
    *(_QWORD *)((char *)v60 + 100) = *(_QWORD *)((char *)v48 + 20);
    *((_DWORD *)v60 + 27) = *((_DWORD *)v48 + 7);
    *((_OWORD *)v60 + 7) = *(_OWORD *)v59;
    *((_OWORD *)v60 + 8) = *((_OWORD *)v59 + 1);
    *((_OWORD *)v60 + 9) = *((_OWORD *)v59 + 2);
    *((_OWORD *)v60 + 10) = *((_OWORD *)v59 + 3);
    *((_DWORD *)v60 + 44) = *((_DWORD *)v59 + 16);
    v62 = *(struct ClipPlaneInfoRef **)(v98 + 8 * v58 + 24);
    v63 = *(struct CHwLightCollectionBuffer **)(v98 + 8 * v58 + 16);
    CD2DContext::EnsureBeginDraw((CD2DContext *)(v61 + 16), v64, v65);
    appended = CD2DContext::EnsureDrawListBatch((CD2DContext *)(v61 + 16), v63, v62);
    if ( appended < 0 )
    {
      v69 = 519;
      goto LABEL_67;
    }
    appended = CDrawListEntryBatch::AppendRenderCommand(
                 *(_QWORD **)(v61 + 152),
                 (__int64 (__fastcall *)(CMILRefCountImpl *))&v90);
    if ( appended < 0 )
    {
      v69 = 522;
LABEL_67:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, appended, v69, 0LL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        536LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiassinkcontext.cpp",
        (const char *)(unsigned int)appended);
      if ( v90 )
      {
        std::default_delete<CBatchCommand>::operator()(v70, v90);
      }
      goto LABEL_60;
    }
    if ( v90 )
    {
      CBatchCommand::`scalar deleting destructor'(v90);
    }
    v44 = v95;
    v43 = v97;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    520LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiassinkcontext.cpp",
    (const char *)(unsigned int)appended);
  if ( v90 )
  {
    CBatchCommand::`scalar deleting destructor'(v90);
  }
LABEL_60:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    131LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiassinkcontext.cpp",
    (const char *)(unsigned int)appended);
  v66 = (_QWORD **)v91;
  **((_QWORD **)v91 + 1) = 0LL;
  v67 = *v66;
  if ( v67 )
  {
    do
    {
      v68 = (_QWORD *)*v67;
      operator delete(v67);
      v67 = v68;
    }
    while ( v68 );
  }
  operator delete(v91);
  return (unsigned int)appended;
}
