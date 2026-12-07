/*
 * XREFs of ?RenderSubgraphToIntermediateInternal@CBrushRenderingGraph@@IEBAJPEBVCRenderingTechnique@@PEAVCDrawingContext@@AEBUIntermediateConfigurationInputs@1@AEBV?$span@$$CBUEffectInput@@$0?0@gsl@@AEBV?$span@UEffectInput@@$0?0@6@@Z
 * Callers:
 *     ?RenderSubgraphs@CBrushRenderingGraph@@QEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEBVCDrawListBrush@@IPEAVCDrawListCache@@@Z
 *     ?RenderSubgraphToIntermediate@CBrushRenderingGraph@@QEBAJPEBVCRenderingTechnique@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@AEBUD2D_VECTOR_2F@@2PEAUEffectInput@@@Z
 *     ?RenderSubgraphToIntermediateInternal@CBrushRenderingGraph@@IEBAJPEBVCRenderingTechnique@@PEAVCDrawingContext@@AEBUIntermediateConfigurationInputs@1@AEBV?$span@$$CBUEffectInput@@$0?0@gsl@@AEBV?$span@UEffectInput@@$0?0@6@@Z
 * Callees:
 *     ??0CCachedImageProducer@@IEAA@XZ
 *     ??0CDirtyRegionAnnotation@@QEAA@XZ
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapResource@@@Z
 *     ??0EffectInput@@QEAA@XZ
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ??1EffectInput@@QEAA@XZ
 *     ??4CDrawListBitmap@@QEAAAEAV0@AEBV0@@Z
 *     ?AddRef@CGDISectionBitmapRealization@@WBII@EAAKXZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?CleanupEffectStage@CBrushRenderingGraph@@KAXPEAUEffectStage@@@Z
 *     ?ConfigureIntermediateFromBackdropInput@CBrushRenderingGraph@@KAXAEBUIntermediateConfigurationInputs@1@PEAUIntermediateConfigurationOutputs@1@@Z
 *     ?ConfigureIntermediateFromInput@CBrushRenderingGraph@@IEBAXAEBUIntermediateConfigurationInputs@1@PEAUIntermediateConfigurationOutputs@1@@Z
 *     ?ExecuteBlur@CRenderingTechnique@@QEAAJPEAVCDrawingContext@@AEBUEffectInput@@AEBUD2D_VECTOR_2F@@PEBUD2D_SIZE_F@@PEAU3@@Z
 *     ?GetCurrentVisual@CDrawingContext@@QEBAPEAVCVisual@@XZ
 *     ?GetInputBrushParameters@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@IIPEAUEffectInput@@@Z
 *     ?Initialize@CEffectIntermediateProducer@@QEAAXPEAVIBitmapRealization@@@Z
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VIBitmapResource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?IsNoOp@CRenderingTechniqueFragment@@QEBA_NXZ
 *     ?RenderInternalEffect@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@PEAUEffectStage@@AEBUIntermediateConfigurationInputs@1@PEAUEffectInput@@@Z
 *     ?RenderSubgraphToIntermediateInternal@CBrushRenderingGraph@@IEBAJPEBVCRenderingTechnique@@PEAVCDrawingContext@@AEBUIntermediateConfigurationInputs@1@AEBV?$span@$$CBUEffectInput@@$0?0@gsl@@AEBV?$span@UEffectInput@@$0?0@6@@Z
 *     ?RequiresWrapping@EffectInput@@SA_NAEBU1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     MIDL_user_allocate
 */

__int64 __fastcall CBrushRenderingGraph::RenderSubgraphToIntermediateInternal(
        __int64 a1,
        unsigned __int64 a2,
        struct CDrawingContext *a3,
        __int128 *a4,
        unsigned __int64 *a5,
        unsigned __int64 *a6)
{
  __int64 v6; // r15
  CBrushRenderingGraph *v7; // r13
  _QWORD *v8; // rax
  unsigned int v9; // ecx
  __int64 v10; // rdi
  CDirtyRegionAnnotation *v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // r14
  int v14; // ecx
  __int128 v15; // xmm1
  __int64 v16; // xmm0_8
  unsigned int v17; // eax
  unsigned __int64 v18; // rdx
  __int64 (__fastcall *v19)(CMILRefCountImpl *); // r9
  __int64 v20; // r8
  int v21; // eax
  unsigned int *v22; // rbx
  __int64 v23; // rax
  __int64 v24; // r14
  CBrushRenderingGraph *v25; // rcx
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  int v28; // eax
  unsigned int v29; // ebx
  EffectInput *v30; // rdi
  __int64 v31; // r14
  _OWORD *v32; // r13
  __int64 v33; // r10
  __int64 v34; // rcx
  __int64 v35; // r15
  int v36; // eax
  unsigned __int64 v37; // rax
  __int64 v38; // r14
  CCachedImageProducer *v39; // rax
  CCachedImageProducer *v40; // rbx
  struct CVisual *v41; // rax
  __int64 v42; // rcx
  CResource *v43; // rdx
  __int64 (__fastcall *v44)(CResource *); // rax
  __int64 v45; // rax
  __int64 v46; // rcx
  unsigned __int64 *v47; // rcx
  unsigned __int64 v48; // rax
  __int64 v49; // rbx
  CMILRefCountImpl *v50; // rcx
  CEffectIntermediateProducer *v51; // r14
  __int64 (__fastcall *v52)(CMILRefCountImpl *); // rax
  __int64 (__fastcall *v53)(CEffectIntermediateProducer *); // rax
  CMILRefCountImpl *v54; // rcx
  __int64 v55; // r14
  void (__fastcall *v56)(CMILRefCountImpl *, __int64 (__fastcall *)(__int64), __int64, __int64 (__fastcall *)(CMILRefCountImpl *)); // rax
  char v57; // cl
  int InputBrushParameters; // eax
  unsigned __int64 v59; // r9
  __int64 v60; // rdx
  EffectInput *v61; // rdi
  __int64 v63; // rcx
  unsigned __int64 v64; // rax
  __int64 v65; // rbx
  CMILRefCountImpl *v66; // rcx
  CEffectIntermediateProducer *v67; // r14
  void (*v68)(void); // rax
  __int64 (__fastcall *v69)(CEffectIntermediateProducer *); // rax
  CMILRefCountImpl *v70; // rcx
  __int64 v71; // r14
  void (*v72)(void); // rax
  EffectInput *v73; // rbx
  __int64 v74; // r9
  __int64 v75; // rdx
  int v76; // eax
  unsigned int v77; // edi
  EffectInput *v78; // rbx
  struct EffectInput *v79; // [rsp+28h] [rbp-D8h]
  int v80; // [rsp+30h] [rbp-D0h]
  unsigned int v81; // [rsp+34h] [rbp-CCh]
  __int64 v84; // [rsp+48h] [rbp-B8h]
  __int64 v85; // [rsp+50h] [rbp-B0h]
  CDrawListBitmap *v86; // [rsp+50h] [rbp-B0h]
  struct D2D_SIZE_F v88[2]; // [rsp+68h] [rbp-98h] BYREF
  __int128 v89; // [rsp+78h] [rbp-88h]
  __int64 v90; // [rsp+88h] [rbp-78h]
  __int64 v91; // [rsp+90h] [rbp-70h]
  unsigned __int64 v92; // [rsp+98h] [rbp-68h]
  __int64 v93; // [rsp+A0h] [rbp-60h]
  _QWORD v94[2]; // [rsp+A8h] [rbp-58h] BYREF
  int v95; // [rsp+B8h] [rbp-48h]
  int v96; // [rsp+BCh] [rbp-44h]
  struct D2D_VECTOR_2F v97; // [rsp+C0h] [rbp-40h] BYREF
  struct CVisual *CurrentVisual; // [rsp+C8h] [rbp-38h]
  __int128 v99; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v100; // [rsp+E0h] [rbp-20h] BYREF
  int v101; // [rsp+E4h] [rbp-1Ch]
  _OWORD v102[2]; // [rsp+E8h] [rbp-18h] BYREF
  char v103; // [rsp+114h] [rbp+14h]
  char v104; // [rsp+115h] [rbp+15h]
  char v105; // [rsp+151h] [rbp+51h]
  char v106; // [rsp+2A8h] [rbp+1A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+208h]

  v6 = 0LL;
  v7 = (CBrushRenderingGraph *)a1;
  v8 = *(_QWORD **)(a1 + 144);
  v9 = *(_DWORD *)(a1 + 168);
  v92 = a2;
  v80 = 0;
  if ( v9 )
  {
    do
    {
      if ( a2 == *v8 )
      {
        break;
      }
      v6 = (unsigned int)(v6 + 1);
      ++v8;
    }
    while ( (unsigned int)v6 < v9 );
    v80 = v6;
  }
  if ( (unsigned int)v6 >= *a6 )
  {
    goto LABEL_104;
  }
  v10 = a6[1] + 112LL * (unsigned int)v6;
  CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)v10);
  memset_0((void *)v10, 0, 0x70uLL);
  *(_BYTE *)(v10 + 44) = 1;
  v11 = (CDirtyRegionAnnotation *)v102;
  *(_BYTE *)(v10 + 104) = 1;
  v12 = 4LL;
  *(_DWORD *)(v10 + 100) = v6;
  v13 = 4LL;
  *(_BYTE *)(v10 + 108) = 1;
  v100 = 0;
  v101 = 0;
  do
  {
    --v13;
    if ( EffectInput::EffectInput == CDirtyRegionAnnotation::CDirtyRegionAnnotation )
    {
      CDirtyRegionAnnotation::CDirtyRegionAnnotation(v11);
    }
    else
    {
      EffectInput::EffectInput(v11);
    }
    v11 = (CDirtyRegionAnnotation *)((char *)v11 + 112);
  }
  while ( v13 );
  v14 = 0;
  v100 = v6;
  v93 = 8 * v6;
  v84 = 8 * v6;
  v15 = a4[1];
  *(_OWORD *)&v88[0].width = *a4;
  v16 = *((_QWORD *)a4 + 4);
  v89 = (unsigned __int64)v15;
  v90 = v16;
  v17 = 0;
  LOBYTE(v90) = 0;
  while ( 1 )
  {
    v18 = v92;
    v19 = CMILRefCountImpl::AddReference;
    v20 = (unsigned int)v6;
    v81 = v17;
    v101 = v14;
    if ( v17 >= *(_DWORD *)(v92 + 260) )
    {
      v21 = *(_DWORD *)(v92 + 264);
      v99 = 0LL;
      if ( (v21 & 1) != 0 )
      {
        v22 = *(unsigned int **)(v92 + 8);
        v23 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, _QWORD, __int64 (__fastcall *)(CMILRefCountImpl *)))(**(_QWORD **)v22 + 16LL))(
                *(_QWORD *)v22,
                v92,
                (unsigned int)v6,
                CMILRefCountImpl::AddReference);
        (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v23 + 64LL))(v23, v22[4], &v99);
        if ( v104 )
        {
          v24 = v84;
        }
        else
        {
          v24 = v93;
          if ( !CRenderingTechniqueFragment::IsNoOp(*(CRenderingTechniqueFragment **)(v92 + 8)) )
          {
            v95 = 0;
            v96 = 0;
            v94[1] = 0LL;
            v26 = *a4;
            v97 = 0LL;
            v27 = a4[1];
            v94[0] = v10;
            *(_OWORD *)&v88[0].width = v26;
            *(_QWORD *)&v26 = *((_QWORD *)a4 + 4);
            *((_QWORD *)&v89 + 1) = *((_QWORD *)&v27 + 1);
            *(_QWORD *)&v89 = v102;
            v90 = v26;
            if ( v103 && v105 )
            {
              CBrushRenderingGraph::ConfigureIntermediateFromBackdropInput(
                (const struct CBrushRenderingGraph::IntermediateConfigurationInputs *)v88,
                (struct CBrushRenderingGraph::IntermediateConfigurationOutputs *)v94);
            }
            else
            {
              CBrushRenderingGraph::ConfigureIntermediateFromInput(
                v25,
                (FLOAT *)v88,
                (struct CBrushRenderingGraph::IntermediateConfigurationOutputs *)v94);
            }
            v28 = CRenderingTechnique::ExecuteBlur(
                    *(CRenderingTechnique **)(*((_QWORD *)v7 + 18) + 8LL * v100),
                    a3,
                    (const struct EffectInput *)v102,
                    &v97,
                    *((const struct D2D_SIZE_F **)a4 + 3),
                    (struct EffectInput *)v10);
            v29 = v28;
            if ( v28 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                638LL,
                (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\brushrenderinggraph.cpp",
                (const char *)(unsigned int)v28);
              wil::details::in1diag3::Return_Hr(
                retaddr,
                711LL,
                (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\brushrenderinggraph.cpp",
                (const char *)v29);
              CBrushRenderingGraph::CleanupEffectStage((struct EffectStage *)&v100);
              v30 = (EffectInput *)&v106;
              do
              {
                v30 = (EffectInput *)((char *)v30 - 112);
                EffectInput::~EffectInput(v30);
                --v12;
              }
              while ( v12 );
              return v29;
            }
            goto LABEL_80;
          }
        }
      }
      else
      {
        if ( !v105
          || v14 != 1
          || !v103
          || !CRenderingTechniqueFragment::IsNoOp(*(CRenderingTechniqueFragment **)(v92 + 8)) )
        {
          v76 = CBrushRenderingGraph::RenderInternalEffect(
                  v7,
                  (__m128 *)a3,
                  (struct EffectStage *)&v100,
                  (const struct CBrushRenderingGraph::IntermediateConfigurationInputs *)a4,
                  (struct EffectInput *)v10);
          v77 = v76;
          if ( v76 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              736LL,
              (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\brushrenderinggraph.cpp",
              (const char *)(unsigned int)v76);
            CBrushRenderingGraph::CleanupEffectStage((struct EffectStage *)&v100);
            v78 = (EffectInput *)&v106;
            do
            {
              v78 = (EffectInput *)((char *)v78 - 112);
              EffectInput::~EffectInput(v78);
              --v12;
            }
            while ( v12 );
            return v77;
          }
LABEL_80:
          CBrushRenderingGraph::CleanupEffectStage((struct EffectStage *)&v100);
          v73 = (EffectInput *)&v106;
          do
          {
            v73 = (EffectInput *)((char *)v73 - 112);
            EffectInput::~EffectInput(v73);
            --v12;
          }
          while ( v12 );
          return 0LL;
        }
        v24 = v93;
      }
      v63 = *(_QWORD *)(v24 + *((_QWORD *)v7 + 18));
      v64 = *(unsigned int *)(v63 + 80);
      if ( *(_BYTE *)(v63 + 84) )
      {
        if ( v64 < *a6 )
        {
          v65 = a6[1] + 112 * v64;
          goto LABEL_68;
        }
      }
      else if ( v64 < *a5 )
      {
        v65 = a5[1] + 112 * v64;
LABEL_68:
        v66 = *(CMILRefCountImpl **)v65;
        v67 = *(CEffectIntermediateProducer **)v10;
        *(_QWORD *)v10 = *(_QWORD *)v65;
        if ( v66 )
        {
          v68 = *(void (**)(void))(*(_QWORD *)v66 + 8LL);
          if ( (char *)v68 == (char *)CMILRefCountImpl::AddReference )
          {
            CMILRefCountImpl::AddReference(v66);
          }
          else
          {
            v68();
          }
        }
        if ( v67 )
        {
          v69 = *(__int64 (__fastcall **)(CEffectIntermediateProducer *))(*(_QWORD *)v67 + 16LL);
          if ( v69 == CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease )
          {
            CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease(v67);
          }
          else
          {
            v69(v67);
          }
        }
        v70 = *(CMILRefCountImpl **)(v65 + 8);
        v71 = *(_QWORD *)(v10 + 8);
        *(_QWORD *)(v10 + 8) = v70;
        if ( v70 )
        {
          v72 = *(void (**)(void))(*(_QWORD *)v70 + 8LL);
          if ( (char *)v72 == (char *)CMILRefCountImpl::AddReference )
          {
            CMILRefCountImpl::AddReference(v70);
          }
          else if ( (char *)v72 == (char *)CGDISectionBitmapRealization::AddRef )
          {
            CGDISectionBitmapRealization::AddRef((__int64)v70);
          }
          else
          {
            v72();
          }
        }
        if ( v71 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v71 + 16LL))(v71);
        }
        *(_BYTE *)(v10 + 16) = *(_BYTE *)(v65 + 16);
        *(_OWORD *)(v10 + 24) = *(_OWORD *)(v65 + 24);
        *(_DWORD *)(v10 + 40) = *(_DWORD *)(v65 + 40);
        *(_BYTE *)(v10 + 44) = *(_BYTE *)(v65 + 44);
        *(_BYTE *)(v10 + 45) = *(_BYTE *)(v65 + 45);
        *(_OWORD *)(v10 + 48) = *(_OWORD *)(v65 + 48);
        *(_OWORD *)(v10 + 64) = *(_OWORD *)(v65 + 64);
        *(_OWORD *)(v10 + 80) = *(_OWORD *)(v65 + 80);
        *(_OWORD *)(v10 + 96) = *(_OWORD *)(v65 + 96);
        *(_OWORD *)(v10 + 48) = *(_OWORD *)(v65 + 48);
        goto LABEL_80;
      }
LABEL_104:
      ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
      __debugbreak();
    }
    v31 = 44LL * v17;
    v32 = &v102[7 * v17];
    v84 = 8LL * (unsigned int)v6;
    v91 = v31;
    v33 = *(_QWORD *)(a1 + 144);
    v34 = *(_QWORD *)(v33 + v84);
    if ( *(_BYTE *)(v34 + v31 + 84) )
    {
      v18 = *(unsigned int *)(v34 + v31 + 80);
      if ( v18 >= *a6 )
      {
        goto LABEL_106;
      }
      v35 = a6[1] + 112 * v18;
      if ( *(_QWORD *)(v35 + 8) )
      {
        goto LABEL_41;
      }
      v36 = CBrushRenderingGraph::RenderSubgraphToIntermediateInternal(
              a1,
              *(_QWORD *)(v33 + 8 * v18),
              (_DWORD)a3,
              (unsigned int)v88,
              (__int64)a5,
              (__int64)a6);
      v29 = v36;
      if ( v36 < 0 )
      {
        v74 = (unsigned int)v36;
        v75 = 798LL;
      }
      else
      {
        if ( !(_BYTE)v90 || !EffectInput::RequiresWrapping((const struct EffectInput *)v35) )
        {
          goto LABEL_40;
        }
        v37 = *(unsigned int *)(v35 + 100);
        if ( v37 >= *a6 )
        {
LABEL_106:
          ((void (__fastcall *)(__int64, unsigned __int64, __int64, __int64 (__fastcall *)(CMILRefCountImpl *)))`gsl::details::get_terminate_handler'::`2'::handler)(
            v34,
            v18,
            v20,
            v19);
          __debugbreak();
        }
        v38 = a6[1] + 112 * v37;
        if ( v35 != v38 && !EffectInput::RequiresWrapping((const struct EffectInput *)(a6[1] + 112 * v37)) )
        {
          CDrawListBitmap::operator=(v35, v38);
LABEL_39:
          v31 = v91;
LABEL_40:
          v19 = CMILRefCountImpl::AddReference;
LABEL_41:
          LODWORD(v6) = v80;
          goto LABEL_42;
        }
        v85 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 8LL * *(unsigned int *)(v38 + 100));
        CurrentVisual = CDrawingContext::GetCurrentVisual(a3);
        v39 = (CCachedImageProducer *)MIDL_user_allocate(0x68uLL);
        v40 = v39;
        if ( v39 )
        {
          CCachedImageProducer::CCachedImageProducer(v39);
          *((_QWORD *)v40 + 2) = &CWindowBackgroundBitmapProducer::`vftable'{for `IBitmapRealization'};
          v41 = CurrentVisual;
          *(_QWORD *)v40 = &CEffectIntermediateProducer::`vftable'{for `CMILCOMBaseT<IBitmapResource,IBitmapResource,CMilObjectDeleter>'};
          *((_QWORD *)v40 + 9) = v85;
          *((_QWORD *)v40 + 10) = v41;
          *((struct D2D_SIZE_F *)v40 + 11) = v88[0];
          *((struct D2D_SIZE_F *)v40 + 12) = v88[1];
          CMILRefCountImpl::AddReference((CCachedImageProducer *)((char *)v40 + 8));
          CEffectIntermediateProducer::Initialize(
            v40,
            *(__int64 (__fastcall ****)(CGDISectionBitmapRealization *, const struct _GUID *, void **))(v38 + 8));
          v86 = CDrawListBitmap::CDrawListBitmap((CDrawListBitmap *)v94, v40);
          v42 = *(_QWORD *)v86;
          *(_QWORD *)v86 = 0LL;
          v43 = *(CResource **)v38;
          *(_QWORD *)v38 = v42;
          if ( v43 )
          {
            v44 = *(__int64 (__fastcall **)(CResource *))(*(_QWORD *)v43 + 16LL);
            if ( v44 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
            {
              CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v43);
            }
            else
            {
              v44(v43);
            }
          }
          v45 = *((_QWORD *)v86 + 1);
          *((_QWORD *)v86 + 1) = 0LL;
          v46 = *(_QWORD *)(v38 + 8);
          *(_QWORD *)(v38 + 8) = v45;
          if ( v46 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
          }
          *(_BYTE *)(v38 + 16) = *((_BYTE *)v86 + 16);
          CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)v94);
          if ( v35 != v38 )
          {
            CDrawListBitmap::operator=(v35, v38);
          }
          CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease(v40);
          goto LABEL_39;
        }
        v29 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          39LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\effectintermediateproducer.cpp",
          (const char *)0x8007000ELL);
        v74 = 2147942414LL;
        v75 = 842LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v75,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\brushrenderinggraph.cpp",
        (const char *)v74);
      v59 = v29;
      v60 = 1419LL;
      goto LABEL_61;
    }
LABEL_42:
    v47 = *(unsigned __int64 **)(v84 + *(_QWORD *)(a1 + 144));
    v48 = *(unsigned int *)((char *)v47 + v31 + 80);
    if ( *((_BYTE *)v47 + v31 + 84) )
    {
      if ( v48 >= *a6 )
      {
LABEL_105:
        ((void (__fastcall *)(unsigned __int64 *, unsigned __int64, __int64, __int64 (__fastcall *)(CMILRefCountImpl *)))`gsl::details::get_terminate_handler'::`2'::handler)(
          v47,
          v18,
          v20,
          CMILRefCountImpl::AddReference);
        __debugbreak();
      }
      v49 = a6[1] + 112 * v48;
    }
    else
    {
      v47 = a5;
      if ( v48 >= *a5 )
      {
        goto LABEL_105;
      }
      v49 = a5[1] + 112 * v48;
    }
    v50 = *(CMILRefCountImpl **)v49;
    v51 = *(CEffectIntermediateProducer **)v32;
    *(_QWORD *)v32 = *(_QWORD *)v49;
    if ( v50 )
    {
      v52 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v50 + 8LL);
      if ( v52 == CMILRefCountImpl::AddReference )
      {
        CMILRefCountImpl::AddReference(v50);
      }
      else
      {
        ((void (__fastcall *)(CMILRefCountImpl *, unsigned __int64, __int64, __int64 (__fastcall *)(CMILRefCountImpl *)))v52)(
          v50,
          v18,
          v20,
          CMILRefCountImpl::AddReference);
      }
    }
    if ( v51 )
    {
      v53 = *(__int64 (__fastcall **)(CEffectIntermediateProducer *))(*(_QWORD *)v51 + 16LL);
      if ( v53 == CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease )
      {
        CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease(v51);
      }
      else
      {
        ((void (__fastcall *)(CEffectIntermediateProducer *, unsigned __int64, __int64, __int64 (__fastcall *)(CMILRefCountImpl *)))v53)(
          v51,
          v18,
          v20,
          v19);
      }
    }
    v54 = *(CMILRefCountImpl **)(v49 + 8);
    v55 = *((_QWORD *)v32 + 1);
    *((_QWORD *)v32 + 1) = v54;
    if ( v54 )
    {
      v56 = *(void (__fastcall **)(CMILRefCountImpl *, __int64 (__fastcall *)(__int64), __int64, __int64 (__fastcall *)(CMILRefCountImpl *)))(*(_QWORD *)v54 + 8LL);
      if ( (char *)v56 == (char *)CMILRefCountImpl::AddReference )
      {
        CMILRefCountImpl::AddReference(v54);
      }
      else if ( (char *)v56 == (char *)CGDISectionBitmapRealization::AddRef )
      {
        CGDISectionBitmapRealization::AddRef((__int64)v54);
      }
      else
      {
        v56(v54, CGDISectionBitmapRealization::AddRef, v20, v19);
      }
    }
    if ( v55 )
    {
      (*(void (__fastcall **)(__int64, unsigned __int64, __int64, __int64 (__fastcall *)(CMILRefCountImpl *)))(*(_QWORD *)v55 + 16LL))(
        v55,
        v18,
        v20,
        v19);
    }
    *((_BYTE *)v32 + 16) = *(_BYTE *)(v49 + 16);
    *(_OWORD *)((char *)v32 + 24) = *(_OWORD *)(v49 + 24);
    *((_DWORD *)v32 + 10) = *(_DWORD *)(v49 + 40);
    v57 = *(_BYTE *)(v49 + 44);
    *((_BYTE *)v32 + 44) = v57;
    *((_BYTE *)v32 + 45) = *(_BYTE *)(v49 + 45);
    v32[3] = *(_OWORD *)(v49 + 48);
    v32[4] = *(_OWORD *)(v49 + 64);
    v32[5] = *(_OWORD *)(v49 + 80);
    v32[6] = *(_OWORD *)(v49 + 96);
    v32[3] = *(_OWORD *)(v49 + 48);
    if ( v57 )
    {
      v7 = (CBrushRenderingGraph *)a1;
      goto LABEL_58;
    }
    v79 = (struct EffectInput *)v32;
    v7 = (CBrushRenderingGraph *)a1;
    InputBrushParameters = CBrushRenderingGraph::GetInputBrushParameters(
                             (CBrushRenderingGraph *)a1,
                             a3,
                             v88,
                             v6,
                             v81,
                             v79);
    v29 = InputBrushParameters;
    if ( InputBrushParameters < 0 )
    {
      break;
    }
LABEL_58:
    v14 = v101 + 1;
    v17 = v81 + 1;
  }
  v59 = (unsigned int)InputBrushParameters;
  v60 = 1430LL;
LABEL_61:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v60,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\brushrenderinggraph.cpp",
    (const char *)v59);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    690LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\brushrenderinggraph.cpp",
    (const char *)v29);
  CBrushRenderingGraph::CleanupEffectStage((struct EffectStage *)&v100);
  v61 = (EffectInput *)&v106;
  do
  {
    v61 = (EffectInput *)((char *)v61 - 112);
    EffectInput::~EffectInput(v61);
    --v12;
  }
  while ( v12 );
  return v29;
}
