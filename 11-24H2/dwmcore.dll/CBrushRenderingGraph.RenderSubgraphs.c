/*
 * XREFs of ?RenderSubgraphs@CBrushRenderingGraph@@QEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEBVCDrawListBrush@@IPEAVCDrawListCache@@@Z
 * Callers:
 *     ?GenerateDrawList@CBrush@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CProjectedShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Emplace_reallocate@$$T@?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@AEAAPEAUEffectInput@@QEAU2@$$QEA$$T@Z
 *     ??0CCachedImageProducer@@IEAA@XZ
 *     ??0CDirtyRegionAnnotation@@QEAA@XZ
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapResource@@@Z
 *     ??0EffectInput@@QEAA@XZ
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ??1EffectInput@@QEAA@XZ
 *     ??4CDrawListBitmap@@QEAAAEAV0@$$QEAV0@@Z
 *     ??4CDrawListBitmap@@QEAAAEAV0@AEBV0@@Z
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 *     ?_Tidy@?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@AEAAXXZ
 *     ?AddRef@CGDISectionBitmapRealization@@WBII@EAAKXZ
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
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateDrawListCache@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@PEBVCDrawListBrush@@PEAUEffectStage@@IPEAVCDrawListCache@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     gsl::final_action__lambda_1069039fee6473a405e5e4b65285ddf4___::_final_action__lambda_1069039fee6473a405e5e4b65285ddf4___
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 *     sqrtf_0
 */

__int64 __fastcall CBrushRenderingGraph::RenderSubgraphs(
        CBrushRenderingGraph *this,
        struct CDrawingContext *a2,
        struct D2D_SIZE_F *a3,
        const struct CDrawListBrush *a4,
        unsigned int a5,
        struct CDrawListCache *a6)
{
  struct CDrawingContext *v7; // r14
  FLOAT width; // xmm2_4
  __int64 v10; // rsi
  FLOAT height; // xmm3_4
  bool v12; // zf
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  float v19; // xmm6_4
  float v20; // xmm0_4
  int v21; // eax
  unsigned int v22; // ebx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rbx
  __int64 v28; // rcx
  CDirtyRegionAnnotation *v29; // rbx
  __int64 v30; // r12
  __int64 v31; // r15
  __int64 v32; // rdi
  unsigned int v33; // esi
  __int64 (__fastcall *v34)(CMILRefCountImpl *); // r8
  int updated; // eax
  EffectInput *v36; // rbx
  __int64 v38; // r10
  __int64 v39; // r12
  char *v40; // r14
  __int64 v41; // rax
  unsigned __int64 v42; // rdx
  __int64 v43; // rdi
  int v44; // eax
  unsigned __int64 v45; // rax
  __int64 v46; // rsi
  CCachedImageProducer *v47; // rax
  CCachedImageProducer *v48; // rbx
  struct CVisual *v49; // rax
  __int64 *v50; // rax
  __int64 v51; // rcx
  unsigned __int64 v52; // rax
  unsigned __int64 v53; // rbx
  CMILRefCountImpl *v54; // rcx
  CEffectIntermediateProducer *v55; // rdi
  void (*v56)(void); // rax
  __int64 (__fastcall *v57)(CEffectIntermediateProducer *); // rax
  CMILRefCountImpl *v58; // rcx
  __int64 v59; // rdi
  void (__fastcall *v60)(CMILRefCountImpl *, __int64 (__fastcall *)(__int64), __int64 (__fastcall *)(CMILRefCountImpl *)); // rax
  char v61; // cl
  int InputBrushParameters; // eax
  unsigned __int64 v63; // r9
  __int64 v64; // rdx
  EffectInput *v65; // rdi
  __int64 v66; // r9
  __int64 v67; // rdx
  struct EffectInput *v68; // [rsp+30h] [rbp-D8h]
  unsigned int v69; // [rsp+38h] [rbp-D0h]
  unsigned int v70; // [rsp+3Ch] [rbp-CCh]
  struct CDrawingContext *v71; // [rsp+40h] [rbp-C8h]
  CDrawingContext *v72[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v73; // [rsp+58h] [rbp-B0h]
  unsigned __int64 v74; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v75; // [rsp+68h] [rbp-A0h]
  __int64 v76; // [rsp+70h] [rbp-98h] BYREF
  FLOAT v77; // [rsp+78h] [rbp-90h]
  FLOAT v78; // [rsp+7Ch] [rbp-8Ch]
  __int128 v79; // [rsp+88h] [rbp-80h] BYREF
  __int128 v80; // [rsp+98h] [rbp-70h]
  __int128 v81; // [rsp+A8h] [rbp-60h]
  __int128 v82; // [rsp+B8h] [rbp-50h]
  int v83; // [rsp+C8h] [rbp-40h]
  struct D2D_SIZE_F v84[2]; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v85; // [rsp+E8h] [rbp-20h]
  _BOOL8 v86; // [rsp+F8h] [rbp-10h]
  __int64 v87; // [rsp+100h] [rbp-8h] BYREF
  int v88; // [rsp+108h] [rbp+0h]
  __int64 v89; // [rsp+10Ch] [rbp+4h]
  int v90; // [rsp+114h] [rbp+Ch]
  __int64 v91; // [rsp+118h] [rbp+10h]
  int v92; // [rsp+120h] [rbp+18h]
  int v93[2]; // [rsp+128h] [rbp+20h] BYREF
  __int64 v94; // [rsp+130h] [rbp+28h]
  __int128 v95; // [rsp+138h] [rbp+30h] BYREF
  __int64 v96; // [rsp+148h] [rbp+40h]
  __int64 v97; // [rsp+150h] [rbp+48h]
  struct CVisual *CurrentVisual; // [rsp+158h] [rbp+50h]
  struct CDrawListCache *v99; // [rsp+160h] [rbp+58h]
  struct CDrawListBrush *v100; // [rsp+168h] [rbp+60h]
  __int64 *v101; // [rsp+170h] [rbp+68h] BYREF
  char v102; // [rsp+178h] [rbp+70h]
  __int64 v103; // [rsp+188h] [rbp+80h] BYREF
  char v104[448]; // [rsp+190h] [rbp+88h] BYREF
  char v105; // [rsp+350h] [rbp+248h] BYREF
  void *retaddr; // [rsp+3C0h] [rbp+2B8h]

  v100 = a4;
  v7 = a2;
  v71 = a2;
  v99 = a6;
  if ( *((_BYTE *)this + 200) )
  {
    ModuleFailFastForHRESULT(0x88980085, retaddr);
  }
  width = a3->width;
  v10 = (unsigned int)(*((_DWORD *)this + 42) - 1);
  height = a3->height;
  v12 = *((_BYTE *)a6 + 86) == 0;
  v13 = *((_DWORD *)a2 + 74);
  v84[1] = 0LL;
  v86 = v12;
  v84[0].width = width;
  v84[0].height = height;
  v69 = v10;
  v83 = 0;
  v85 = 0LL;
  if ( v13 )
  {
    v14 = (unsigned int)(v13 - 1);
    v15 = *((_QWORD *)a2 + 36);
    v16 = *(_OWORD *)(68 * v14 + v15 + 16);
    v79 = *(_OWORD *)(68 * v14 + v15);
    v17 = *(_OWORD *)(68 * v14 + v15 + 32);
    v80 = v16;
    v18 = *(_OWORD *)(68 * v14 + v15 + 48);
    v83 = *(_DWORD *)(68 * v14 + v15 + 64);
  }
  else
  {
    v79 = _xmm;
    v17 = _xmm;
    v80 = _xmm;
    v18 = *(__int128 *)&_xmm.r;
    BYTE1(v83) = BYTE1(v83) & 0xC0 | 0x29;
    LOBYTE(v83) = -86;
  }
  v76 = 0LL;
  v77 = width;
  v78 = height;
  v82 = v18;
  v81 = v17;
  if ( CMILMatrix::Is2DAffineOrNaN((CMILMatrix *)&v79) )
  {
    v19 = sqrtf_0((float)(*(float *)&v79 * *(float *)&v79) + (float)(*((float *)&v79 + 1) * *((float *)&v79 + 1)));
    v20 = sqrtf_0((float)(*(float *)&v80 * *(float *)&v80) + (float)(*((float *)&v80 + 1) * *((float *)&v80 + 1)));
    v84[1].width = v19;
    v84[1].height = v20;
  }
  else
  {
    v87 = v79;
    v88 = HIDWORD(v79);
    v89 = v80;
    v91 = v82;
    v90 = HIDWORD(v80);
    v92 = HIDWORD(v82);
    Matrix3x3::Get2DScaleDimensionsWithPerspective((__int64)&v87, (float *)&v84[1], &v84[1].height, (float *)&v76);
  }
  v96 = 0LL;
  v95 = 0LL;
  v21 = CBrushRenderingGraph::GatherEffectInputs(this, (__int64)v7, a3, (__int64 *)&v95);
  v22 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)retaddr,
      1036LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\brushrenderinggraph.cpp",
      (const char *)(unsigned int)v21);
LABEL_69:
    std::vector<EffectInput>::_Tidy((__int64)&v95);
    return v22;
  }
  else
  {
    v23 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)&v95 + 1) - v95) >> 4);
    *(_QWORD *)v93 = v23;
    if ( v23 == -1 )
    {
      goto LABEL_77;
    }
    v94 = v95;
    if ( !(_QWORD)v95 )
    {
      if ( v23 )
      {
        goto LABEL_77;
      }
    }
    v24 = 0LL;
    v73 = 0LL;
    *(_OWORD *)v72 = 0LL;
    if ( (_DWORD)v10 )
    {
      v25 = std::_Allocate<16,std::_Default_allocate_traits,0>(112LL * (unsigned int)v10);
      v72[0] = (CDrawingContext *)v25;
      v26 = v25;
      v72[1] = (CDrawingContext *)v25;
      v24 = 112LL * (unsigned int)v10 + v25;
      v73 = v24;
    }
    else
    {
      v26 = (__int64)v72[1];
      v25 = (__int64)v72[0];
    }
    if ( (_DWORD)v10 )
    {
      v27 = (unsigned int)v10;
      do
      {
        if ( v26 == v24 )
        {
          std::vector<EffectInput>::_Emplace_reallocate<std::nullptr_t>((__int64 *)v72, v26);
          v24 = v73;
          v26 = (__int64)v72[1];
        }
        else
        {
          *(_QWORD *)v26 = 0LL;
          *(_QWORD *)(v26 + 8) = 0LL;
          *(_BYTE *)(v26 + 16) = 0;
          *(_OWORD *)(v26 + 48) = 0LL;
          v26 += 112LL;
          v72[1] = (CDrawingContext *)v26;
        }
        --v27;
      }
      while ( v27 );
      v25 = (__int64)v72[0];
    }
    v28 = 0x6DB6DB6DB6DB6DB7LL * ((v26 - v25) >> 4);
    v74 = v28;
    if ( v28 == -1 || (v75 = v25) == 0 && v28 )
    {
LABEL_77:
      ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
      __debugbreak();
    }
    v29 = (CDirtyRegionAnnotation *)v104;
    v30 = *(_QWORD *)(*((_QWORD *)this + 18) + 8 * v10);
    v103 = 0LL;
    v31 = 4LL;
    v32 = 4LL;
    v76 = v30;
    do
    {
      --v32;
      if ( EffectInput::EffectInput == CDirtyRegionAnnotation::CDirtyRegionAnnotation )
      {
        CDirtyRegionAnnotation::CDirtyRegionAnnotation(v29);
      }
      else
      {
        EffectInput::EffectInput(v29);
      }
      v29 = (CDirtyRegionAnnotation *)((char *)v29 + 112);
    }
    while ( v32 );
    v103 = (unsigned int)v10;
    v33 = 0;
    v101 = &v103;
    v102 = 1;
    while ( 1 )
    {
      v34 = CMILRefCountImpl::AddReference;
      v70 = v33;
      if ( v33 >= *(_DWORD *)(v30 + 260) )
      {
        break;
      }
      v38 = *((_QWORD *)this + 18);
      v39 = 44LL * v33;
      v40 = &v104[112 * v33];
      v41 = *(_QWORD *)(v38 + 8LL * v69);
      if ( *(_BYTE *)(v41 + v39 + 84) )
      {
        v42 = *(unsigned int *)(v41 + v39 + 80);
        if ( v42 >= v74 )
        {
          goto LABEL_77;
        }
        v43 = v75 + 112 * v42;
        if ( !*(_QWORD *)(v43 + 8) )
        {
          v44 = CBrushRenderingGraph::RenderSubgraphToIntermediateInternal(
                  (__int64)this,
                  *(_QWORD *)(v38 + 8 * v42),
                  v71,
                  (__int128 *)v84,
                  (unsigned __int64 *)v93,
                  &v74);
          v22 = v44;
          if ( v44 < 0 )
          {
            v66 = (unsigned int)v44;
            v67 = 798LL;
            goto LABEL_71;
          }
          if ( v86 && EffectInput::RequiresWrapping((const struct EffectInput *)v43) )
          {
            v45 = *(unsigned int *)(v43 + 100);
            if ( v45 >= v74 )
            {
              goto LABEL_77;
            }
            v46 = v75 + 112 * v45;
            if ( v43 == v46 || EffectInput::RequiresWrapping((const struct EffectInput *)(v75 + 112 * v45)) )
            {
              v97 = *(_QWORD *)(*((_QWORD *)this + 18) + 8LL * *(unsigned int *)(v46 + 100));
              CurrentVisual = CDrawingContext::GetCurrentVisual(v71);
              v47 = (CCachedImageProducer *)MIDL_user_allocate(0x68uLL);
              v48 = v47;
              if ( !v47 )
              {
                v22 = -2147024882;
                wil::details::in1diag3::Return_Hr(
                  (wil::details::in1diag3 *)retaddr,
                  39LL,
                  (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\effectintermediateproducer.cpp",
                  (const char *)0x8007000ELL);
                v66 = 2147942414LL;
                v67 = 842LL;
LABEL_71:
                wil::details::in1diag3::Return_Hr(
                  (wil::details::in1diag3 *)retaddr,
                  v67,
                  (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\brushrenderinggraph.cpp",
                  (const char *)v66);
                v63 = v22;
                v64 = 1419LL;
                goto LABEL_63;
              }
              CCachedImageProducer::CCachedImageProducer(v47);
              *((_QWORD *)v48 + 2) = &CWindowBackgroundBitmapProducer::`vftable'{for `IBitmapRealization'};
              v49 = CurrentVisual;
              *(_QWORD *)v48 = &CEffectIntermediateProducer::`vftable'{for `CMILCOMBaseT<IBitmapResource,IBitmapResource,CMilObjectDeleter>'};
              *((_QWORD *)v48 + 9) = v97;
              *((_QWORD *)v48 + 10) = v49;
              *((struct D2D_SIZE_F *)v48 + 11) = v84[0];
              *((struct D2D_SIZE_F *)v48 + 12) = v84[1];
              CMILRefCountImpl::AddReference((CCachedImageProducer *)((char *)v48 + 8));
              CEffectIntermediateProducer::Initialize(
                v48,
                *(__int64 (__fastcall ****)(CGDISectionBitmapRealization *, const struct _GUID *, void **))(v46 + 8));
              v50 = (__int64 *)CDrawListBitmap::CDrawListBitmap((CDrawListBitmap *)&v87, v48);
              CDrawListBitmap::operator=(v46, v50);
              CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v87);
              if ( v43 != v46 )
              {
                CDrawListBitmap::operator=(v43, v46);
              }
              CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease(v48);
            }
            else
            {
              CDrawListBitmap::operator=(v43, v46);
            }
            v33 = v70;
          }
          v34 = CMILRefCountImpl::AddReference;
        }
      }
      v51 = *(_QWORD *)(*((_QWORD *)this + 18) + 8LL * v69);
      v52 = *(unsigned int *)(v51 + v39 + 80);
      if ( *(_BYTE *)(v51 + v39 + 84) )
      {
        if ( v52 >= v74 )
        {
LABEL_78:
          ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
          __debugbreak();
        }
        v53 = v75 + 112 * v52;
      }
      else
      {
        if ( v52 >= *(_QWORD *)v93 )
        {
          goto LABEL_78;
        }
        v53 = v94 + 112 * v52;
      }
      v54 = *(CMILRefCountImpl **)v53;
      v55 = *(CEffectIntermediateProducer **)v40;
      *(_QWORD *)v40 = *(_QWORD *)v53;
      if ( v54 )
      {
        v56 = *(void (**)(void))(*(_QWORD *)v54 + 8LL);
        if ( (char *)v56 == (char *)CMILRefCountImpl::AddReference )
        {
          CMILRefCountImpl::AddReference(v54);
        }
        else
        {
          v56();
        }
      }
      if ( v55 )
      {
        v57 = *(__int64 (__fastcall **)(CEffectIntermediateProducer *))(*(_QWORD *)v55 + 16LL);
        if ( v57 == CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease )
        {
          CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease(v55);
        }
        else
        {
          v57(v55);
        }
      }
      v58 = *(CMILRefCountImpl **)(v53 + 8);
      v59 = *((_QWORD *)v40 + 1);
      *((_QWORD *)v40 + 1) = v58;
      if ( v58 )
      {
        v60 = *(void (__fastcall **)(CMILRefCountImpl *, __int64 (__fastcall *)(__int64), __int64 (__fastcall *)(CMILRefCountImpl *)))(*(_QWORD *)v58 + 8LL);
        if ( (char *)v60 == (char *)CMILRefCountImpl::AddReference )
        {
          CMILRefCountImpl::AddReference(v58);
        }
        else if ( (char *)v60 == (char *)CGDISectionBitmapRealization::AddRef )
        {
          CGDISectionBitmapRealization::AddRef((__int64)v58);
        }
        else
        {
          v60(v58, CGDISectionBitmapRealization::AddRef, v34);
        }
      }
      if ( v59 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
      }
      v40[16] = *(_BYTE *)(v53 + 16);
      *(_OWORD *)(v40 + 24) = *(_OWORD *)(v53 + 24);
      *((_DWORD *)v40 + 10) = *(_DWORD *)(v53 + 40);
      v61 = *(_BYTE *)(v53 + 44);
      v40[44] = v61;
      v40[45] = *(_BYTE *)(v53 + 45);
      *((_OWORD *)v40 + 3) = *(_OWORD *)(v53 + 48);
      *((_OWORD *)v40 + 4) = *(_OWORD *)(v53 + 64);
      *((_OWORD *)v40 + 5) = *(_OWORD *)(v53 + 80);
      *((_OWORD *)v40 + 6) = *(_OWORD *)(v53 + 96);
      *((_OWORD *)v40 + 3) = *(_OWORD *)(v53 + 48);
      if ( v61 )
      {
        v7 = v71;
      }
      else
      {
        v68 = (struct EffectInput *)v40;
        v7 = v71;
        InputBrushParameters = CBrushRenderingGraph::GetInputBrushParameters(this, v71, v84, v69, v33, v68);
        v22 = InputBrushParameters;
        if ( InputBrushParameters < 0 )
        {
          v63 = (unsigned int)InputBrushParameters;
          v64 = 1430LL;
LABEL_63:
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)retaddr,
            v64,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\brushrenderinggraph.cpp",
            (const char *)v63);
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)retaddr,
            1080LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\brushrenderinggraph.cpp",
            (const char *)v22);
          CBrushRenderingGraph::CleanupEffectStage((struct EffectStage *)&v103);
          v65 = (EffectInput *)&v105;
          do
          {
            v65 = (EffectInput *)((char *)v65 - 112);
            EffectInput::~EffectInput(v65);
            --v31;
          }
          while ( v31 );
LABEL_65:
          std::vector<EffectInput>::_Tidy((__int64)v72);
          goto LABEL_69;
        }
      }
      ++HIDWORD(v103);
      v30 = v76;
      ++v33;
    }
    updated = CBrushRenderingGraph::UpdateDrawListCache(this, v7, v100, (struct EffectStage *)&v103, a5, v99);
    v22 = updated;
    if ( updated < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)retaddr,
        1090LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\brushrenderinggraph.cpp",
        (const char *)(unsigned int)updated);
      gsl::final_action__lambda_1069039fee6473a405e5e4b65285ddf4___::_final_action__lambda_1069039fee6473a405e5e4b65285ddf4___((__int64)&v101);
      `vector destructor iterator'(v104, 112LL, 4LL, (void (__fastcall *)(char *))EffectInput::~EffectInput);
      goto LABEL_65;
    }
    CBrushRenderingGraph::CleanupEffectStage((struct EffectStage *)&v103);
    v36 = (EffectInput *)&v105;
    do
    {
      v36 = (EffectInput *)((char *)v36 - 112);
      EffectInput::~EffectInput(v36);
      --v31;
    }
    while ( v31 );
    std::vector<EffectInput>::_Tidy((__int64)v72);
    std::vector<EffectInput>::_Tidy((__int64)&v95);
    return 0LL;
  }
}
