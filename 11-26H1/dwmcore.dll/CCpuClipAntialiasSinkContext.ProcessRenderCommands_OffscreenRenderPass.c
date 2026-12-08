/*
 * XREFs of ?ProcessRenderCommands_OffscreenRenderPass@CCpuClipAntialiasSinkContext@@AEAAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@PEBV?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 * Callers:
 *     ?FlushDrawList@CCpuClipAntialiasSinkContext@@QEAAJPEAVCDrawingContext@@I@Z
 *     ?PopCpuClip@CDrawingContext@@AEAAXXZ
 *     ?PopCpuClipFromScope@CScopedClipStack@@QEAAXPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$emplace@PEAVCCpuClipAntialiasDrawListEntry@@MW4Enum@BlendMode@@$$T$$T_N_N@?$vector_facade@USinkRenderParameters@CCpuClipAntialiasSinkContext@@V?$buffer_impl@USinkRenderParameters@CCpuClipAntialiasSinkContext@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@USinkRenderParameters@CCpuClipAntialiasSinkContext@@@1@V?$basic_iterator@$$CBUSinkRenderParameters@CCpuClipAntialiasSinkContext@@@1@PEAVCCpuClipAntialiasDrawListEntry@@MW4Enum@BlendMode@@$$T3_N4@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VIBitmapResource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$expandable_buffer_base@PEAVCOverlayContext@@$01@detail@@QEAA@XZ
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCSurfaceDrawListBrush@@U?$default_delete@VCSurfaceDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1?$vector_facade@UD2D_RECT_F@@V?$buffer_impl@UD2D_RECT_F@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??4?$com_ptr_t@VCDeviceTexture@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCDeviceTexture@@@Z
 *     ??_GCBatchCommand@@QEAAPEAXI@Z
 *     ??R?$default_delete@VCBatchCommand@@@std@@QEBAXPEAVCBatchCommand@@@Z
 *     ??R?$default_delete@VCSurfaceDrawListBrush@@@std@@QEBAXPEAVCSurfaceDrawListBrush@@@Z
 *     ??R?$default_delete@VUVData@CCpuClipAntialiasSink@@@std@@QEBAXPEAVUVData@CCpuClipAntialiasSink@@@Z
 *     ?allocate@?$allocator@U?$_List_node@UBounds@CCpuClipAntialiasSink@@PEAX@std@@@std@@QEAAPEAU?$_List_node@UBounds@CCpuClipAntialiasSink@@PEAX@2@_K@Z
 *     ?ApplyRenderStateInternal@CDrawingContext@@AEAAJ_N@Z
 *     ?CalcBoundingRect@CCpuClipAntialiasSink@@QEBAXW4TemplateID@1@AEBUBounds@1@PEAUD2D_RECT_F@@@Z
 *     ?clear_region@?$vector_facade@UD2D_RECT_F@@V?$buffer_impl@UD2D_RECT_F@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?ComputeRectangleTransform@D2DMatrixHelper@@YA_NAEBUD2D_RECT_F@@0PEAUD2D_MATRIX_3X2_F@@@Z
 *     ?Create@CCpuClipAntialiasDrawListEntry@@SAJAEBUCpuClipAntialiasEntryParams@@$$QEAV?$unique_ptr@VUVData@CCpuClipAntialiasSink@@U?$default_delete@VUVData@CCpuClipAntialiasSink@@@std@@@std@@PEAPEAV1@@Z
 *     ?CreateBatchCommand@CDrawListBatchManager@@QEAAJPEAPEAVCBatchCommand@@@Z
 *     ?CreateRenderingEffect@CCommonRenderingEffectFactory@@UEAAJV?$span@PEBVCDrawListBrush@@$0?0@gsl@@PEAPEAVCRenderingEffect@@@Z
 *     ?CreateUVData@CCpuClipAntialiasSink@@QEBAXW4TemplateID@1@AEBUBounds@1@_KIV?$span@$$CBUPrimitiveUVDesc@@$0?0@gsl@@PEAPEAVUVData@1@@Z
 *     ?CreateWithContentRect@CSurfaceDrawListBrush@@SAJAEBVCDrawListBitmap@@USamplerMode@@AEBUD2D_RECT_F@@PEAPEAV1@@Z
 *     ?Get2DScaleDimensionsWithPerspective@CMILMatrix@@QEBA_NPEAM0PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?InitializeForRendering@CBatchCommand@@QEAAXPEAVCDrawListEntry@@W4Enum@BlendMode@@MAEBVCMILMatrix@@_N@Z
 *     ?InternalAddRef@?$ComPtr@UIMessageCallSendHost@@@WRL@Microsoft@@IEBAXXZ
 *     ?PopLayer@CDrawingContext@@QEAAJXZ
 *     ?PushOffScreenRenderingLayer@CDrawingContext@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_F@@VDisplayId@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?Release@?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@UEAAKXZ
 *     ?resize@?$vector_facade@UD2D_RECT_F@@V?$buffer_impl@UD2D_RECT_F@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetProduct@Matrix3x2F@D2D1@@QEAAXAEBV12@0@Z
 *     ?SubmitRenderCommand@CD2DContext@@QEAAJ$$QEAV?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@PEAVCHwLightCollectionBuffer@@PEAVClipPlaneInfoRef@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ceilf_0
 *     gsl::final_action__ShadowHelpers::GenerateMaskIntermediate_::_8_::_lambda_1___::_final_action__ShadowHelpers::GenerateMaskIntermediate_::_8_::_lambda_1___
 *     memset_0
 */

__int64 __fastcall CCpuClipAntialiasSinkContext::ProcessRenderCommands_OffscreenRenderPass(
        __int64 a1,
        CDrawingContext *a2,
        unsigned int a3,
        __int64 **a4,
        __int64 *a5)
{
  __int64 *v6; // r15
  __int64 **v8; // r12
  __int64 v9; // rdx
  __int64 *v10; // r14
  __int64 v11; // r8
  unsigned __int64 v12; // rdx
  float v13; // xmm0_4
  float v14; // xmm6_4
  unsigned int v15; // edi
  float *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rbx
  float v19; // xmm15_4
  __int64 v20; // rax
  __int64 v21; // rax
  int v22; // eax
  unsigned int v23; // ebx
  __int64 v24; // rbx
  __int64 v25; // rdi
  __int64 v26; // rax
  float v28; // xmm13_4
  float v29; // xmm14_4
  int v30; // edi
  __int64 v31; // rcx
  CSurfaceDrawListBrush *v32; // rdx
  int v33; // eax
  __int64 v34; // rcx
  unsigned int v35; // edi
  int v36; // eax
  __int64 *v37; // rsi
  __int64 v38; // r8
  __int64 v39; // rdi
  __int64 v40; // rdx
  __int64 v41; // r12
  __int64 *v42; // r15
  float *v43; // r14
  struct D2D_MATRIX_3X2_F *v44; // r9
  int v45; // xmm7_4
  __int64 *v46; // r14
  __int64 *v47; // r15
  float v48; // xmm8_4
  FLOAT bottom; // xmm9_4
  FLOAT right; // xmm10_4
  FLOAT top; // xmm11_4
  FLOAT left; // xmm12_4
  __int64 v53; // rax
  int BatchCommand; // r15d
  CBatchCommand *v55; // rcx
  __int64 v56; // r15
  float v57; // xmm3_4
  int v58; // r8d
  CBatchCommand *v59; // rcx
  volatile signed __int32 *v60; // r8
  _OWORD *v61; // rax
  float v62; // xmm3_4
  float v63; // xmm4_4
  void **v64; // r9
  __int64 v65; // rcx
  void **v66; // r14
  __int64 v67; // xmm0_8
  void *v68; // rcx
  int v69; // eax
  int v70; // eax
  int v71; // r14d
  volatile signed __int32 *v72; // r14
  __int64 *v73; // rdi
  __int64 *v74; // rbx
  __int64 **v75; // rax
  __int64 *v76; // r15
  __int64 **v77; // rcx
  __int64 *v78; // r15
  unsigned __int64 v79; // r15
  char *v80; // rax
  int v81; // ecx
  _QWORD *v82; // rcx
  void **v83; // r14
  __int64 v84; // r8
  volatile signed __int32 *v86; // rcx
  __int64 v87; // r8
  __int64 v88; // rdx
  __int64 v89; // rcx
  __int64 v90; // r8
  __int64 v91; // rcx
  __int64 v92; // r8
  __int64 v93; // r8
  __int64 v94; // rax
  float v95[4]; // [rsp+58h] [rbp-B0h] BYREF
  CBatchCommand *v96; // [rsp+68h] [rbp-A0h] BYREF
  void **v97; // [rsp+70h] [rbp-98h] BYREF
  struct D2D_RECT_F v98; // [rsp+78h] [rbp-90h] BYREF
  volatile signed __int32 *v99; // [rsp+88h] [rbp-80h] BYREF
  CSurfaceDrawListBrush *v100; // [rsp+90h] [rbp-78h] BYREF
  __int64 v101; // [rsp+98h] [rbp-70h] BYREF
  __int64 **v102; // [rsp+A0h] [rbp-68h]
  struct D2D_RECT_F v103; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v104; // [rsp+B8h] [rbp-50h]
  __int128 v105; // [rsp+C0h] [rbp-48h] BYREF
  char v106; // [rsp+D0h] [rbp-38h]
  __int64 v107; // [rsp+D8h] [rbp-30h] BYREF
  __int64 *v108; // [rsp+E0h] [rbp-28h]
  _QWORD *v109; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v110; // [rsp+F0h] [rbp-18h] BYREF
  float v111; // [rsp+100h] [rbp-8h]
  float v112; // [rsp+104h] [rbp-4h]
  void ***v113; // [rsp+108h] [rbp+0h] BYREF
  void **v114; // [rsp+110h] [rbp+8h] BYREF
  __int64 v115; // [rsp+118h] [rbp+10h]
  __int64 *v116; // [rsp+120h] [rbp+18h]
  _BYTE *v117; // [rsp+128h] [rbp+20h] BYREF
  __int64 *v118; // [rsp+130h] [rbp+28h]
  __int64 v119; // [rsp+138h] [rbp+30h]
  struct D2D_RECT_F v120; // [rsp+148h] [rbp+40h] BYREF
  CSurfaceDrawListBrush *v121; // [rsp+158h] [rbp+50h] BYREF
  __int64 v122; // [rsp+160h] [rbp+58h]
  _OWORD *v123; // [rsp+168h] [rbp+60h]
  CDrawingContext *v124; // [rsp+170h] [rbp+68h] BYREF
  char v125; // [rsp+178h] [rbp+70h]
  __int64 v126; // [rsp+188h] [rbp+80h] BYREF
  int v127; // [rsp+190h] [rbp+88h]
  __int64 v128; // [rsp+1B8h] [rbp+B0h]
  __int64 v129; // [rsp+1C0h] [rbp+B8h]
  int v130; // [rsp+1C8h] [rbp+C0h]
  void *v131; // [rsp+1D0h] [rbp+C8h]
  char v132; // [rsp+1D9h] [rbp+D1h]
  FLOAT v133; // [rsp+1E8h] [rbp+E0h] BYREF
  FLOAT v134; // [rsp+1ECh] [rbp+E4h]
  _BYTE v135[12]; // [rsp+1F0h] [rbp+E8h]
  FLOAT v136; // [rsp+1FCh] [rbp+F4h]
  __int128 v137; // [rsp+200h] [rbp+F8h]
  __int64 v138; // [rsp+210h] [rbp+108h]
  float v139; // [rsp+218h] [rbp+110h]
  int v140; // [rsp+21Ch] [rbp+114h]
  int v141; // [rsp+220h] [rbp+118h]
  __int64 v142; // [rsp+224h] [rbp+11Ch]
  float *v143; // [rsp+238h] [rbp+130h] BYREF
  _BYTE *v144; // [rsp+240h] [rbp+138h]
  char *v145; // [rsp+248h] [rbp+140h]
  _BYTE v146[64]; // [rsp+250h] [rbp+148h] BYREF
  char v147; // [rsp+290h] [rbp+188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+390h] [rbp+288h]

  v6 = a5;
  v119 = *((_QWORD *)a2 + 4);
  v8 = a4;
  v9 = a5[1] - *a5;
  v10 = (__int64 *)(*(_QWORD *)(a1 + 16) + 432LL * a3);
  v143 = (float *)v146;
  v144 = v146;
  v108 = v10;
  v102 = a4;
  v116 = a5;
  v145 = &v147;
  detail::vector_facade<D2D_RECT_F,detail::buffer_impl<D2D_RECT_F,4,1,detail::liberal_expansion_policy>>::resize(
    (__int64 *)&v143,
    0xAAAAAAAAAAAAAAABuLL * (v9 >> 2));
  v11 = *a5;
  v12 = 0xAAAAAAAAAAAAAAABuLL * ((v6[1] - *v6) >> 2);
  if ( (v12 & 0x8000000000000000uLL) != 0LL )
  {
    v13 = (float)(int)(v12 & 1 | (v12 >> 1)) + (float)(int)(v12 & 1 | (v12 >> 1));
  }
  else
  {
    v13 = (float)(int)v12;
  }
  v14 = 0.0;
  v15 = 0;
  *(float *)&v97 = v13 + v13;
  if ( v12 )
  {
    v16 = v143;
    v17 = 0LL;
    do
    {
      v18 = 2 * v17;
      CCpuClipAntialiasSink::CalcBoundingRect(*v10, 1u, v11 + 12 * v17, &v16[4 * v17]);
      v16 = v143;
      ++v15;
      v11 = *a5;
      v17 = v15;
      v14 = fmaxf(v14, v143[2 * v18 + 3] - v143[2 * v18 + 1]);
    }
    while ( v15 < 0xAAAAAAAAAAAAAAABuLL * ((a5[1] - *a5) >> 2) );
    v8 = v102;
  }
  v95[0] = 0.0;
  v123 = (_OWORD *)(a1 + 904);
  LODWORD(v96) = 0;
  CMILMatrix::Get2DScaleDimensionsWithPerspective(a1 + 904, v95, (float *)&v96, 0LL);
  v19 = fmaxf(v95[0], *(float *)&v96);
  HIDWORD(v97) = ceilf_0(v19 * v14);
  v20 = *((_QWORD *)a2 + 2);
  v101 = 0LL;
  v21 = (*(__int64 (__fastcall **)(_QWORD *))(v20 + 16))((_QWORD *)a2 + 2);
  LODWORD(v98.right) = 40;
  *(_QWORD *)&v98.left = "DWM CPU-clip antialias sink intermediate";
  v22 = CDrawingContext::PushOffScreenRenderingLayer(
          (__int64)a2,
          (struct CResourceTag *)&v98,
          (unsigned int *)&v97,
          *(_DWORD *)(v21 + 8),
          1,
          &v101);
  v23 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      331LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiassinkcontext.cpp",
      (const char *)(unsigned int)v22);
    if ( v101 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v101 + 16LL))(v101);
    }
    v93 = (v144 - (_BYTE *)v143) >> 4;
    if ( v93 )
    {
      detail::vector_facade<D2D_RECT_F,detail::buffer_impl<D2D_RECT_F,4,1,detail::liberal_expansion_policy>>::clear_region(
        (__int64 *)&v143,
        0LL,
        v93);
    }
    goto LABEL_73;
  }
  v24 = v101;
  v124 = a2;
  v125 = 1;
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v101 + 96LL))(v101, 1LL);
  v106 = 0;
  v105 = 0LL;
  wil::com_ptr_t<CDeviceTexture,wil::err_returncode_policy>::operator=(
    (__int64 *)&v105 + 1,
    (v24 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)v24 >> 64));
  v25 = *((_QWORD *)&v105 + 1);
  LODWORD(v26) = 0;
  if ( *((_QWORD *)&v105 + 1) )
  {
    v26 = *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD, _QWORD **))(**((_QWORD **)&v105 + 1) + 32LL))(
                       *((_QWORD *)&v105 + 1),
                       &v109);
  }
  HIDWORD(v26) = 0;
  v28 = 1.0 / (float)(int)v26;
  if ( v25 )
  {
    v26 = *(_QWORD *)(*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v25 + 32LL))(v25, &v109);
  }
  *(_QWORD *)&v98.left = 0LL;
  v100 = 0LL;
  *(_QWORD *)&v103.right = 0LL;
  *(_QWORD *)&v103.left = &v100;
  LOWORD(v95[0]) = SamplerMode::k_ClampClampLinear;
  LOBYTE(v104) = 1;
  v29 = 1.0 / (float)SHIDWORD(v26);
  BYTE2(v95[0]) = 1;
  *(_QWORD *)&v98.right = v97;
  v120 = v98;
  v30 = CSurfaceDrawListBrush::CreateWithContentRect((__int64 *)&v105, (__int16 *)v95, &v120.left, (__int64)&v103.right);
  if ( (_BYTE)v104 )
  {
    v31 = *(_QWORD *)&v103.right;
    v32 = **(CSurfaceDrawListBrush ***)&v103.left;
    **(_QWORD **)&v103.left = *(_QWORD *)&v103.right;
    if ( v32 )
    {
      std::default_delete<CSurfaceDrawListBrush>::operator()(v31, v32);
    }
  }
  if ( v30 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      348LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiassinkcontext.cpp",
      (const char *)(unsigned int)v30);
    if ( v100 )
    {
      std::default_delete<CSurfaceDrawListBrush>::operator()(v91, v100);
    }
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v105 + 1);
    wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::~com_ptr_t<IBitmapResource,wil::err_returncode_policy>((__int64 *)&v105);
    CDrawingContext::PopLayer(a2);
    if ( v24 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    }
    v92 = (v144 - (_BYTE *)v143) >> 4;
    if ( v92 )
    {
      detail::vector_facade<D2D_RECT_F,detail::buffer_impl<D2D_RECT_F,4,1,detail::liberal_expansion_policy>>::clear_region(
        (__int64 *)&v143,
        0LL,
        v92);
    }
    v23 = v30;
LABEL_73:
    detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>((void **)&v143);
    return v23;
  }
  v121 = v100;
  v107 = 0LL;
  *(_QWORD *)&v98.right = &v121;
  *(_QWORD *)&v98.left = 1LL;
  v33 = CCommonRenderingEffectFactory::CreateRenderingEffect((__int64)&v109, (__int128 *)&v98, &v107);
  v35 = v33;
  if ( v33 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      353LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiassinkcontext.cpp",
      (const char *)(unsigned int)v33);
    std::unique_ptr<CSurfaceDrawListBrush>::~unique_ptr<CSurfaceDrawListBrush>(&v100);
LABEL_101:
    Microsoft::WRL::ComPtr<IMessageCallSendHost>::InternalAddRef(&v107);
    CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v105);
    gsl::final_action__ShadowHelpers::GenerateMaskIntermediate_::_8_::_lambda_1___::_final_action__ShadowHelpers::GenerateMaskIntermediate_::_8_::_lambda_1___((__int64)&v124);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v101);
    detail::vector_facade<D2D_RECT_F,detail::buffer_impl<D2D_RECT_F,4,1,detail::liberal_expansion_policy>>::~vector_facade<D2D_RECT_F,detail::buffer_impl<D2D_RECT_F,4,1,detail::liberal_expansion_policy>>((__int64 *)&v143);
    return v35;
  }
  if ( v100 )
  {
    std::default_delete<CSurfaceDrawListBrush>::operator()(v34, v100);
  }
  v36 = CDrawingContext::ApplyRenderStateInternal(a2, 1);
  v35 = v36;
  if ( v36 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      357LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiassinkcontext.cpp",
      (const char *)(unsigned int)v36);
    goto LABEL_101;
  }
  v37 = *v8;
  v38 = 0LL;
  v39 = v107;
  v95[0] = 0.0;
LABEL_21:
  v37 = (__int64 *)*v37;
  while ( 1 )
  {
    v40 = *v6;
    if ( (unsigned int)v38 >= 0xAAAAAAAAAAAAAAABuLL * ((v6[1] - *v6) >> 2) || v37 == *v8 )
    {
      break;
    }
    v118 = v37;
    v41 = v40 + 12LL * (unsigned int)v38;
    v42 = v37;
    while ( v37 != *v102 && *(float *)(v41 + 8) > *((float *)v37 + 6) && *((float *)v37 + 7) > *(float *)(v41 + 4) )
    {
      v37 = (__int64 *)*v37;
    }
    if ( v37 == v42 )
    {
      v6 = v116;
      v8 = v102;
      goto LABEL_21;
    }
    v43 = &v143[4 * (unsigned int)v38];
    v98.top = 0.0;
    v98.left = (float)(int)v38 + (float)(int)v38;
    v98.right = v98.left + 1.0;
    v98.bottom = ceilf_0((float)(v43[3] - v43[1]) * v19);
    v103 = 0LL;
    v104 = 0LL;
    D2DMatrixHelper::ComputeRectangleTransform((D2DMatrixHelper *)v43, &v98, &v103, v44);
    v45 = HIDWORD(v104);
    v46 = v42;
    v47 = v108;
    v48 = *(float *)&v104;
    bottom = v103.bottom;
    right = v103.right;
    top = v103.top;
    left = v103.left;
    v109 = v108 + 1;
    while ( v46 != v37 )
    {
      v53 = *((unsigned int *)v46 + 4);
      v99 = (volatile signed __int32 *)v47[1];
      v122 = 5 * v53;
      v117 = *(_BYTE **)&v99[10 * v53];
      if ( (*(int (__fastcall **)(_QWORD, CDrawingContext *))(**((_QWORD **)v117 + 3) + 48LL))(
             *((_QWORD *)v117 + 3),
             a2) >= 0 )
      {
        v96 = 0LL;
        *((_QWORD *)&v110 + 1) = 0LL;
        *(_QWORD *)&v110 = &v96;
        LOBYTE(v111) = 1;
        BatchCommand = CDrawListBatchManager::CreateBatchCommand(
                         (CDrawListBatchManager *)(v119 + 24),
                         (struct CBatchCommand **)&v110 + 1);
        if ( LOBYTE(v111) )
        {
          v55 = *(CBatchCommand **)v110;
          *(_QWORD *)v110 = *((_QWORD *)&v110 + 1);
          if ( v55 )
          {
            CBatchCommand::`scalar deleting destructor'(v55);
          }
        }
        if ( BatchCommand < 0 )
        {
          v88 = 405LL;
LABEL_76:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v88,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiassinkcontext.cpp",
            (const char *)(unsigned int)BatchCommand);
          if ( v96 )
          {
            std::default_delete<CBatchCommand>::operator()(v89, v96);
          }
          if ( v39 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 8LL))(v39);
          }
          wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v105 + 1);
          wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::~com_ptr_t<IBitmapResource,wil::err_returncode_policy>((__int64 *)&v105);
          CDrawingContext::PopLayer(a2);
          if ( v24 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
          }
          v90 = (v144 - (_BYTE *)v143) >> 4;
          if ( v90 )
          {
            detail::vector_facade<D2D_RECT_F,detail::buffer_impl<D2D_RECT_F,4,1,detail::liberal_expansion_policy>>::clear_region(
              (__int64 *)&v143,
              0LL,
              v90);
          }
          v23 = BatchCommand;
          goto LABEL_73;
        }
        v56 = v122;
        v142 = 0x28003F800000LL;
        v133 = left;
        v134 = top;
        *(FLOAT *)&v135[8] = right;
        v136 = bottom;
        v57 = *(float *)&v99[2 * v122 + 2];
        v58 = v99[2 * v122 + 3];
        v139 = v48;
        v140 = v45;
        *(_QWORD *)v135 = 0LL;
        v137 = 0LL;
        v138 = 1065353216LL;
        v141 = 0;
        BYTE4(v142) = 8;
        CBatchCommand::InitializeForRendering((__int64)v96, v117, v58, v57, (__int64)&v133, 0);
        v59 = v96;
        v60 = v99;
        *((_DWORD *)v96 + 24) = 1;
        *(_QWORD *)((char *)v59 + 100) = *(__int64 *)((char *)v46 + 20);
        *((_DWORD *)v59 + 27) = *((_DWORD *)v46 + 7);
        v61 = v123;
        *((_OWORD *)v59 + 7) = *v123;
        *((_OWORD *)v59 + 8) = v61[1];
        *((_OWORD *)v59 + 9) = v61[2];
        *((_OWORD *)v59 + 10) = v61[3];
        *((_DWORD *)v59 + 44) = *((_DWORD *)v61 + 16);
        BatchCommand = CD2DContext::SubmitRenderCommand(
                         (CD2DContext *)(v119 + 16),
                         (int **)&v96,
                         *(struct CHwLightCollectionBuffer **)&v60[2 * v56 + 4],
                         0LL);
        if ( BatchCommand < 0 )
        {
          v88 = 421LL;
          goto LABEL_76;
        }
        if ( v96 )
        {
          CBatchCommand::`scalar deleting destructor'(v96);
        }
        v47 = v108;
      }
      v46 = (__int64 *)*v46;
    }
    *(float *)&v110 = v28;
    *((float *)&v110 + 3) = v29;
    v97 = 0LL;
    *(_WORD *)((char *)&v140 + 1) = 0;
    HIBYTE(v140) = 0;
    *(_QWORD *)((char *)&v110 + 4) = 0LL;
    v111 = 0.0 - (float)(v28 * 0.0);
    v112 = 0.0 - (float)(v29 * 0.0);
    D2D1::Matrix3x2F::SetProduct(
      (D2D1::Matrix3x2F *)&v113,
      (const struct D2D1::Matrix3x2F *)&v103,
      (const struct D2D1::Matrix3x2F *)&v110);
    v62 = *(float *)&v113;
    v63 = *((float *)&v113 + 1);
    *(_QWORD *)&v135[4] = v114;
    *(_QWORD *)&v137 = v115;
    v113 = &v97;
    *(_DWORD *)v135 = (_DWORD)v64;
    *(_QWORD *)&v120.right = &v133;
    v136 = *(float *)&v64;
    *((float *)&v137 + 3) = (float)(v98.left + 0.5) * v28;
    *(float *)&v138 = (float)(v98.top + 0.5) * v29;
    v114 = v64;
    LOBYTE(v140) = (_BYTE)v64 + 1;
    LOBYTE(v115) = (_BYTE)v64 + 1;
    *(_QWORD *)&v120.left = (unsigned int)((_DWORD)v64 + 1);
    v65 = *v47;
    *((float *)&v138 + 1) = (float)(v98.right - 0.5) * v28;
    v139 = (float)(v98.bottom - 0.5) * v29;
    v133 = v62;
    v134 = v63;
    DWORD2(v137) = 1065353216;
    CCpuClipAntialiasSink::CreateUVData(
      v65,
      (_DWORD)v64 + 1,
      v41,
      (unsigned int)((_DWORD)v64 + 2),
      (_DWORD)v64 + 1,
      (unsigned __int64 *)&v120,
      &v114);
    if ( (_BYTE)v115 )
    {
      v66 = *v113;
      *v113 = v114;
      if ( v66 )
      {
        std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(v66 + 2);
        operator delete(v66);
      }
    }
    memset_0(&v126, 0, 0x58uLL);
    v67 = *(_QWORD *)v41;
    v127 = 4;
    v126 = v39;
    v68 = *v97;
    v128 = *v47;
    v69 = *(_DWORD *)(v41 + 8);
    v131 = v68;
    v130 = v69;
    v129 = v67;
    v132 = 1;
    v99 = 0LL;
    v70 = CCpuClipAntialiasDrawListEntry::Create((__int64)&v126, (__int64 *)&v97, &v99);
    v71 = v70;
    if ( v70 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        457LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiassinkcontext.cpp",
        (const char *)(unsigned int)v70);
      v86 = v99;
      if ( v99 )
      {
        CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release(v99);
      }
      if ( v97 )
      {
        std::default_delete<CCpuClipAntialiasSink::UVData>::operator()((__int64)v86, v97);
      }
      if ( v39 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 8LL))(v39);
      }
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v105 + 1);
      wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::~com_ptr_t<IBitmapResource,wil::err_returncode_policy>((__int64 *)&v105);
      CDrawingContext::PopLayer(a2);
      if ( v24 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      }
      v87 = (v144 - (_BYTE *)v143) >> 4;
      if ( v87 )
      {
        detail::vector_facade<D2D_RECT_F,detail::buffer_impl<D2D_RECT_F,4,1,detail::liberal_expansion_policy>>::clear_region(
          (__int64 *)&v143,
          0LL,
          v87);
      }
      v23 = v71;
      goto LABEL_73;
    }
    v72 = v99;
    v117 = (_BYTE *)v47[2];
    detail::vector_facade<CCpuClipAntialiasSinkContext::SinkRenderParameters,detail::buffer_impl<CCpuClipAntialiasSinkContext::SinkRenderParameters,10,1,detail::liberal_expansion_policy>>::emplace<CCpuClipAntialiasDrawListEntry *,float,enum BlendMode::Enum,std::nullptr_t,std::nullptr_t,bool,bool>(
      v47 + 1,
      &v124,
      &v117,
      (__int64)v99,
      SLODWORD(FLOAT_1_0));
    v73 = v118;
    v74 = 0LL;
    v75 = (__int64 **)v118[1];
    *v75 = v37;
    v37[1] = (__int64)v75;
    do
    {
      v76 = (__int64 *)*v73;
      std::_Deallocate<16>(v73, 0x20uLL);
      v74 = (__int64 *)((char *)v74 + 1);
      v73 = v76;
    }
    while ( v76 != v37 );
    v77 = v102;
    v78 = v108;
    v39 = v107;
    v118 = v74;
    v102[1] = (__int64 *)((char *)v102[1] - (unsigned __int64)v74);
    v24 = v101;
    v79 = 0xCCCCCCCCCCCCCCCDuLL * ((v78[2] - *v109) >> 3) - 1;
    if ( v77[1] == (__int64 *)0x7FFFFFFFFFFFFFFLL )
    {
      std::_Xlength_error((__int64)"list too long");
    }
    v80 = (char *)std::allocator<std::_List_node<CCpuClipAntialiasSink::Bounds,void *>>::allocate();
    v38 = (unsigned int)++LODWORD(v95[0]);
    *((_DWORD *)v80 + 4) = v79;
    *(_QWORD *)(v80 + 20) = *(_QWORD *)v41;
    v81 = *(_DWORD *)(v41 + 8);
    v8 = v102;
    *((_DWORD *)v80 + 7) = v81;
    v8[1] = (__int64 *)((char *)v8[1] + 1);
    v82 = (_QWORD *)v37[1];
    *(_QWORD *)v80 = v37;
    *((_QWORD *)v80 + 1) = v82;
    v37[1] = (__int64)v80;
    *v82 = v80;
    if ( v72 )
    {
      CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release(v72);
      v38 = LODWORD(v95[0]);
    }
    v83 = v97;
    v6 = v116;
    if ( v97 )
    {
      std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(v97 + 2);
      operator delete(v83);
      v38 = LODWORD(v95[0]);
    }
  }
  if ( v39 )
  {
    (*(void (__fastcall **)(__int64, __int64, __int64, unsigned __int64))(*(_QWORD *)v39 + 8LL))(
      v39,
      v40,
      v38,
      0xAAAAAAAAAAAAAAABuLL);
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v105 + 1);
  wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::~com_ptr_t<IBitmapResource,wil::err_returncode_policy>((__int64 *)&v105);
  CDrawingContext::PopLayer(a2);
  if ( g_LockAndReadCpuClipAntialiasSinkTexture )
  {
    v94 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 144LL))(v24);
    (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v94 + 112LL))(v94, (_QWORD *)a2 + 2);
  }
  if ( v24 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  v84 = (v144 - (_BYTE *)v143) >> 4;
  if ( v84 )
  {
    detail::vector_facade<D2D_RECT_F,detail::buffer_impl<D2D_RECT_F,4,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)&v143,
      0LL,
      v84);
  }
  detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>((void **)&v143);
  return 0LL;
}
