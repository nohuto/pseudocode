/*
 * XREFs of ?GetInputBrushParameters@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@IIPEAUEffectInput@@@Z
 * Callers:
 *     ?RenderSubgraphs@CBrushRenderingGraph@@QEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEBVCDrawListBrush@@IPEAVCDrawListCache@@@Z
 *     ?RenderSubgraphToIntermediateInternal@CBrushRenderingGraph@@IEBAJPEBVCRenderingTechnique@@PEAVCDrawingContext@@AEBUIntermediateConfigurationInputs@1@AEBV?$span@$$CBUEffectInput@@$0?0@gsl@@AEBV?$span@UEffectInput@@$0?0@6@@Z
 * Callees:
 *     ??$?4U?$default_delete@VCDrawListBrush@@@std@@$0A@@?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??$?4VCSurfaceDrawListBrush@@U?$default_delete@VCSurfaceDrawListBrush@@@std@@$0A@@?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAAAEAV01@$$QEAV?$unique_ptr@VCSurfaceDrawListBrush@@U?$default_delete@VCSurfaceDrawListBrush@@@std@@@1@@Z
 *     ??0?$com_ptr_t@UID3D11RasterizerState@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??0CDirtyRegionAnnotation@@QEAA@XZ
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapResource@@@Z
 *     ??1?$out_param_t@V?$unique_ptr@VCColorDrawListBrush@@U?$default_delete@VCColorDrawListBrush@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@VCGeometryOnlyDrawListBrush@@U?$default_delete@VCGeometryOnlyDrawListBrush@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCColorDrawListBrush@@U?$default_delete@VCColorDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCGeometryOnlyDrawListBrush@@U?$default_delete@VCGeometryOnlyDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCSurfaceDrawListBrush@@U?$default_delete@VCSurfaceDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1CBrushDrawListGenerator@@QEAA@XZ
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ??4CDrawListBitmap@@QEAAAEAV0@$$QEAV0@@Z
 *     ??_ECGeometryOnlyDrawListBrush@@UEAAPEAXI@Z
 *     ??_ECMultiPrimitiveDrawListBrush@@UEAAPEAXI@Z
 *     ??_ECSurfaceDrawListBrush@@UEAAPEAXI@Z
 *     ??_GCDrawListPrimitive0@@UEAAPEAXI@Z
 *     ??R?$default_delete@VCColorDrawListBrush@@@std@@QEBAXPEAVCColorDrawListBrush@@@Z
 *     ??R?$default_delete@VCEmptyRegionDrawListBrush@@@std@@QEBAXPEAVCEmptyRegionDrawListBrush@@@Z
 *     ?AddRef@CGDISectionBitmapRealization@@WBII@EAAKXZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Alloc@CObjectCache@@QEAAPEAX_K@Z
 *     ?CopyPrimitiveClamp@CDrawListBrush@@QEAAXPEBV1@@Z
 *     ?Create@CColorDrawListBrush@@SAJAEBU_D3DCOLORVALUE@@PEAPEAV1@@Z
 *     ?Create@CGeometryOnlyDrawListBrush@@SAJPEAPEAV1@@Z
 *     ?DoesSurfaceHaveBorder@CRenderingTechnique@@QEBA_NI@Z
 *     ?GenerateIntermediateSurfaceBrush@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAPEAVCSurfaceDrawListBrush@@@Z
 *     ?GetBrushParameters@CBitmapRenderStrategy@@UEBAJPEBVCSurfaceBrush@@PEAVCBrushDrawListGenerator@@@Z
 *     ?GetBrushParameters@CSurfaceBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?GetObjectCache@CThreadContext@@SAPEAVCObjectCache@@PEAVCEmptyRegionDrawListBrush@@@Z
 *     ?GetStockTransparentBitmap@CComposition@@QEAAPEAVIBitmapResource@@XZ
 *     ?Initialize@CEmptyRegionDrawListBrush@@AEAAJPEAVCDrawingContext@@AEBUD2D_RECT_F@@@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@VIBitmapResource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?IsIdentity@Matrix3x2F@D2D1@@QEBA_NXZ
 *     ?IsOfType@CNineGridDrawListBrush@@UEBA_NW4DrawListBrushType@@@Z
 *     ?IsOfType@CSurfaceDrawListBrush@@UEBA_NW4DrawListBrushType@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAAXPEAVCDrawListBrush@@@Z
 *     ?Reset@CBrushDrawListGenerator@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     FindBaseSimpleInputBrush
 *     McTemplateU0t_EventWriteTransfer
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CBrushRenderingGraph::GetInputBrushParameters(
        CBrushRenderingGraph *this,
        struct CDrawingContext *a2,
        const struct D2D_SIZE_F *a3,
        unsigned int a4,
        unsigned int a5,
        struct EffectInput *a6)
{
  double v6; // xmm3_8
  CSurfaceDrawListBrush *v8; // rbx
  CDrawListPrimitive0 **v9; // rdi
  __int64 v10; // r12
  __int64 v11; // rax
  CSurfaceBrush *v12; // rsi
  CSurfaceDrawListBrush *v13; // r12
  __int64 (__fastcall *v14)(CBitmapRenderStrategy *__hidden, const struct CSurfaceBrush *, struct CBrushDrawListGenerator *); // rax
  int BrushParameters; // eax
  _OWORD *v16; // r15
  signed __int32 IntermediateSurfaceBrush; // edi
  CDrawListPrimitive0 *v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // rcx
  _QWORD *BaseSimpleInputBrush; // rax
  _QWORD *v22; // r8
  __int64 v23; // rsi
  bool (__fastcall *v24)(__int64, int); // rax
  char v25; // al
  __int128 v26; // xmm0
  int v27; // eax
  CDrawListPrimitive0 *(__fastcall *v28)(CDrawListPrimitive0 *, char); // rax
  _QWORD *v30; // rax
  __int64 v31; // rsi
  bool (__fastcall *v32)(__int64, int); // rax
  bool v33; // al
  CMILRefCountImpl *v34; // rcx
  __int64 (__fastcall *v35)(CMILRefCountImpl *); // rdx
  CEffectIntermediateProducer *v36; // r15
  __int64 (__fastcall *v37)(CMILRefCountImpl *); // rax
  __int64 (__fastcall *v38)(CEffectIntermediateProducer *); // rax
  CMILRefCountImpl *v39; // rcx
  __int64 v40; // r15
  void (*v41)(void); // rax
  char v42; // al
  bool (__fastcall *v43)(__int64, int); // rax
  bool v44; // al
  struct CEmptyRegionDrawListBrush *v45; // rcx
  bool (__fastcall *v46)(__int64, int); // rax
  unsigned int v48; // xmm0_4
  unsigned int v49; // xmm1_4
  CObjectCache *ObjectCache; // rax
  _QWORD *v51; // rax
  struct CDrawingContext *v52; // rdx
  FastRegion::CRegion **v53; // rsi
  signed __int32 v54; // eax
  __int64 v55; // rcx
  DWORD v56; // esi
  struct IBitmapResource *StockTransparentBitmap; // rax
  struct CColorDrawListBrush *v58; // rcx
  _QWORD *v59; // rdx
  D2D1::Matrix3x2F *v60; // rax
  float *v61; // rcx
  float v62; // xmm10_4
  float v63; // xmm8_4
  float v64; // xmm14_4
  float v65; // xmm13_4
  float v66; // xmm6_4
  float v67; // xmm5_4
  float v68; // xmm11_4
  float v69; // xmm12_4
  float v70; // xmm7_4
  float v71; // xmm9_4
  __int64 v72; // rsi
  int v73; // eax
  __int64 v74; // rcx
  CSurfaceDrawListBrush *v75; // rcx
  int v76; // ebx
  struct CColorDrawListBrush *v77; // rcx
  unsigned int v78; // xmm0_4
  int v79; // xmm1_4
  __int64 v80; // rax
  __int64 v81; // rcx
  __int64 v82; // rdx
  __int64 v83; // rax
  CSurfaceDrawListBrush *v84; // [rsp+38h] [rbp-D0h] BYREF
  struct D2D_RECT_F v85; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v86; // [rsp+50h] [rbp-B8h]
  __int64 v87; // [rsp+58h] [rbp-B0h] BYREF
  CGeometryOnlyDrawListBrush *v88[2]; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v89; // [rsp+70h] [rbp-98h]
  _OWORD v90[2]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v91; // [rsp+98h] [rbp-70h] BYREF
  int v92; // [rsp+A8h] [rbp-60h]
  int v93; // [rsp+F4h] [rbp-14h]
  char v94; // [rsp+F8h] [rbp-10h]
  struct CDrawingContext *v95; // [rsp+108h] [rbp+0h] BYREF
  CDrawListPrimitive0 *v96[4]; // [rsp+110h] [rbp+8h] BYREF
  unsigned int v97; // [rsp+130h] [rbp+28h]
  __int64 v98; // [rsp+134h] [rbp+2Ch]
  int v99; // [rsp+13Ch] [rbp+34h]
  __int128 v100; // [rsp+140h] [rbp+38h]
  D2D1_MATRIX_3X2_F matrix; // [rsp+158h] [rbp+50h] BYREF
  void *retaddr; // [rsp+240h] [rbp+138h]

  v84 = (CSurfaceDrawListBrush *)a3;
  v89 = a4;
  v8 = 0LL;
  *((_QWORD *)a6 + 3) = 0LL;
  *((_QWORD *)a6 + 4) = 0LL;
  if ( *((_BYTE *)this + 200) )
  {
    ModuleFailFastForHRESULT(0x88980085, retaddr);
  }
  v9 = v96;
  v10 = 4LL;
  v11 = *((_QWORD *)this + 2);
  v87 = 3LL * *((unsigned int *)a6 + 12);
  v12 = *(CSurfaceBrush **)(v11 + 8 * v87);
  v95 = a2;
  do
  {
    --v10;
    if ( (char *)wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy> == (char *)CDirtyRegionAnnotation::CDirtyRegionAnnotation )
    {
      CDirtyRegionAnnotation::CDirtyRegionAnnotation((CDirtyRegionAnnotation *)v9);
    }
    else
    {
      wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>(v9);
    }
    ++v9;
  }
  while ( v10 );
  v13 = v84;
  v97 = 0;
  v99 = 0;
  *(_QWORD *)&v100 = 0x3F8000003F800000LL;
  v98 = *(_QWORD *)v84;
  *((_QWORD *)&v100 + 1) = 0x3F8000003F800000LL;
  v14 = *(__int64 (__fastcall **)(CBitmapRenderStrategy *__hidden, const struct CSurfaceBrush *, struct CBrushDrawListGenerator *))(*(_QWORD *)v12 + 336LL);
  if ( (char *)v14 == (char *)CSurfaceBrush::GetBrushParameters )
  {
    BrushParameters = CSurfaceBrush::GetBrushParameters(v12, (struct CBrushDrawListGenerator *)&v95);
  }
  else if ( v14 == CBitmapRenderStrategy::GetBrushParameters )
  {
    BrushParameters = CBitmapRenderStrategy::GetBrushParameters(v12, (const struct CSurfaceBrush *)&v95, 0LL);
  }
  else
  {
    BrushParameters = v14(v12, (const struct CSurfaceBrush *)&v95, 0LL);
  }
  v16 = (_OWORD *)((char *)a6 + 24);
  IntermediateSurfaceBrush = BrushParameters;
  if ( BrushParameters >= 0 )
  {
    v18 = v96[0];
    v96[0] = 0LL;
    v8 = v18;
    v88[0] = v18;
    if ( !v18 )
    {
      goto LABEL_16;
    }
    if ( *((_BYTE *)this + 200) )
    {
      ModuleFailFastForHRESULT(0x88980085, retaddr);
    }
    v19 = *((_QWORD *)this + 2);
    v20 = *(_QWORD *)(v19 + 8 * v87 + 8);
    if ( v20 )
    {
      v60 = (D2D1::Matrix3x2F *)(*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 24LL))(
                                  v20,
                                  *(unsigned int *)(v19 + 8 * v87 + 16));
      if ( !D2D1::Matrix3x2F::IsIdentity(v60) )
      {
        if ( v61 )
        {
          v62 = v61[2];
          v63 = *v61;
          v64 = v61[3];
          v65 = v61[1];
          *(_QWORD *)&v6 = *((unsigned int *)v18 + 2);
          v66 = *((float *)v18 + 5);
          v67 = *((float *)v18 + 4);
          v68 = *((float *)v18 + 7);
          v69 = *((float *)v18 + 6);
          v70 = v61[4];
          v71 = v61[5];
          *((float *)v18 + 2) = (float)(*((float *)v18 + 2) * *v61) + (float)(v62 * *((float *)v18 + 3));
          *((float *)v18 + 3) = (float)(v65 * *(float *)&v6) + (float)(v64 * *((float *)v18 + 3));
          *((float *)v18 + 4) = (float)(v67 * v63) + (float)(v66 * v62);
          *((float *)v18 + 5) = (float)(v67 * v65) + (float)(v66 * v64);
          *((float *)v18 + 6) = (float)((float)(v69 * v63) + (float)(v68 * v62)) + v70;
          *((float *)v18 + 7) = (float)((float)(v69 * v65) + (float)(v68 * v64)) + v71;
        }
      }
    }
    BaseSimpleInputBrush = FindBaseSimpleInputBrush(v18);
    v22 = 0LL;
    v23 = (__int64)BaseSimpleInputBrush;
    if ( BaseSimpleInputBrush )
    {
      v24 = *(bool (__fastcall **)(__int64, int))(*BaseSimpleInputBrush + 8LL);
      if ( v24 == CSurfaceDrawListBrush::IsOfType )
      {
        v25 = CSurfaceDrawListBrush::IsOfType(v23, 0);
      }
      else
      {
        v25 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))v24)(v23, 0LL, 0LL);
      }
      if ( v25 )
      {
        *(_QWORD *)&v90[0] = 0LL;
        *(_QWORD *)&v85.left = v90;
        *(_QWORD *)&v85.right = 0LL;
        LOBYTE(v86) = 1;
        *v16 = v100;
        IntermediateSurfaceBrush = CColorDrawListBrush::Create(
                                     (struct _D3DCOLORVALUE *)((char *)a6 + 24),
                                     (struct CColorDrawListBrush **)&v85.right);
        wil::details::out_param_t<std::unique_ptr<CColorDrawListBrush>>::~out_param_t<std::unique_ptr<CColorDrawListBrush>>(&v85);
        if ( IntermediateSurfaceBrush < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, IntermediateSurfaceBrush, 0x123u, 0LL);
          v77 = (struct CColorDrawListBrush *)v90;
LABEL_123:
          std::unique_ptr<CColorDrawListBrush>::~unique_ptr<CColorDrawListBrush>(v77);
          goto LABEL_23;
        }
        CDrawListBrush::CopyPrimitiveClamp(*(CDrawListBrush **)&v90[0], (const struct CDrawListBrush *)v23);
        v81 = *(_QWORD *)&v90[0];
        *(_OWORD *)(*(_QWORD *)&v90[0] + 8LL) = *(_OWORD *)(v23 + 8);
        *(_QWORD *)(v81 + 24) = *(_QWORD *)(v23 + 24);
        if ( v8 == (CSurfaceDrawListBrush *)v23 )
        {
          v82 = *(_QWORD *)&v90[0];
          *(_QWORD *)&v90[0] = 0LL;
          std::unique_ptr<CDrawListBrush>::reset(v88, v82);
          v8 = v88[0];
        }
        else if ( (*(unsigned __int8 (__fastcall **)(CSurfaceDrawListBrush *, __int64))(*(_QWORD *)v8 + 8LL))(v8, 3LL) )
        {
          v83 = *(_QWORD *)v8;
          v84 = *(CSurfaceDrawListBrush **)&v90[0];
          *(_QWORD *)&v90[0] = 0LL;
          (*(void (__fastcall **)(CSurfaceDrawListBrush *, CSurfaceDrawListBrush **))(v83 + 40))(v8, &v84);
          std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(&v84);
        }
        std::unique_ptr<CColorDrawListBrush>::~unique_ptr<CColorDrawListBrush>((struct CColorDrawListBrush *)v90);
      }
LABEL_16:
      if ( !v8 )
      {
        v26 = v100;
        v27 = v99;
        *((_BYTE *)a6 + 45) = 1;
        *v16 = v26;
        *((_DWORD *)a6 + 10) = v27;
        goto LABEL_18;
      }
      matrix = *(D2D1_MATRIX_3X2_F *)((char *)v8 + 8);
      if ( !D2D1IsMatrixInvertible(&matrix) )
      {
        IntermediateSurfaceBrush = -2003304441;
LABEL_68:
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200000) != 0 )
        {
          McTemplateU0t_EventWriteTransfer(
            Microsoft_Windows_Dwm_Core_Provider_Context,
            &EVTDESC_EFFECTBRUSH_DRAW_IGNORE_INVALID_INPUT,
            (unsigned int)IntermediateSurfaceBrush);
        }
        *((_DWORD *)a6 + 10) = 0;
        *((_BYTE *)a6 + 45) = 1;
        IntermediateSurfaceBrush = 0;
        goto LABEL_22;
      }
      v30 = FindBaseSimpleInputBrush(v8);
      v31 = (__int64)v30;
      if ( v30
        && ((v32 = *(bool (__fastcall **)(__int64, int))(*v30 + 8LL), v32 != CSurfaceDrawListBrush::IsOfType)
          ? (v33 = v32(v31, 2))
          : (v33 = CSurfaceDrawListBrush::IsOfType(v31, 2)),
            v33) )
      {
        v34 = *(CMILRefCountImpl **)(v31 + 56);
        v35 = CMILRefCountImpl::AddReference;
        v36 = *(CEffectIntermediateProducer **)a6;
        *(_QWORD *)a6 = v34;
        if ( v34 )
        {
          v37 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v34 + 8LL);
          if ( v37 == CMILRefCountImpl::AddReference )
          {
            CMILRefCountImpl::AddReference(v34);
          }
          else
          {
            ((void (__fastcall *)(CMILRefCountImpl *, __int64 (__fastcall *)(CMILRefCountImpl *)))v37)(
              v34,
              CMILRefCountImpl::AddReference);
          }
        }
        if ( v36 )
        {
          v38 = *(__int64 (__fastcall **)(CEffectIntermediateProducer *))(*(_QWORD *)v36 + 16LL);
          if ( v38 == CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease )
          {
            CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease(v36);
          }
          else
          {
            ((void (__fastcall *)(CEffectIntermediateProducer *, __int64 (__fastcall *)(CMILRefCountImpl *)))v38)(
              v36,
              v35);
          }
        }
        v39 = *(CMILRefCountImpl **)(v31 + 64);
        v40 = *((_QWORD *)a6 + 1);
        *((_QWORD *)a6 + 1) = v39;
        if ( v39 )
        {
          v41 = *(void (**)(void))(*(_QWORD *)v39 + 8LL);
          if ( (char *)v41 == (char *)CMILRefCountImpl::AddReference )
          {
            CMILRefCountImpl::AddReference(v39);
          }
          else if ( (char *)v41 == (char *)CGDISectionBitmapRealization::AddRef )
          {
            CGDISectionBitmapRealization::AddRef((__int64)v39);
          }
          else
          {
            v41();
          }
        }
        if ( v40 )
        {
          (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(CMILRefCountImpl *)))(*(_QWORD *)v40 + 16LL))(
            v40,
            v35);
        }
        *((_BYTE *)a6 + 16) = *(_BYTE *)(v31 + 72);
        v42 = 0;
      }
      else
      {
        v42 = 1;
      }
      *((_BYTE *)a6 + 45) = v42;
      v43 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v8 + 8LL);
      if ( v43 == CSurfaceDrawListBrush::IsOfType )
      {
        v44 = CSurfaceDrawListBrush::IsOfType((__int64)v8, 5);
      }
      else if ( v43 == CNineGridDrawListBrush::IsOfType )
      {
        v44 = CNineGridDrawListBrush::IsOfType((__int64)v8, 5);
      }
      else
      {
        v44 = v43((__int64)v8, 5);
      }
      if ( !v44 )
      {
        v46 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v8 + 8LL);
        if ( !(v46 == CSurfaceDrawListBrush::IsOfType
             ? CSurfaceDrawListBrush::IsOfType((__int64)v8, 4)
             : v46((__int64)v8, 4)) )
        {
LABEL_53:
          *((_DWORD *)a6 + 10) = v99;
          *((_QWORD *)a6 + 7) = v8;
          v8 = 0LL;
          goto LABEL_18;
        }
      }
      v48 = *(_DWORD *)v13;
      v49 = *((_DWORD *)v13 + 1);
      v88[0] = 0LL;
      v88[1] = (CGeometryOnlyDrawListBrush *)__PAIR64__(v49, v48);
      v85 = *(struct D2D_RECT_F *)v88;
      ObjectCache = CThreadContext::GetObjectCache(v45);
      v51 = CObjectCache::Alloc(ObjectCache, 0xA0uLL);
      v53 = (FastRegion::CRegion **)v51;
      if ( v51 )
      {
        v51[1] = 1065353216LL;
        *((_DWORD *)v51 + 4) = 0;
        *(_QWORD *)((char *)v51 + 20) = 1065353216LL;
        *((_DWORD *)v51 + 7) = 0;
        *((_BYTE *)v51 + 52) = 0;
        *((_BYTE *)v51 + 64) = 0;
        *v51 = &CEmptyRegionDrawListBrush::`vftable';
        v51[9] = v8;
        v8 = 0LL;
        v51[10] = 0LL;
        v51[11] = v51 + 12;
        *((_DWORD *)v51 + 24) = 0;
        v88[0] = 0LL;
        v54 = CEmptyRegionDrawListBrush::Initialize((CEmptyRegionDrawListBrush *)v51, v52, &v85);
        IntermediateSurfaceBrush = v54;
        if ( v54 >= 0 )
        {
          std::unique_ptr<CDrawListBrush>::reset(v88, (__int64)v53);
          v8 = v88[0];
          goto LABEL_53;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v54, 0x1Du, 0LL);
        std::default_delete<CEmptyRegionDrawListBrush>::operator()(v55, v53);
        v56 = IntermediateSurfaceBrush;
      }
      else
      {
        IntermediateSurfaceBrush = -2147024882;
        v56 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x1Bu, 0LL);
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v56, 0x198u, 0LL);
      goto LABEL_23;
    }
    v72 = v89;
    if ( !CCommonRegistryData::m_fFlattenVirtualSurfaceBrush
      && !CRenderingTechnique::DoesSurfaceHaveBorder(*(CRenderingTechnique **)(*((_QWORD *)this + 18) + 8LL * v89), a5) )
    {
      goto LABEL_16;
    }
    v92 = (int)v22;
    v91 = 0LL;
    v93 = 257;
    v94 = (char)v22;
    v87 = (__int64)v22;
    std::unique_ptr<CDrawListBrush>::operator=<std::default_delete<CDrawListBrush>,0>(v96, v88);
    v73 = v97;
    v74 = *((_QWORD *)this + 18);
    if ( v97 <= 1 )
    {
      v73 = 1;
    }
    v97 = v73;
    if ( CRenderingTechnique::DoesSurfaceHaveBorder(*(CRenderingTechnique **)(v74 + 8 * v72), a5) )
    {
      LOWORD(v93) = 0;
    }
    else
    {
      *(_QWORD *)&v85.right = 0LL;
      *(_QWORD *)&v85.left = &v87;
      LOBYTE(v86) = 1;
      IntermediateSurfaceBrush = CGeometryOnlyDrawListBrush::Create((struct CGeometryOnlyDrawListBrush **)&v85.right);
      wil::details::out_param_t<std::unique_ptr<CGeometryOnlyDrawListBrush>>::~out_param_t<std::unique_ptr<CGeometryOnlyDrawListBrush>>((__int64)&v85);
      if ( IntermediateSurfaceBrush < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, IntermediateSurfaceBrush, 0x143u, 0LL);
        std::unique_ptr<CGeometryOnlyDrawListBrush>::~unique_ptr<CGeometryOnlyDrawListBrush>((_QWORD **)&v87);
        goto LABEL_99;
      }
      v78 = *(_DWORD *)v13;
      v79 = *((_DWORD *)v13 + 1);
      v80 = v87;
      *(_QWORD *)&v90[0] = 0LL;
      DWORD2(v90[0]) = v78;
      *(_BYTE *)(v87 + 52) = 1;
      *(_DWORD *)(v80 + 48) = 0;
      HIDWORD(v90[0]) = v79;
      *(_OWORD *)(v80 + 32) = v90[0];
      *(_QWORD *)&v91 = v87;
    }
    v84 = 0LL;
    *(_QWORD *)&v85.left = &v84;
    *(_QWORD *)&v85.right = 0LL;
    LOBYTE(v86) = 1;
    IntermediateSurfaceBrush = CBrushDrawListGenerator::GenerateIntermediateSurfaceBrush(
                                 (CBrushDrawListGenerator *)&v95,
                                 (const struct CBrushDrawListGenerator::GenerateDrawListProperties *)&v91,
                                 (struct CSurfaceDrawListBrush **)&v85.right,
                                 v6);
    if ( (_BYTE)v86 )
    {
      v75 = **(CSurfaceDrawListBrush ***)&v85.left;
      **(_QWORD **)&v85.left = *(_QWORD *)&v85.right;
      if ( v75 )
      {
        CSurfaceDrawListBrush::`vector deleting destructor'(v75, 1);
      }
    }
    if ( IntermediateSurfaceBrush >= 0 )
    {
      std::unique_ptr<CDrawListBrush>::operator=<CSurfaceDrawListBrush,std::default_delete<CSurfaceDrawListBrush>,0>(
        v88,
        (__int64 *)&v84);
      v76 = v99 | 0x40;
      CBrushDrawListGenerator::Reset((CBrushDrawListGenerator *)&v95);
      v99 = v76;
      std::unique_ptr<CSurfaceDrawListBrush>::~unique_ptr<CSurfaceDrawListBrush>(&v84);
      std::unique_ptr<CGeometryOnlyDrawListBrush>::~unique_ptr<CGeometryOnlyDrawListBrush>((_QWORD **)&v87);
      v8 = v88[0];
      goto LABEL_16;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, IntermediateSurfaceBrush, 0x14Cu, 0LL);
    if ( v84 )
    {
      CSurfaceDrawListBrush::`vector deleting destructor'(v84, 1);
    }
    if ( v87 )
    {
      CGeometryOnlyDrawListBrush::`vector deleting destructor'((CGeometryOnlyDrawListBrush *)v87, 1);
    }
LABEL_99:
    v8 = v88[0];
    goto LABEL_23;
  }
LABEL_18:
  if ( IntermediateSurfaceBrush == -2147024846
    || IntermediateSurfaceBrush == -2147022876
    || IntermediateSurfaceBrush == -2003304441 )
  {
    goto LABEL_68;
  }
  if ( IntermediateSurfaceBrush < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, IntermediateSurfaceBrush, 0x1B3u, 0LL);
    goto LABEL_23;
  }
LABEL_22:
  if ( *((_BYTE *)a6 + 45) )
  {
    StockTransparentBitmap = CComposition::GetStockTransparentBitmap((CDxHandleBitmapRealization **)g_pComposition);
    CDrawListBitmap::CDrawListBitmap((CDrawListBitmap *)&v85, StockTransparentBitmap);
    CDrawListBitmap::operator=((__int64)a6, (__int64 *)&v85);
    CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v85);
    if ( !*((_QWORD *)a6 + 7) )
    {
      v84 = 0LL;
      *(_QWORD *)&v85.left = &v84;
      *(_QWORD *)&v85.right = 0LL;
      LOBYTE(v86) = 1;
      IntermediateSurfaceBrush = CColorDrawListBrush::Create(
                                   (struct _D3DCOLORVALUE *)((char *)a6 + 24),
                                   (struct CColorDrawListBrush **)&v85.right);
      if ( (_BYTE)v86 )
      {
        v58 = *(struct CColorDrawListBrush **)&v85.left;
        v59 = **(_QWORD ***)&v85.left;
        **(_QWORD **)&v85.left = *(_QWORD *)&v85.right;
        if ( v59 )
        {
          std::default_delete<CColorDrawListBrush>::operator()(v58, v59);
        }
      }
      if ( IntermediateSurfaceBrush >= 0 )
      {
        *((_QWORD *)a6 + 7) = v84;
        goto LABEL_23;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, IntermediateSurfaceBrush, 0x1C0u, 0LL);
      v77 = (struct CColorDrawListBrush *)&v84;
      goto LABEL_123;
    }
  }
LABEL_23:
  CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)&v95);
  if ( v8 )
  {
    v28 = **(CDrawListPrimitive0 *(__fastcall ***)(CDrawListPrimitive0 *, char))v8;
    if ( v28 == CSurfaceDrawListBrush::`vector deleting destructor' )
    {
      CSurfaceDrawListBrush::`vector deleting destructor'(v8, 1);
    }
    else if ( v28 == CMultiPrimitiveDrawListBrush::`vector deleting destructor' )
    {
      CMultiPrimitiveDrawListBrush::`vector deleting destructor'(v8, 1);
    }
    else if ( v28 == CDrawListPrimitive0::`scalar deleting destructor' )
    {
      CDrawListPrimitive0::`scalar deleting destructor'(v8, 1);
    }
    else
    {
      v28(v8, 1);
    }
  }
  return (unsigned int)IntermediateSurfaceBrush;
}
