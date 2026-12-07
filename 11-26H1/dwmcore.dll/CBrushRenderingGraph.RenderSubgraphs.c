/*
 * XREFs of ?RenderSubgraphs@CBrushRenderingGraph@@QEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEBVCDrawListBrush@@IPEAVCDrawListCache@@@Z
 * Callers:
 *     ?GenerateDrawList@CBrush@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CProjectedShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ??$_Reallocate@$0A@@?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@AEAAXAEA_K@Z
 *     ??$emplace_back@$$T@?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@QEAAAEAUEffectInput@@$$QEA$$T@Z
 *     ??0CCachedImageProducer@@IEAA@XZ
 *     ??0EffectInput@@QEAA@XZ
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VIBitmapResource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1EffectInput@@QEAA@XZ
 *     ??4CDrawListBitmap@@QEAAAEAV0@$$QEAV0@@Z
 *     ??4CDrawListBitmap@@QEAAAEAV0@AEBV0@@Z
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 *     ?_Tidy@?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@AEAAXXZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?CleanupEffectStage@CBrushRenderingGraph@@KAXPEAUEffectStage@@@Z
 *     ?GatherEffectInputs@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAV?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@@Z
 *     ?Get2DScaleDimensionsWithPerspective@Matrix3x3@@QEBA_NPEAM0PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetCurrentVisual@CDrawingContext@@QEBAPEAVCVisual@@XZ
 *     ?GetInputBrushParameters@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@IIPEAUEffectInput@@@Z
 *     ?Initialize@CEffectIntermediateProducer@@QEAAXPEAVIBitmapRealization@@@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@VIBitmapResource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?Is2DAffineOrNaN@CMILMatrix@@QEBA_N_N@Z
 *     ?RenderSubgraphToIntermediateInternal@CBrushRenderingGraph@@IEBAJPEBVCRenderingTechnique@@PEAVCDrawingContext@@AEBUIntermediateConfigurationInputs@1@AEBV?$span@$$CBUEffectInput@@$0?0@gsl@@AEBV?$span@UEffectInput@@$0?0@6@@Z
 *     ?RequiresWrapping@EffectInput@@SA_NAEBU1@@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateDrawListCache@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@PEBVCDrawListBrush@@PEAUEffectStage@@IPEAVCDrawListCache@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     gsl::final_action__CBrushRenderingGraph::RenderSubgraphs_::_2_::_lambda_1___::_final_action__CBrushRenderingGraph::RenderSubgraphs_::_2_::_lambda_1___
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 *     sqrtf_0
 */

__int64 __fastcall CBrushRenderingGraph::RenderSubgraphs(
        CBrushRenderingGraph *this,
        struct CDrawingContext *a2,
        const struct D2D_SIZE_F *a3,
        const struct CDrawListBrush *a4,
        unsigned int a5,
        struct CDrawListCache *a6)
{
  struct CDrawingContext *v7; // r12
  FLOAT width; // xmm2_4
  __int64 v10; // r14
  FLOAT height; // xmm3_4
  bool v12; // zf
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rax
  __m128i v16; // xmm1
  __m128i v17; // xmm0
  __m128i v18; // xmm1
  float v19; // xmm6_4
  float v20; // xmm0_4
  int v21; // eax
  int InputBrushParameters; // ebx
  __int64 v23; // rax
  __int64 v24; // r13
  __int64 v25; // rbx
  __int64 v26; // rax
  EffectInput *v27; // rbx
  __int64 v28; // rax
  __int64 v29; // rdi
  __int64 v30; // rsi
  unsigned int v31; // r14d
  __int64 v32; // r10
  __int64 v33; // rsi
  __int64 v34; // rax
  __int64 v35; // rcx
  char *v36; // r8
  unsigned __int64 v37; // rdx
  __int64 *v38; // r12
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // r14
  CCachedImageProducer *v41; // rax
  CCachedImageProducer *v42; // rbx
  struct CVisual *v43; // rax
  void (__fastcall *v44)(__int64, _BYTE *); // rbx
  volatile signed __int32 *v45; // rbx
  __int64 v46; // rcx
  unsigned __int64 v47; // rax
  unsigned __int64 v48; // rbx
  __int64 v49; // rcx
  __int64 v50; // r12
  __int64 v51; // rcx
  __int64 v52; // r12
  char v53; // cl
  int updated; // eax
  EffectInput *v55; // rbx
  __int64 v57; // rdx
  EffectInput *v58; // rsi
  __int64 v59; // rdx
  unsigned int v60; // [rsp+38h] [rbp-D0h]
  __int64 v61; // [rsp+40h] [rbp-C8h] BYREF
  CDrawingContext *v62; // [rsp+48h] [rbp-C0h]
  unsigned __int64 v63; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v64; // [rsp+58h] [rbp-B0h]
  _BYTE v65[20]; // [rsp+60h] [rbp-A8h] BYREF
  __int32 v66; // [rsp+74h] [rbp-94h]
  __int64 v67; // [rsp+78h] [rbp-90h]
  __int32 v68; // [rsp+80h] [rbp-88h]
  unsigned int v69; // [rsp+88h] [rbp-80h]
  __int64 v70; // [rsp+90h] [rbp-78h]
  struct CVisual *CurrentVisual; // [rsp+98h] [rbp-70h]
  __int64 v72; // [rsp+A0h] [rbp-68h] BYREF
  FLOAT v73; // [rsp+A8h] [rbp-60h]
  FLOAT v74; // [rsp+ACh] [rbp-5Ch]
  __m128i si128; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v76; // [rsp+C8h] [rbp-40h]
  __m128i v77; // [rsp+D8h] [rbp-30h]
  __m128i v78; // [rsp+E8h] [rbp-20h]
  int v79; // [rsp+F8h] [rbp-10h]
  __int128 v80; // [rsp+108h] [rbp+0h] BYREF
  __int64 v81; // [rsp+118h] [rbp+10h]
  struct D2D_SIZE_F v82[2]; // [rsp+120h] [rbp+18h] BYREF
  __int128 v83; // [rsp+130h] [rbp+28h]
  _BOOL8 v84; // [rsp+140h] [rbp+38h]
  int v85[2]; // [rsp+148h] [rbp+40h] BYREF
  __int64 v86; // [rsp+150h] [rbp+48h]
  __int128 v87; // [rsp+158h] [rbp+50h] BYREF
  __int64 v88; // [rsp+168h] [rbp+60h]
  __int64 v89; // [rsp+170h] [rbp+68h]
  struct CDrawListCache *v90; // [rsp+178h] [rbp+70h]
  struct CDrawListBrush *v91; // [rsp+180h] [rbp+78h]
  __int64 *v92; // [rsp+188h] [rbp+80h] BYREF
  char v93; // [rsp+190h] [rbp+88h]
  __int64 v94; // [rsp+198h] [rbp+90h] BYREF
  char v95[448]; // [rsp+1A0h] [rbp+98h] BYREF
  char v96; // [rsp+360h] [rbp+258h] BYREF
  void *retaddr; // [rsp+3D0h] [rbp+2C8h]

  v91 = a4;
  v7 = a2;
  v62 = a2;
  v90 = a6;
  if ( *((_BYTE *)this + 200) )
  {
    ModuleFailFastForHRESULT(0x88980085, retaddr);
  }
  width = a3->width;
  v10 = (unsigned int)(*((_DWORD *)this + 42) - 1);
  height = a3->height;
  v12 = *((_BYTE *)a6 + 86) == 0;
  v13 = *((_DWORD *)a2 + 72);
  v82[1] = 0LL;
  v84 = v12;
  v82[0].width = width;
  v82[0].height = height;
  v69 = v10;
  v79 = 0;
  v83 = 0LL;
  if ( v13 )
  {
    v14 = (unsigned int)(v13 - 1);
    v15 = *((_QWORD *)a2 + 35);
    v16 = *(__m128i *)(68 * v14 + v15 + 16);
    si128 = *(__m128i *)(68 * v14 + v15);
    v17 = *(__m128i *)(68 * v14 + v15 + 32);
    v76 = v16;
    v18 = *(__m128i *)(68 * v14 + v15 + 48);
    v79 = *(_DWORD *)(68 * v14 + v15 + 64);
  }
  else
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v17 = _mm_load_si128((const __m128i *)&_xmm);
    v76 = _mm_load_si128((const __m128i *)&_xmm);
    v18 = _mm_load_si128((const __m128i *)&_xmm);
    BYTE1(v79) = BYTE1(v79) & 0xC0 | 0x29;
    LOBYTE(v79) = -86;
  }
  v73 = width;
  v74 = height;
  v78 = v18;
  v77 = v17;
  v72 = 0LL;
  if ( CMILMatrix::Is2DAffineOrNaN((CMILMatrix *)&si128) )
  {
    v19 = sqrtf_0(
            (float)(*(float *)si128.m128i_i32 * *(float *)si128.m128i_i32)
          + (float)(*(float *)&si128.m128i_i32[1] * *(float *)&si128.m128i_i32[1]));
    v20 = sqrtf_0(
            (float)(*(float *)v76.m128i_i32 * *(float *)v76.m128i_i32)
          + (float)(*(float *)&v76.m128i_i32[1] * *(float *)&v76.m128i_i32[1]));
    v82[1].width = v19;
    v82[1].height = v20;
  }
  else
  {
    *(_QWORD *)v65 = si128.m128i_i64[0];
    *(_DWORD *)&v65[8] = si128.m128i_i32[3];
    *(_QWORD *)&v65[12] = v76.m128i_i64[0];
    v67 = v78.m128i_i64[0];
    v66 = v76.m128i_i32[3];
    v68 = v78.m128i_i32[3];
    Matrix3x3::Get2DScaleDimensionsWithPerspective((__int64)v65, (float *)&v82[1], &v82[1].height, (float *)&v72);
  }
  v88 = 0LL;
  v87 = 0LL;
  v21 = CBrushRenderingGraph::GatherEffectInputs(this, v7, a3, (__int64)&v87);
  InputBrushParameters = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)retaddr,
      1036LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\brushrenderinggraph.cpp",
      (const char *)(unsigned int)v21);
LABEL_61:
    std::vector<EffectInput>::_Tidy((__int64)&v87);
    return (unsigned int)InputBrushParameters;
  }
  else
  {
    v23 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)&v87 + 1) - v87) >> 4);
    *(_QWORD *)v85 = v23;
    if ( v23 == -1 )
    {
      goto LABEL_59;
    }
    v86 = v87;
    if ( !(_QWORD)v87 )
    {
      if ( v23 )
      {
        goto LABEL_59;
      }
    }
    v24 = (unsigned int)v10;
    v61 = (unsigned int)v10;
    v81 = 0LL;
    v80 = 0LL;
    if ( (_DWORD)v10 )
    {
      std::vector<EffectInput>::_Reallocate<0>((struct EffectInput **)&v80, &v61);
      v25 = (unsigned int)v10;
      do
      {
        std::vector<EffectInput>::emplace_back<std::nullptr_t>((__int64)&v80);
        --v25;
      }
      while ( v25 );
    }
    v26 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)&v80 + 1) - v80) >> 4);
    v63 = v26;
    if ( v26 == -1 || (v64 = v80) == 0 && v26 )
    {
LABEL_59:
      ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
      __debugbreak();
    }
    v27 = (EffectInput *)v95;
    v28 = *(_QWORD *)(*((_QWORD *)this + 18) + 8 * v10);
    v94 = 0LL;
    v29 = 4LL;
    v30 = 4LL;
    v89 = v28;
    do
    {
      EffectInput::EffectInput(v27);
      v27 = (EffectInput *)((char *)v27 + 112);
      --v30;
    }
    while ( v30 );
    v94 = (unsigned int)v10;
    v92 = &v94;
    v31 = 0;
    v93 = 1;
    while ( 1 )
    {
      v60 = v31;
      if ( v31 >= *(_DWORD *)(v89 + 260) )
      {
        break;
      }
      v32 = *((_QWORD *)this + 18);
      v33 = 112LL * v31;
      v34 = 44LL * v31;
      v35 = *(_QWORD *)(v32 + 8 * v24);
      v36 = &v95[v33];
      v72 = v34;
      if ( *(_BYTE *)(v35 + v34 + 84) )
      {
        v37 = *(unsigned int *)(v35 + v34 + 80);
        if ( v37 >= v63 )
        {
          goto LABEL_59;
        }
        v61 = v64;
        v70 = 112 * v37;
        v38 = (__int64 *)(v64 + 112 * v37);
        if ( !v38[1] )
        {
          InputBrushParameters = CBrushRenderingGraph::RenderSubgraphToIntermediateInternal(
                                   (__int64)this,
                                   *(_QWORD *)(v32 + 8 * v37),
                                   v62,
                                   (struct CBrushRenderingGraph::IntermediateConfigurationInputs *)v82,
                                   (__int64)v85,
                                   &v63);
          if ( InputBrushParameters < 0 )
          {
            v59 = 798LL;
LABEL_63:
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)retaddr,
              v59,
              (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\brushrenderinggraph.cpp",
              (const char *)(unsigned int)InputBrushParameters);
            v57 = 1419LL;
            goto LABEL_53;
          }
          if ( v84 && EffectInput::RequiresWrapping((const struct EffectInput *)v38) )
          {
            v39 = *(unsigned int *)(v61 + v70 + 100);
            if ( v39 >= v63 )
            {
              goto LABEL_59;
            }
            v40 = v64 + 112 * v39;
            if ( v38 == (__int64 *)v40 || EffectInput::RequiresWrapping((const struct EffectInput *)(v64 + 112 * v39)) )
            {
              v70 = *(_QWORD *)(*((_QWORD *)this + 18) + 8LL * *(unsigned int *)(v40 + 100));
              CurrentVisual = CDrawingContext::GetCurrentVisual(v62);
              v41 = (CCachedImageProducer *)MIDL_user_allocate(0x68uLL);
              v61 = (__int64)v41;
              v42 = v41;
              if ( !v41 )
              {
                InputBrushParameters = -2147024882;
                wil::details::in1diag3::Return_Hr(
                  (wil::details::in1diag3 *)retaddr,
                  39LL,
                  (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\effectintermediateproducer.cpp",
                  (const char *)0x8007000ELL);
                v59 = 842LL;
                goto LABEL_63;
              }
              CCachedImageProducer::CCachedImageProducer(v41);
              *((_QWORD *)v42 + 2) = &CWindowBackgroundBitmapProducer::`vftable'{for `IBitmapRealization'};
              v43 = CurrentVisual;
              *(_QWORD *)v42 = &CEffectIntermediateProducer::`vftable'{for `CMILCOMBaseT<IBitmapResource,IBitmapResource,CMilObjectDeleter>'};
              *((_QWORD *)v42 + 9) = v70;
              *((_QWORD *)v42 + 10) = v43;
              *((struct D2D_SIZE_F *)v42 + 11) = v82[0];
              *((struct D2D_SIZE_F *)v42 + 12) = v82[1];
              CMILRefCountImpl::AddReference((CCachedImageProducer *)((char *)v42 + 8));
              CEffectIntermediateProducer::Initialize(
                v42,
                *(__int64 (__fastcall ****)(struct IBitmapRealization *, GUID *, __int64 *))(v40 + 8));
              memset(v65, 0, 17);
              v44 = *(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v42 + 64LL);
              wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v65[8]);
              v44(v61, &v65[8]);
              v45 = (volatile signed __int32 *)v61;
              CurrentVisual = *(struct CVisual **)v65;
              *(_QWORD *)v65 = v61;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 8LL))(v61);
              if ( CurrentVisual )
              {
                (*(void (__fastcall **)(struct CVisual *))(*(_QWORD *)CurrentVisual + 16LL))(CurrentVisual);
              }
              CDrawListBitmap::operator=((__int64 *)v40, (__int64 *)v65);
              wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v65[8]);
              wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::~com_ptr_t<IBitmapResource,wil::err_returncode_policy>((__int64 *)v65);
              if ( v38 != (__int64 *)v40 )
              {
                CDrawListBitmap::operator=(v38, (__int64 *)v40);
              }
              CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease(v45);
            }
            else
            {
              CDrawListBitmap::operator=(v38, (__int64 *)v40);
            }
            v31 = v60;
          }
          v36 = &v95[v33];
        }
      }
      v46 = *(_QWORD *)(*((_QWORD *)this + 18) + 8 * v24);
      v47 = *(unsigned int *)(v46 + v72 + 80);
      if ( *(_BYTE *)(v46 + v72 + 84) )
      {
        if ( v47 >= v63 )
        {
          goto LABEL_59;
        }
        v48 = v64 + 112 * v47;
      }
      else
      {
        if ( v47 >= *(_QWORD *)v85 )
        {
          goto LABEL_59;
        }
        v48 = v86 + 112 * v47;
      }
      v49 = *(_QWORD *)v48;
      v50 = *(_QWORD *)v36;
      *(_QWORD *)v36 = *(_QWORD *)v48;
      if ( v49 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 8LL))(v49);
      }
      if ( v50 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
      }
      v51 = *(_QWORD *)(v48 + 8);
      v52 = *(_QWORD *)&v95[v33 + 8];
      *(_QWORD *)&v95[v33 + 8] = v51;
      if ( v51 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 8LL))(v51);
      }
      if ( v52 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
      }
      v7 = v62;
      v95[v33 + 16] = *(_BYTE *)(v48 + 16);
      *(_OWORD *)&v95[v33 + 24] = *(_OWORD *)(v48 + 24);
      *(_DWORD *)&v95[v33 + 40] = *(_DWORD *)(v48 + 40);
      v53 = *(_BYTE *)(v48 + 44);
      v95[v33 + 44] = v53;
      v95[v33 + 45] = *(_BYTE *)(v48 + 45);
      *(_OWORD *)&v95[v33 + 48] = *(_OWORD *)(v48 + 48);
      *(_OWORD *)&v95[v33 + 64] = *(_OWORD *)(v48 + 64);
      *(_OWORD *)&v95[v33 + 80] = *(_OWORD *)(v48 + 80);
      *(_OWORD *)&v95[v33 + 96] = *(_OWORD *)(v48 + 96);
      *(_OWORD *)&v95[v33 + 48] = *(_OWORD *)(v48 + 48);
      if ( !v53 )
      {
        InputBrushParameters = CBrushRenderingGraph::GetInputBrushParameters(
                                 this,
                                 v7,
                                 v82,
                                 v69,
                                 v31,
                                 (struct EffectInput *)&v95[v33]);
        if ( InputBrushParameters < 0 )
        {
          v57 = 1430LL;
LABEL_53:
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)retaddr,
            v57,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\brushrenderinggraph.cpp",
            (const char *)(unsigned int)InputBrushParameters);
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)retaddr,
            1080LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\brushrenderinggraph.cpp",
            (const char *)(unsigned int)InputBrushParameters);
          CBrushRenderingGraph::CleanupEffectStage((struct EffectStage *)&v94);
          v58 = (EffectInput *)&v96;
          do
          {
            v58 = (EffectInput *)((char *)v58 - 112);
            EffectInput::~EffectInput(v58);
            --v29;
          }
          while ( v29 );
LABEL_55:
          std::vector<EffectInput>::_Tidy((__int64)&v80);
          goto LABEL_61;
        }
      }
      ++HIDWORD(v94);
      ++v31;
    }
    updated = CBrushRenderingGraph::UpdateDrawListCache(this, v7, v91, (struct EffectStage *)&v94, a5, v90);
    InputBrushParameters = updated;
    if ( updated < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)retaddr,
        1090LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\brushrenderinggraph.cpp",
        (const char *)(unsigned int)updated);
      gsl::final_action__CBrushRenderingGraph::RenderSubgraphs_::_2_::_lambda_1___::_final_action__CBrushRenderingGraph::RenderSubgraphs_::_2_::_lambda_1___((__int64)&v92);
      `vector destructor iterator'(v95, 112LL, 4LL, (void (__fastcall *)(char *))EffectInput::~EffectInput);
      goto LABEL_55;
    }
    CBrushRenderingGraph::CleanupEffectStage((struct EffectStage *)&v94);
    v55 = (EffectInput *)&v96;
    do
    {
      v55 = (EffectInput *)((char *)v55 - 112);
      EffectInput::~EffectInput(v55);
      --v29;
    }
    while ( v29 );
    std::vector<EffectInput>::_Tidy((__int64)&v80);
    std::vector<EffectInput>::_Tidy((__int64)&v87);
    return 0LL;
  }
}
