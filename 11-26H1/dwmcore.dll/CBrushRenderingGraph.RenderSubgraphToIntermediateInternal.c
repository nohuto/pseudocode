/*
 * XREFs of ?RenderSubgraphToIntermediateInternal@CBrushRenderingGraph@@IEBAJPEBVCRenderingTechnique@@PEAVCDrawingContext@@AEBUIntermediateConfigurationInputs@1@AEBV?$span@$$CBUEffectInput@@$0?0@gsl@@AEBV?$span@UEffectInput@@$0?0@6@@Z
 * Callers:
 *     ?RenderSubgraphs@CBrushRenderingGraph@@QEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEBVCDrawListBrush@@IPEAVCDrawListCache@@@Z
 *     ?RenderSubgraphToIntermediate@CBrushRenderingGraph@@QEBAJPEBVCRenderingTechnique@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@AEBUD2D_VECTOR_2F@@2PEAUEffectInput@@@Z
 *     ?RenderSubgraphToIntermediateInternal@CBrushRenderingGraph@@IEBAJPEBVCRenderingTechnique@@PEAVCDrawingContext@@AEBUIntermediateConfigurationInputs@1@AEBV?$span@$$CBUEffectInput@@$0?0@gsl@@AEBV?$span@UEffectInput@@$0?0@6@@Z
 * Callees:
 *     ??0CCachedImageProducer@@IEAA@XZ
 *     ??0EffectInput@@QEAA@XZ
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VIBitmapResource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ??1EffectInput@@QEAA@XZ
 *     ??4CDrawListBitmap@@QEAAAEAV0@AEBV0@@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?CleanupEffectStage@CBrushRenderingGraph@@KAXPEAUEffectStage@@@Z
 *     ?ConfigureIntermediateFromBackdropInput@CBrushRenderingGraph@@KAXAEBUIntermediateConfigurationInputs@1@PEAUIntermediateConfigurationOutputs@1@@Z
 *     ?ConfigureIntermediateFromInput@CBrushRenderingGraph@@IEBAXAEBUIntermediateConfigurationInputs@1@PEAUIntermediateConfigurationOutputs@1@@Z
 *     ?ExecuteBlur@CRenderingTechnique@@QEAAJPEAVCDrawingContext@@AEBUEffectInput@@AEBUD2D_VECTOR_2F@@PEBUD2D_SIZE_F@@PEAU3@@Z
 *     ?GetCurrentVisual@CDrawingContext@@QEBAPEAVCVisual@@XZ
 *     ?GetInputBrushParameters@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@IIPEAUEffectInput@@@Z
 *     ?Initialize@CEffectIntermediateProducer@@QEAAXPEAVIBitmapRealization@@@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@VIBitmapResource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?IsNoOp@CRenderingTechniqueFragment@@QEBA_NXZ
 *     ?RenderInternalEffect@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@PEAUEffectStage@@AEBUIntermediateConfigurationInputs@1@PEAUEffectInput@@@Z
 *     ?RenderSubgraphToIntermediateInternal@CBrushRenderingGraph@@IEBAJPEBVCRenderingTechnique@@PEAVCDrawingContext@@AEBUIntermediateConfigurationInputs@1@AEBV?$span@$$CBUEffectInput@@$0?0@gsl@@AEBV?$span@UEffectInput@@$0?0@6@@Z
 *     ?RequiresWrapping@EffectInput@@SA_NAEBU1@@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     MIDL_user_allocate
 */

__int64 __fastcall CBrushRenderingGraph::RenderSubgraphToIntermediateInternal(
        __int64 a1,
        __int64 a2,
        struct CDrawingContext *a3,
        struct CBrushRenderingGraph::IntermediateConfigurationInputs *a4,
        __int64 a5,
        unsigned __int64 *a6)
{
  unsigned int v6; // ebx
  _QWORD *v8; // rax
  unsigned int v9; // ecx
  __int64 v10; // rdi
  __int64 v11; // rsi
  EffectInput *v12; // r12
  __int64 v13; // r14
  int v14; // ecx
  __int64 v15; // rax
  __int128 v16; // xmm1
  __int64 v17; // r14
  int v18; // eax
  unsigned int *v19; // rbx
  __int64 v20; // rax
  CBrushRenderingGraph *v21; // rcx
  struct CBrushRenderingGraph::IntermediateConfigurationInputs *v22; // r14
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  int v25; // eax
  unsigned int InputBrushParameters; // ebx
  EffectInput *v27; // rdi
  __int64 v28; // r10
  __int64 v29; // rcx
  __int64 v30; // r12
  __int64 v31; // rax
  __int64 *v32; // r8
  unsigned __int64 v33; // rdx
  __int64 v34; // r14
  unsigned __int64 v35; // rax
  __int64 v36; // r14
  CCachedImageProducer *v37; // rax
  CCachedImageProducer *v38; // rbx
  struct CVisual *v39; // rax
  void (__fastcall *v40)(CCachedImageProducer *, char *); // rbx
  volatile signed __int32 *v41; // rbx
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rax
  unsigned __int64 v46; // rax
  __int64 v47; // rbx
  __int64 v48; // rcx
  __int64 v49; // r14
  __int64 v50; // rcx
  __int64 v51; // r14
  char v52; // cl
  __int64 v53; // rcx
  unsigned __int64 v54; // rax
  __int64 v55; // rbx
  __int64 v56; // rcx
  __int64 v57; // r14
  __int64 v58; // rcx
  __int64 v59; // r14
  EffectInput *v60; // rbx
  __int64 v62; // rdx
  EffectInput *v63; // rdi
  __int64 v64; // rdx
  int v65; // eax
  unsigned int v66; // edi
  EffectInput *v67; // rbx
  __int64 *v68; // r8
  unsigned int v69; // [rsp+30h] [rbp-D0h]
  unsigned int v70; // [rsp+34h] [rbp-CCh]
  __int128 v72; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v73; // [rsp+50h] [rbp-B0h]
  struct D2D_VECTOR_2F v74; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v75; // [rsp+60h] [rbp-A0h]
  int v76[2]; // [rsp+68h] [rbp-98h]
  struct CBrushRenderingGraph::IntermediateConfigurationInputs *v77; // [rsp+70h] [rbp-90h]
  struct CVisual *CurrentVisual; // [rsp+78h] [rbp-88h]
  struct D2D_SIZE_F v79[2]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v80; // [rsp+90h] [rbp-70h]
  __int64 v81; // [rsp+A0h] [rbp-60h]
  CCachedImageProducer *v82; // [rsp+A8h] [rbp-58h]
  __int64 *v83; // [rsp+B0h] [rbp-50h]
  __int64 v84; // [rsp+B8h] [rbp-48h]
  __int64 v85; // [rsp+C0h] [rbp-40h]
  __int64 v86; // [rsp+C8h] [rbp-38h]
  __int128 v87; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v88; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v89[44]; // [rsp+E8h] [rbp-18h] BYREF
  char v90; // [rsp+114h] [rbp+14h]
  _BYTE v91[60]; // [rsp+115h] [rbp+15h]
  char v92; // [rsp+151h] [rbp+51h]
  char v93; // [rsp+2A8h] [rbp+1A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+208h]

  v6 = 0;
  *(_QWORD *)v76 = a5;
  v8 = *(_QWORD **)(a1 + 144);
  v9 = *(_DWORD *)(a1 + 168);
  v77 = a4;
  v84 = a2;
  v70 = 0;
  if ( v9 )
  {
    do
    {
      if ( a2 == *v8 )
      {
        break;
      }
      ++v6;
      ++v8;
    }
    while ( v6 < v9 );
    v70 = v6;
  }
  v75 = v6;
  if ( v6 >= *a6 )
  {
    goto LABEL_89;
  }
  v10 = a6[1] + 112LL * v6;
  CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)v10);
  memset_0((void *)v10, 0, 0x70uLL);
  v11 = 4LL;
  *(_BYTE *)(v10 + 44) = 1;
  *(_BYTE *)(v10 + 104) = 1;
  v12 = (EffectInput *)v89;
  *(_DWORD *)(v10 + 100) = v6;
  v13 = 4LL;
  *(_BYTE *)(v10 + 108) = 1;
  v88 = 0LL;
  do
  {
    EffectInput::EffectInput(v12);
    v12 = (EffectInput *)((char *)v12 + 112);
    --v13;
  }
  while ( v13 );
  v88 = v6;
  v14 = 0;
  v15 = 0LL;
  v16 = *((_OWORD *)v77 + 1);
  *(_OWORD *)&v79[0].width = *(_OWORD *)v77;
  v81 = *((_QWORD *)v77 + 4);
  v80 = (unsigned __int64)v16;
  LOBYTE(v81) = 0;
  while ( 1 )
  {
    v17 = v84;
    v69 = v15;
    if ( (unsigned int)v15 >= *(_DWORD *)(v84 + 260) )
    {
      v18 = *(_DWORD *)(v84 + 264);
      v87 = 0LL;
      if ( (v18 & 1) != 0 )
      {
        v19 = *(unsigned int **)(v84 + 8);
        v20 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v19 + 16LL))(*(_QWORD *)v19);
        (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v20 + 64LL))(v20, v19[4], &v87);
        if ( !v91[0] && !CRenderingTechniqueFragment::IsNoOp(*(CRenderingTechniqueFragment **)(v17 + 8)) )
        {
          v22 = v77;
          v74 = 0LL;
          v72 = (unsigned __int64)v10;
          v23 = *(_OWORD *)v77;
          v73 = 0LL;
          v24 = *((_OWORD *)v77 + 1);
          *(_OWORD *)&v79[0].width = v23;
          *(_QWORD *)&v23 = *((_QWORD *)v77 + 4);
          *((_QWORD *)&v80 + 1) = *((_QWORD *)&v24 + 1);
          *(_QWORD *)&v80 = v89;
          v81 = v23;
          if ( v90 && v92 )
          {
            CBrushRenderingGraph::ConfigureIntermediateFromBackdropInput(
              (const struct CBrushRenderingGraph::IntermediateConfigurationInputs *)v79,
              (struct CBrushRenderingGraph::IntermediateConfigurationOutputs *)&v72);
          }
          else
          {
            CBrushRenderingGraph::ConfigureIntermediateFromInput(
              v21,
              (const struct CBrushRenderingGraph::IntermediateConfigurationInputs *)v79,
              (struct CBrushRenderingGraph::IntermediateConfigurationOutputs *)&v72);
          }
          v25 = CRenderingTechnique::ExecuteBlur(
                  *(CRenderingTechnique **)(*(_QWORD *)(a1 + 144) + 8LL * (unsigned int)v88),
                  a3,
                  (const struct EffectInput *)v89,
                  &v74,
                  *((const struct D2D_SIZE_F **)v22 + 3),
                  (struct EffectInput *)v10);
          InputBrushParameters = v25;
          if ( v25 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              638LL,
              (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\brushrenderinggraph.cpp",
              (const char *)(unsigned int)v25);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              711LL,
              (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\brushrenderinggraph.cpp",
              (const char *)InputBrushParameters);
            CBrushRenderingGraph::CleanupEffectStage((struct EffectStage *)&v88);
            v27 = (EffectInput *)&v93;
            do
            {
              v27 = (EffectInput *)((char *)v27 - 112);
              EffectInput::~EffectInput(v27);
              --v11;
            }
            while ( v11 );
            return InputBrushParameters;
          }
          goto LABEL_69;
        }
      }
      else if ( !v92
             || v14 != 1
             || !v90
             || !CRenderingTechniqueFragment::IsNoOp(*(CRenderingTechniqueFragment **)(v84 + 8)) )
      {
        v65 = CBrushRenderingGraph::RenderInternalEffect(
                (CBrushRenderingGraph *)a1,
                a3,
                (struct EffectStage *)&v88,
                v77,
                (struct EffectInput *)v10);
        v66 = v65;
        if ( v65 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            736LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\brushrenderinggraph.cpp",
            (const char *)(unsigned int)v65);
          CBrushRenderingGraph::CleanupEffectStage((struct EffectStage *)&v88);
          v67 = (EffectInput *)&v93;
          do
          {
            v67 = (EffectInput *)((char *)v67 - 112);
            EffectInput::~EffectInput(v67);
            --v11;
          }
          while ( v11 );
          return v66;
        }
LABEL_69:
        CBrushRenderingGraph::CleanupEffectStage((struct EffectStage *)&v88);
        v60 = (EffectInput *)&v93;
        do
        {
          v60 = (EffectInput *)((char *)v60 - 112);
          EffectInput::~EffectInput(v60);
          --v11;
        }
        while ( v11 );
        return 0LL;
      }
      v53 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 8 * v75);
      v54 = *(unsigned int *)(v53 + 80);
      if ( *(_BYTE *)(v53 + 84) )
      {
        if ( v54 < *a6 )
        {
          v55 = a6[1] + 112 * v54;
          goto LABEL_60;
        }
      }
      else if ( v54 < **(_QWORD **)v76 )
      {
        v55 = *(_QWORD *)(*(_QWORD *)v76 + 8LL) + 112 * v54;
LABEL_60:
        v56 = *(_QWORD *)v55;
        v57 = *(_QWORD *)v10;
        *(_QWORD *)v10 = *(_QWORD *)v55;
        if ( v56 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 8LL))(v56);
        }
        if ( v57 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
        }
        v58 = *(_QWORD *)(v55 + 8);
        v59 = *(_QWORD *)(v10 + 8);
        *(_QWORD *)(v10 + 8) = v58;
        if ( v58 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 8LL))(v58);
        }
        if ( v59 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
        }
        *(_BYTE *)(v10 + 16) = *(_BYTE *)(v55 + 16);
        *(_OWORD *)(v10 + 24) = *(_OWORD *)(v55 + 24);
        *(_DWORD *)(v10 + 40) = *(_DWORD *)(v55 + 40);
        *(_BYTE *)(v10 + 44) = *(_BYTE *)(v55 + 44);
        *(_BYTE *)(v10 + 45) = *(_BYTE *)(v55 + 45);
        *(_OWORD *)(v10 + 48) = *(_OWORD *)(v55 + 48);
        *(_OWORD *)(v10 + 64) = *(_OWORD *)(v55 + 64);
        *(_OWORD *)(v10 + 80) = *(_OWORD *)(v55 + 80);
        *(_OWORD *)(v10 + 96) = *(_OWORD *)(v55 + 96);
        *(_OWORD *)(v10 + 48) = *(_OWORD *)(v55 + 48);
        goto LABEL_69;
      }
LABEL_89:
      ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
      __debugbreak();
    }
    v28 = *(_QWORD *)(a1 + 144);
    v29 = 44 * v15;
    v30 = 112 * v15;
    v86 = v29;
    v31 = *(_QWORD *)(v28 + 8 * v75);
    v32 = (__int64 *)&v89[v30];
    if ( *(_BYTE *)(v31 + v29 + 84) )
    {
      v33 = *(unsigned int *)(v31 + v29 + 80);
      if ( v33 >= *a6 )
      {
        goto LABEL_88;
      }
      v34 = a6[1] + 112 * v33;
      v83 = (__int64 *)v34;
      if ( !*(_QWORD *)(v34 + 8) )
      {
        InputBrushParameters = CBrushRenderingGraph::RenderSubgraphToIntermediateInternal(
                                 a1,
                                 *(_QWORD *)(v28 + 8 * v33),
                                 (_DWORD)a3,
                                 (unsigned int)v79,
                                 *(__int64 *)v76,
                                 (__int64)a6);
        if ( (InputBrushParameters & 0x80000000) != 0 )
        {
          v64 = 798LL;
        }
        else
        {
          if ( !(_BYTE)v81 || !EffectInput::RequiresWrapping((const struct EffectInput *)v34) )
          {
            goto LABEL_39;
          }
          v35 = *(unsigned int *)(v34 + 100);
          if ( v35 >= *a6 )
          {
            goto LABEL_88;
          }
          v36 = a6[1] + 112 * v35;
          if ( v29 != v36 && !EffectInput::RequiresWrapping((const struct EffectInput *)(a6[1] + 112 * v35)) )
          {
            CDrawListBitmap::operator=(v68, (__int64 *)v36);
LABEL_39:
            v32 = (__int64 *)&v89[v30];
            goto LABEL_40;
          }
          v85 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 8LL * *(unsigned int *)(v36 + 100));
          CurrentVisual = CDrawingContext::GetCurrentVisual(a3);
          v37 = (CCachedImageProducer *)MIDL_user_allocate(0x68uLL);
          v82 = v37;
          v38 = v37;
          if ( v37 )
          {
            CCachedImageProducer::CCachedImageProducer(v37);
            *((_QWORD *)v38 + 2) = &CWindowBackgroundBitmapProducer::`vftable'{for `IBitmapRealization'};
            v39 = CurrentVisual;
            *(_QWORD *)v38 = &CEffectIntermediateProducer::`vftable'{for `CMILCOMBaseT<IBitmapResource,IBitmapResource,CMilObjectDeleter>'};
            *((_QWORD *)v38 + 9) = v85;
            *((_QWORD *)v38 + 10) = v39;
            *((struct D2D_SIZE_F *)v38 + 11) = v79[0];
            *((struct D2D_SIZE_F *)v38 + 12) = v79[1];
            CMILRefCountImpl::AddReference((CCachedImageProducer *)((char *)v38 + 8));
            CEffectIntermediateProducer::Initialize(
              v38,
              *(__int64 (__fastcall ****)(struct IBitmapRealization *, GUID *, __int64 *))(v36 + 8));
            LOBYTE(v73) = 0;
            v72 = 0LL;
            v40 = *(void (__fastcall **)(CCachedImageProducer *, char *))(*(_QWORD *)v38 + 64LL);
            wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v72 + 1);
            v40(v82, (char *)&v72 + 8);
            v41 = (volatile signed __int32 *)v82;
            CurrentVisual = (struct CVisual *)v72;
            *(_QWORD *)&v72 = v82;
            (*(void (__fastcall **)(CCachedImageProducer *))(*(_QWORD *)v82 + 8LL))(v82);
            if ( CurrentVisual )
            {
              (*(void (__fastcall **)(struct CVisual *))(*(_QWORD *)CurrentVisual + 16LL))(CurrentVisual);
            }
            v42 = *(_QWORD *)v36;
            v43 = v72;
            *(_QWORD *)&v72 = 0LL;
            *(_QWORD *)v36 = v43;
            if ( v42 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
            }
            v44 = *(_QWORD *)(v36 + 8);
            v45 = *((_QWORD *)&v72 + 1);
            *((_QWORD *)&v72 + 1) = 0LL;
            *(_QWORD *)(v36 + 8) = v45;
            if ( v44 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
            }
            *(_BYTE *)(v36 + 16) = v73;
            wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v72 + 1);
            wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::~com_ptr_t<IBitmapResource,wil::err_returncode_policy>((__int64 *)&v72);
            if ( v83 != (__int64 *)v36 )
            {
              CDrawListBitmap::operator=(v83, (__int64 *)v36);
            }
            CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease(v41);
            goto LABEL_39;
          }
          InputBrushParameters = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            39LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\effectintermediateproducer.cpp",
            (const char *)0x8007000ELL);
          v64 = 842LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v64,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\brushrenderinggraph.cpp",
          (const char *)InputBrushParameters);
        v62 = 1419LL;
        goto LABEL_74;
      }
    }
LABEL_40:
    v33 = v86;
    v29 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 8 * v75);
    v46 = *(unsigned int *)(v29 + v86 + 80);
    if ( *(_BYTE *)(v29 + v86 + 84) )
    {
      if ( v46 >= *a6 )
      {
LABEL_88:
        ((void (__fastcall *)(__int64, unsigned __int64, __int64 *))`gsl::details::get_terminate_handler'::`2'::handler)(
          v29,
          v33,
          v32);
        __debugbreak();
      }
      v47 = a6[1] + 112 * v46;
    }
    else
    {
      v29 = *(_QWORD *)v76;
      if ( v46 >= **(_QWORD **)v76 )
      {
        goto LABEL_88;
      }
      v47 = *(_QWORD *)(*(_QWORD *)v76 + 8LL) + 112 * v46;
    }
    v48 = *(_QWORD *)v47;
    v49 = *v32;
    *v32 = *(_QWORD *)v47;
    if ( v48 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 8LL))(v48);
    }
    if ( v49 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
    }
    v50 = *(_QWORD *)(v47 + 8);
    v51 = *(_QWORD *)&v89[v30 + 8];
    *(_QWORD *)&v89[v30 + 8] = v50;
    if ( v50 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 8LL))(v50);
    }
    if ( v51 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
    }
    v89[v30 + 16] = *(_BYTE *)(v47 + 16);
    *(_OWORD *)&v89[v30 + 24] = *(_OWORD *)(v47 + 24);
    *(_DWORD *)&v89[v30 + 40] = *(_DWORD *)(v47 + 40);
    v52 = *(_BYTE *)(v47 + 44);
    v91[v30 - 1] = v52;
    v91[v30] = *(_BYTE *)(v47 + 45);
    *(_OWORD *)&v91[v30 + 3] = *(_OWORD *)(v47 + 48);
    *(_OWORD *)&v91[v30 + 19] = *(_OWORD *)(v47 + 64);
    *(_OWORD *)&v91[v30 + 35] = *(_OWORD *)(v47 + 80);
    *(_OWORD *)&v91[v30 + 51] = *(_OWORD *)(v47 + 96);
    *(_OWORD *)&v91[v30 + 3] = *(_OWORD *)(v47 + 48);
    if ( !v52 )
    {
      InputBrushParameters = CBrushRenderingGraph::GetInputBrushParameters(
                               (CBrushRenderingGraph *)a1,
                               a3,
                               v79,
                               v70,
                               v69,
                               (struct EffectInput *)&v89[v30]);
      if ( (InputBrushParameters & 0x80000000) != 0 )
      {
        break;
      }
    }
    v14 = ++HIDWORD(v88);
    v15 = v69 + 1;
  }
  v62 = 1430LL;
LABEL_74:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v62,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\brushrenderinggraph.cpp",
    (const char *)InputBrushParameters);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    690LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\brushrenderinggraph.cpp",
    (const char *)InputBrushParameters);
  CBrushRenderingGraph::CleanupEffectStage((struct EffectStage *)&v88);
  v63 = (EffectInput *)&v93;
  do
  {
    v63 = (EffectInput *)((char *)v63 - 112);
    EffectInput::~EffectInput(v63);
    --v11;
  }
  while ( v11 );
  return InputBrushParameters;
}
