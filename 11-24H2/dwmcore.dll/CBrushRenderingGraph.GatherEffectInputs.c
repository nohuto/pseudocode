/*
 * XREFs of ?GatherEffectInputs@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAV?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@@Z
 * Callers:
 *     ?RenderSubgraphs@CBrushRenderingGraph@@QEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEBVCDrawListBrush@@IPEAVCDrawListCache@@@Z
 *     ?RenderSubgraphToIntermediate@CBrushRenderingGraph@@QEBAJPEBVCRenderingTechnique@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@AEBUD2D_VECTOR_2F@@2PEAUEffectInput@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@$$T@?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@AEAAPEAUEffectInput@@QEAU2@$$QEA$$T@Z
 *     ??$construct@UEffectInput@@U1@@detail@@YAPEAUEffectInput@@PEAU1@$$QEAU1@@Z
 *     ??$destruct_range@UEffectInput@@@detail@@YAXPEAUEffectInput@@0@Z
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapRealization@@@Z
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ??4?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVIRenderTargetBitmap@@@Z
 *     ??4CDrawListBitmap@@QEAAAEAV0@$$QEAV0@@Z
 *     ??4CDrawListBitmap@@QEAAAEAV0@AEBV0@@Z
 *     ??4EffectInput@@QEAAAEAU0@AEBU0@@Z
 *     ?CanUseAsEffectInput@CBackdropVisualImage@@QEBA_NXZ
 *     ?CheckIfDisposed@CBrushRenderingGraph@@IEBAXXZ
 *     ?GenerateEffectInput@CBackdropVisualImage@@QEAA?AUEffectInput@@XZ
 *     ?GetBackdropVisualImage@CVisual@@QEBAPEAVCBackdropVisualImage@@AEBVCVisualTreePath@@@Z
 *     ?GetBlurredWallpaperEffectInput@CDrawingContext@@QEBAJAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 *     ?GetDebugString@CVisualTreePath@@QEBA?BVDbgString@DwmDbg@@XZ
 *     ?GetDestToTexSpaceTransform@CTreeEffectLayer@@QEAA?AVMatrix3x3@@I@Z
 *     ?GetWindowBackgroundTreatmentEffectInput@CDrawingContext@@QEBAJAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 *     ?GetWindowBackgroundTreatmentInternal@CVisual@@QEBAPEAVCWindowBackgroundTreatment@@XZ
 *     ?HasSubtreeSurface@CVisual@@QEBA_NXZ
 *     ?IsOfType@CBackdropBrush@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CBlurredWallpaperBackdropBrush@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CNineGridBrush@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CSurfaceBrush@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?LogBrushEtwEvent@Backdrops@DwmDbg@@YAXVDbgString@2@PEBVCVisual@@0@Z
 *     ?LogEtwEvent@CBackdropVisualImage@@QEBAXVDbgString@DwmDbg@@0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetEffectInputToTransparentBlack@CDrawingContext@@AEBAXAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CBrushRenderingGraph::GatherEffectInputs(
        CBrushRenderingGraph *this,
        __int64 a2,
        struct D2D_SIZE_F *a3,
        __int64 *a4)
{
  struct D2D_SIZE_F *v5; // rdi
  CVisual *v8; // rsi
  struct CMILPoolResource *v9; // rbx
  CBackdropVisualImage *BackdropVisualImage; // rax
  CBackdropVisualImage *v11; // r12
  __int64 v12; // rcx
  __int128 *EffectInput; // rdi
  CDrawingContext *v14; // rcx
  unsigned int v15; // r12d
  unsigned __int64 v16; // rax
  __int64 v17; // rdi
  __int64 v18; // rdi
  __int64 v19; // rax
  __int64 v20; // rsi
  _QWORD *v21; // r15
  __int64 v22; // r12
  _QWORD *v23; // rbx
  __int64 v24; // rdi
  __int64 v25; // rdx
  __int64 v26; // rsi
  __int64 v27; // rcx
  bool (__fastcall *v28)(__int64, unsigned __int64); // rax
  bool v29; // al
  __int64 v30; // rcx
  bool (__fastcall *v31)(__int64, int); // rax
  bool v32; // al
  __int64 v33; // rcx
  bool (__fastcall *v34)(__int64, int); // rax
  bool v35; // al
  __int64 v36; // r15
  int WindowBackgroundTreatmentEffectInput; // eax
  unsigned int v39; // edi
  __int64 v40; // rdx
  __int64 v41; // rdx
  __int64 *v42; // rax
  float v43; // xmm1_4
  _DWORD *DestToTexSpaceTransform; // rax
  void **v45; // rdi
  void **v46; // rax
  char **DebugString; // rax
  void **v48; // rdi
  DwmDbg::Backdrops *v49; // rax
  __int128 *v50; // rdx
  void *v51; // [rsp+20h] [rbp-E0h] BYREF
  struct D2D_SIZE_F *v52; // [rsp+28h] [rbp-D8h]
  __int128 v53; // [rsp+30h] [rbp-D0h] BYREF
  char *v54; // [rsp+40h] [rbp-C0h] BYREF
  struct CMILPoolResource *v55; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v56; // [rsp+50h] [rbp-B0h]
  _DWORD v57[10]; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v58; // [rsp+80h] [rbp-80h] BYREF
  char v59; // [rsp+90h] [rbp-70h]
  __int128 v60; // [rsp+98h] [rbp-68h]
  int v61; // [rsp+A8h] [rbp-58h]
  char v62; // [rsp+ACh] [rbp-54h]
  char v63; // [rsp+ADh] [rbp-53h]
  __int128 v64; // [rsp+B0h] [rbp-50h]
  __int128 v65; // [rsp+C0h] [rbp-40h]
  __int128 v66; // [rsp+D0h] [rbp-30h]
  __int128 v67; // [rsp+E0h] [rbp-20h]
  __int128 v68; // [rsp+F0h] [rbp-10h] BYREF
  char v69; // [rsp+100h] [rbp+0h]
  __int128 v70; // [rsp+120h] [rbp+20h]
  char v71; // [rsp+159h] [rbp+59h]
  __int128 v72; // [rsp+160h] [rbp+60h] BYREF
  char v73; // [rsp+170h] [rbp+70h]
  __int128 v74; // [rsp+190h] [rbp+90h]
  __int128 v75; // [rsp+1D0h] [rbp+D0h] BYREF
  char v76; // [rsp+1E0h] [rbp+E0h]
  __int128 v77; // [rsp+200h] [rbp+100h]
  _BYTE v78[112]; // [rsp+240h] [rbp+140h] BYREF
  void *retaddr; // [rsp+308h] [rbp+208h]

  v52 = a3;
  v5 = a3;
  if ( *((_BYTE *)this + 200) )
  {
    ModuleFailFastForHRESULT(0x88980085, retaddr);
  }
  v59 = 0;
  v58 = 0LL;
  v64 = 0LL;
  CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v58);
  memset_0(&v58, 0, 0x70uLL);
  v76 = 0;
  v75 = 0LL;
  v77 = 0LL;
  CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v75);
  memset_0(&v75, 0, 0x70uLL);
  v73 = 0;
  v72 = 0LL;
  v74 = 0LL;
  CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v72);
  memset_0(&v72, 0, 0x70uLL);
  if ( *(_BYTE *)(a2 + 7936) )
  {
    if ( *(_BYTE *)(a2 + 7937) )
    {
      v8 = *(CVisual **)(a2 + 3216);
    }
    else
    {
      v8 = *(CVisual **)(a2 + 7952);
    }
  }
  else
  {
    v8 = 0LL;
  }
  v9 = 0LL;
  v56 = 0LL;
  v55 = 0LL;
  if ( CVisual::HasSubtreeSurface(v8) )
  {
    v56 = *(_QWORD *)((*(__int64 (__fastcall **)(CVisual *))(*(_QWORD *)v8 + 224LL))(v8) + 8);
  }
  if ( *((_QWORD *)this + 26) )
  {
    if ( (**((_DWORD **)v8 + 29) & 0x400000) != 0 )
    {
      v41 = *((_QWORD *)CVisual::GetWindowBackgroundTreatmentInternal(v8) + 39);
      if ( v41 )
      {
        EffectInput::operator=((__int64)&v58, v41);
      }
    }
    if ( !BYTE11(v67) )
    {
      *(_QWORD *)&v53 = *(_QWORD *)(a2 + 7968);
      BackdropVisualImage = CVisual::GetBackdropVisualImage(v8, (const struct CVisualTreePath *)v53);
      v11 = BackdropVisualImage;
      if ( BackdropVisualImage && CBackdropVisualImage::CanUseAsEffectInput(BackdropVisualImage) )
      {
        LODWORD(v54) = 0;
        EffectInput = (__int128 *)CBackdropVisualImage::GenerateEffectInput(v12, (__int64)v78);
        LODWORD(v51) = 1;
      }
      else
      {
        v69 = 0;
        v68 = 0LL;
        v70 = 0LL;
        CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v68);
        memset_0(&v68, 0, 0x70uLL);
        CDrawingContext::SetEffectInputToTransparentBlack(v14, v5, (struct EffectInput *)&v68);
        LODWORD(v51) = 0;
        EffectInput = &v68;
        v71 = 1;
        LODWORD(v54) = 2;
      }
      CDrawListBitmap::operator=((__int64)&v58, (__int64)EffectInput);
      v60 = *(__int128 *)((char *)EffectInput + 24);
      v61 = *((_DWORD *)EffectInput + 10);
      v62 = *((_BYTE *)EffectInput + 44);
      v63 = *((_BYTE *)EffectInput + 45);
      v64 = EffectInput[3];
      v65 = EffectInput[4];
      v66 = EffectInput[5];
      v67 = EffectInput[6];
      v64 = EffectInput[3];
      if ( (_DWORD)v54 )
      {
        CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v68);
      }
      if ( (_DWORD)v51 )
      {
        CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)v78);
      }
      if ( dword_18044BDF0 )
      {
        if ( v11 )
        {
          if ( !CBackdropVisualImage::CanUseAsEffectInput(v11) )
          {
            v45 = (void **)DwmDbg::DbgString::DbgString((char **)&v53, "CBrushRenderingGraph::RenderSubgraphs");
            v46 = (void **)DwmDbg::DbgString::DbgString((char **)&v51, "BVI-FallbackToTransparentBlack");
            CBackdropVisualImage::LogEtwEvent((__int64)v11, v46, v45);
          }
        }
        else
        {
          DebugString = CVisualTreePath::GetDebugString((_QWORD *)v53, (char **)&v51);
          v48 = (void **)DwmDbg::DbgString::DbgString((char **)&v53, "bviPath=[%s]", *DebugString);
          v49 = DwmDbg::DbgString::DbgString(&v54, "BrushRenderingGraph-FallbackToTransparentBlack-NoBVI");
          DwmDbg::Backdrops::LogBrushEtwEvent(v49, (__int64)v8, v48);
          std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(&v51);
        }
      }
      v5 = v52;
    }
  }
  if ( !*((_BYTE *)this + 197)
    || (WindowBackgroundTreatmentEffectInput = CDrawingContext::GetBlurredWallpaperEffectInput(
                                                 (const struct CVisualTree **)a2,
                                                 v5,
                                                 (struct EffectInput *)&v75),
        v39 = WindowBackgroundTreatmentEffectInput,
        WindowBackgroundTreatmentEffectInput >= 0) )
  {
    if ( *((_BYTE *)this + 198) )
    {
      WindowBackgroundTreatmentEffectInput = CDrawingContext::GetWindowBackgroundTreatmentEffectInput(
                                               (CVisual ***)a2,
                                               v52,
                                               (struct EffectInput *)&v72);
      v39 = WindowBackgroundTreatmentEffectInput;
      if ( WindowBackgroundTreatmentEffectInput < 0 )
      {
        v40 = 948LL;
        goto LABEL_66;
      }
    }
    v16 = 0x6DB6DB6DB6DB6DB7LL * ((a4[2] - *a4) >> 4);
    LODWORD(v51) = *((_DWORD *)this + 10);
    v15 = (unsigned int)v51;
    if ( (unsigned int)v51 > v16 )
    {
      v17 = (a4[1] - *a4) >> 4;
      v52 = (struct D2D_SIZE_F *)(112LL * (unsigned int)v51);
      v18 = 0x6DB6DB6DB6DB6DB7LL * v17;
      v19 = std::_Allocate<16,std::_Default_allocate_traits,0>((SIZE_T)v52);
      v20 = *a4;
      v21 = (_QWORD *)v19;
      v22 = v19;
      if ( *a4 != a4[1] )
      {
        v23 = (_QWORD *)a4[1];
        do
        {
          detail::construct<EffectInput,EffectInput>(v22, v20);
          v22 += 112LL;
          v20 += 112LL;
        }
        while ( (_QWORD *)v20 != v23 );
        v9 = v55;
      }
      if ( *a4 )
      {
        detail::destruct_range<EffectInput>((CDrawListBitmap *)*a4, (CDrawListBitmap *)a4[1]);
        std::_Deallocate<16,0>((_QWORD *)*a4, 16 * ((a4[2] - *a4) >> 4));
      }
      v15 = (unsigned int)v51;
      *a4 = (__int64)v21;
      a4[1] = (__int64)&v21[14 * v18];
      a4[2] = (__int64)v52 + (_QWORD)v21;
    }
    v24 = 0LL;
    if ( !v15 )
    {
LABEL_56:
      CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v72);
      CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v75);
      CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v58);
      return 0LL;
    }
    while ( 1 )
    {
      v25 = a4[1];
      if ( v25 == a4[2] )
      {
        std::vector<EffectInput>::_Emplace_reallocate<std::nullptr_t>(a4, v25);
      }
      else
      {
        *(_QWORD *)v25 = 0LL;
        *(_QWORD *)(v25 + 8) = 0LL;
        *(_BYTE *)(v25 + 16) = 0;
        *(_OWORD *)(v25 + 48) = 0LL;
        a4[1] += 112LL;
      }
      if ( 0x6DB6DB6DB6DB6DB7LL * ((a4[1] - *a4) >> 4) <= (unsigned __int64)(unsigned int)v24 )
      {
        std::_Xout_of_range((__int64)"invalid vector subscript");
        __debugbreak();
        JUMPOUT(0x180021328LL);
      }
      v26 = *a4 + 112LL * (unsigned int)v24;
      CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)v26);
      memset_0((void *)v26, 0, 0x70uLL);
      if ( *((_BYTE *)this + 200) )
      {
        ModuleFailFastForHRESULT(0x88980085, retaddr);
      }
      v27 = *(_QWORD *)(*((_QWORD *)this + 2) + 24 * v24);
      if ( v27
        && ((v28 = *(bool (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v27 + 64LL),
             v28 == CBlurredWallpaperBackdropBrush::IsOfType)
          ? (v29 = CBlurredWallpaperBackdropBrush::IsOfType(v27, 9uLL))
          : (char *)v28 != (char *)CSurfaceBrush::IsOfType
          ? (v28 != CBackdropBrush::IsOfType
           ? (v29 = v28(v27, 9uLL))
           : (v29 = CBackdropBrush::IsOfType(v27, 9uLL)))
          : (v29 = CSurfaceBrush::IsOfType(v27, 9)),
            v29) )
      {
        v50 = &v58;
      }
      else
      {
        if ( *((_BYTE *)this + 200) )
        {
          ModuleFailFastForHRESULT(0x88980085, retaddr);
        }
        v30 = *(_QWORD *)(*((_QWORD *)this + 2) + 24 * v24);
        if ( v30
          && ((v31 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v30 + 64LL), v31 != CSurfaceBrush::IsOfType)
            ? (v31 != CNineGridBrush::IsOfType
             ? ((char *)v31 != (char *)CBlurredWallpaperBackdropBrush::IsOfType
              ? (v32 = v31(v30, 187))
              : (v32 = CBlurredWallpaperBackdropBrush::IsOfType(v30, 0xBBuLL)))
             : (v32 = CNineGridBrush::IsOfType(v30, 187)))
            : (v32 = CSurfaceBrush::IsOfType(v30, 187)),
              v32) )
        {
          v50 = &v72;
        }
        else
        {
          if ( *((_BYTE *)this + 200) )
          {
            ModuleFailFastForHRESULT(0x88980085, retaddr);
          }
          v33 = *(_QWORD *)(*((_QWORD *)this + 2) + 24 * v24);
          if ( !v33
            || ((v34 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v33 + 64LL), v34 != CSurfaceBrush::IsOfType)
              ? (v34 == CNineGridBrush::IsOfType
               ? (v35 = CNineGridBrush::IsOfType(v33, 15))
               : (char *)v34 != (char *)CBlurredWallpaperBackdropBrush::IsOfType
               ? (v35 = v34(v33, 15))
               : (v35 = CBlurredWallpaperBackdropBrush::IsOfType(v33, 0xFuLL)))
              : (v35 = CSurfaceBrush::IsOfType(v33, 15)),
                !v35) )
          {
            v36 = v56;
            if ( !v56 || (CBrushRenderingGraph::CheckIfDisposed(this), *(_QWORD *)(*((_QWORD *)this + 2) + 24 * v24)) )
            {
              *(_DWORD *)(v26 + 48) = v24;
            }
            else
            {
              if ( !v9 )
              {
                wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::operator=(
                  &v55,
                  *(CMILRefCountImpl **)(v36 + 8));
                v9 = v55;
              }
              v42 = (__int64 *)CDrawListBitmap::CDrawListBitmap(
                                 (CDrawListBitmap *)v57,
                                 (struct IBitmapRealization *)(((unsigned __int64)v9 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)v9 >> 64)));
              CDrawListBitmap::operator=(v26, v42);
              CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)v57);
              *(_QWORD *)&v53 = 0LL;
              *(_BYTE *)(v26 + 44) = 1;
              v43 = (float)*(int *)(v36 + 28);
              *((float *)&v53 + 2) = (float)*(int *)(v36 + 24);
              *((float *)&v53 + 3) = v43;
              *(_OWORD *)(v26 + 84) = v53;
              DestToTexSpaceTransform = CTreeEffectLayer::GetDestToTexSpaceTransform(v36, v57, v24);
              *(_OWORD *)(v26 + 48) = *(_OWORD *)DestToTexSpaceTransform;
              *(_OWORD *)(v26 + 64) = *((_OWORD *)DestToTexSpaceTransform + 1);
              *(_DWORD *)(v26 + 80) = DestToTexSpaceTransform[8];
              *(_BYTE *)(v26 + 104) = 0;
            }
            goto LABEL_53;
          }
          v50 = &v75;
        }
      }
      EffectInput::operator=(v26, (__int64)v50);
LABEL_53:
      v24 = (unsigned int)(v24 + 1);
      if ( (unsigned int)v24 >= v15 )
      {
        if ( v9 )
        {
          (*(void (__fastcall **)(struct CMILPoolResource *))(*(_QWORD *)v9 + 16LL))(v9);
        }
        goto LABEL_56;
      }
    }
  }
  v40 = 941LL;
LABEL_66:
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)retaddr,
    v40,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\brushrenderinggraph.cpp",
    (const char *)(unsigned int)WindowBackgroundTreatmentEffectInput);
  CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v72);
  CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v75);
  CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v58);
  return v39;
}
