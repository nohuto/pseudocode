/*
 * XREFs of ?GatherEffectInputs@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAV?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@@Z
 * Callers:
 *     ?RenderSubgraphs@CBrushRenderingGraph@@QEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEBVCDrawListBrush@@IPEAVCDrawListCache@@@Z
 *     ?RenderSubgraphToIntermediate@CBrushRenderingGraph@@QEBAJPEBVCRenderingTechnique@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@AEBUD2D_VECTOR_2F@@2PEAUEffectInput@@@Z
 * Callees:
 *     ??$_Reallocate@$0A@@?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@AEAAXAEA_K@Z
 *     ??$emplace_back@$$T@?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@QEAAAEAUEffectInput@@$$QEA$$T@Z
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VIBitmapResource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ??4?$com_ptr_t@VCDeviceTexture@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCDeviceTexture@@@Z
 *     ??4CDrawListBitmap@@QEAAAEAV0@$$QEAV0@@Z
 *     ??4EffectInput@@QEAAAEAU0@AEBU0@@Z
 *     ?CanUseAsEffectInput@CBackdropVisualImage@@QEBA_NXZ
 *     ?CheckIfDisposed@CBrushRenderingGraph@@IEBAXXZ
 *     ?GenerateEffectInput@CBackdropVisualImage@@QEAA?AUEffectInput@@XZ
 *     ?GetBackdropVisualImage@CVisual@@QEBAPEAVCBackdropVisualImage@@AEBVCVisualTreePath@@@Z
 *     ?GetBlurredWallpaperEffectInput@CDrawingContext@@QEBAJAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 *     ?GetCurrentVisual@CDrawingContext@@QEBAPEAVCVisual@@XZ
 *     ?GetDebugString@CVisualTreePath@@QEBA?BVDbgString@DwmDbg@@XZ
 *     ?GetDestToTexSpaceTransform@CTreeEffectLayer@@QEAA?AVMatrix3x3@@I@Z
 *     ?GetWindowBackgroundTreatmentEffectInput@CDrawingContext@@QEBAJAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 *     ?GetWindowBackgroundTreatmentInternal@CVisual@@QEBAPEAVCWindowBackgroundTreatment@@XZ
 *     ?HasSubtreeSurface@CVisual@@QEBA_NXZ
 *     ?LogBrushEtwEvent@Backdrops@DwmDbg@@YAXVDbgString@2@PEBVCVisual@@0@Z
 *     ?LogEtwEvent@CBackdropVisualImage@@QEBAXVDbgString@DwmDbg@@0@Z
 *     ?Reset@EffectInput@@SAXPEAU1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetEffectInputToTransparentBlack@CDrawingContext@@AEBAXAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CBrushRenderingGraph::GatherEffectInputs(
        CBrushRenderingGraph *this,
        CDrawingContext *a2,
        const struct D2D_SIZE_F *a3,
        __int64 a4)
{
  unsigned int v4; // edi
  const struct D2D_SIZE_F *v6; // r12
  CDrawingContext *v7; // r14
  struct CVisual *CurrentVisual; // r15
  unsigned __int64 v10; // rbx
  CBackdropVisualImage *BackdropVisualImage; // rax
  CBackdropVisualImage *v12; // r14
  CDrawingContext *v13; // rcx
  __int64 *EffectInput; // rdi
  __int64 v15; // rcx
  __int64 v16; // r12
  __int64 v17; // rcx
  __int64 v18; // r12
  __int128 v19; // xmm0
  unsigned __int64 v20; // r12
  unsigned __int64 v21; // rax
  __int64 v22; // r14
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r15
  __int64 v28; // rcx
  int BlurredWallpaperEffectInput; // eax
  unsigned int v30; // edi
  __int64 v31; // rdx
  __int64 *v32; // rdx
  void **v33; // rdi
  void **v34; // rax
  __m128i v35; // xmm1
  float v36; // xmm0_4
  _DWORD *DestToTexSpaceTransform; // rax
  char **DebugString; // rax
  void **v39; // rdi
  DwmDbg::Backdrops *v40; // rax
  __int64 *v41; // rdx
  void *v42; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v43; // [rsp+28h] [rbp-D8h] BYREF
  CDrawingContext *v44; // [rsp+38h] [rbp-C8h]
  const struct D2D_SIZE_F *v45; // [rsp+40h] [rbp-C0h]
  char *v46; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v47; // [rsp+50h] [rbp-B0h]
  __int128 v48; // [rsp+58h] [rbp-A8h] BYREF
  char v49; // [rsp+68h] [rbp-98h]
  __int128 v50; // [rsp+80h] [rbp-80h] BYREF
  char v51; // [rsp+90h] [rbp-70h]
  __int128 v52; // [rsp+98h] [rbp-68h]
  int v53; // [rsp+A8h] [rbp-58h]
  char v54; // [rsp+ACh] [rbp-54h]
  char v55; // [rsp+ADh] [rbp-53h]
  __int128 v56; // [rsp+B0h] [rbp-50h]
  __int128 v57; // [rsp+C0h] [rbp-40h]
  __int128 v58; // [rsp+D0h] [rbp-30h]
  __int128 v59; // [rsp+E0h] [rbp-20h]
  __int128 v60; // [rsp+F0h] [rbp-10h] BYREF
  char v61; // [rsp+100h] [rbp+0h]
  __int128 v62; // [rsp+120h] [rbp+20h]
  char v63; // [rsp+159h] [rbp+59h]
  __int128 v64; // [rsp+160h] [rbp+60h] BYREF
  char v65; // [rsp+170h] [rbp+70h]
  __int128 v66; // [rsp+190h] [rbp+90h]
  __int128 v67; // [rsp+1D0h] [rbp+D0h] BYREF
  char v68; // [rsp+1E0h] [rbp+E0h]
  __int128 v69; // [rsp+200h] [rbp+100h]
  __int64 v70[14]; // [rsp+240h] [rbp+140h] BYREF
  void *retaddr; // [rsp+308h] [rbp+208h]

  v4 = 0;
  v45 = a3;
  v6 = a3;
  v7 = a2;
  v44 = a2;
  if ( *((_BYTE *)this + 200) )
  {
    ModuleFailFastForHRESULT(0x88980085, retaddr);
  }
  v51 = 0;
  v50 = 0LL;
  v56 = 0LL;
  CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v50);
  memset_0(&v50, 0, 0x70uLL);
  v68 = 0;
  v67 = 0LL;
  v69 = 0LL;
  CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v67);
  memset_0(&v67, 0, 0x70uLL);
  v65 = 0;
  v64 = 0LL;
  v66 = 0LL;
  CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v64);
  memset_0(&v64, 0, 0x70uLL);
  v47 = 0LL;
  CurrentVisual = CDrawingContext::GetCurrentVisual(v7);
  v10 = 0LL;
  if ( CVisual::HasSubtreeSurface(CurrentVisual) )
  {
    v47 = *(_QWORD *)((*(__int64 (__fastcall **)(struct CVisual *))(*(_QWORD *)CurrentVisual + 232LL))(CurrentVisual) + 8);
  }
  if ( *((_QWORD *)this + 26) )
  {
    if ( (**((_DWORD **)CurrentVisual + 28) & 0x800000) != 0 )
    {
      v32 = (__int64 *)*((_QWORD *)CVisual::GetWindowBackgroundTreatmentInternal(CurrentVisual) + 39);
      if ( v32 )
      {
        EffectInput::operator=((__int64 *)&v50, v32);
      }
    }
    if ( !BYTE11(v59) )
    {
      *(_QWORD *)&v43 = *((_QWORD *)v7 + 996);
      BackdropVisualImage = CVisual::GetBackdropVisualImage(CurrentVisual, (const struct CVisualTreePath *)v43);
      v12 = BackdropVisualImage;
      if ( BackdropVisualImage && CBackdropVisualImage::CanUseAsEffectInput(BackdropVisualImage) )
      {
        EffectInput = CBackdropVisualImage::GenerateEffectInput(v28, v70);
        LODWORD(v42) = 1;
        LODWORD(v46) = 0;
      }
      else
      {
        v61 = 0;
        v60 = 0LL;
        v62 = 0LL;
        CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v60);
        memset_0(&v60, 0, 0x70uLL);
        CDrawingContext::SetEffectInputToTransparentBlack(v13, v6, (struct EffectInput *)&v60);
        v63 = 1;
        EffectInput = (__int64 *)&v60;
        LODWORD(v42) = 0;
        LODWORD(v46) = 2;
      }
      v15 = *EffectInput;
      v16 = v50;
      *(_QWORD *)&v50 = v15;
      if ( v15 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
      }
      if ( v16 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      v17 = EffectInput[1];
      v18 = *((_QWORD *)&v50 + 1);
      *((_QWORD *)&v50 + 1) = v17;
      if ( v17 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
      }
      if ( v18 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      v51 = *((_BYTE *)EffectInput + 16);
      v52 = *(_OWORD *)(EffectInput + 3);
      v53 = *((_DWORD *)EffectInput + 10);
      v54 = *((_BYTE *)EffectInput + 44);
      v55 = *((_BYTE *)EffectInput + 45);
      v56 = *((_OWORD *)EffectInput + 3);
      v57 = *((_OWORD *)EffectInput + 4);
      v58 = *((_OWORD *)EffectInput + 5);
      v59 = *((_OWORD *)EffectInput + 6);
      v19 = *((_OWORD *)EffectInput + 3);
      v4 = 0;
      v56 = v19;
      if ( (_DWORD)v46 )
      {
        CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v60);
      }
      if ( (_DWORD)v42 )
      {
        CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)v70);
      }
      if ( !dword_1803F78F8 )
      {
        goto LABEL_22;
      }
      if ( v12 )
      {
        if ( CBackdropVisualImage::CanUseAsEffectInput(v12) )
        {
LABEL_22:
          v6 = v45;
          v7 = v44;
          goto LABEL_23;
        }
        v33 = (void **)DwmDbg::DbgString::DbgString((char **)&v43, "CBrushRenderingGraph::RenderSubgraphs");
        v34 = (void **)DwmDbg::DbgString::DbgString((char **)&v42, "BVI-FallbackToTransparentBlack");
        CBackdropVisualImage::LogEtwEvent((__int64)v12, v34, v33);
      }
      else
      {
        DebugString = CVisualTreePath::GetDebugString((_QWORD *)v43, (char **)&v42);
        v39 = (void **)DwmDbg::DbgString::DbgString((char **)&v43, "bviPath=[%s]", *DebugString);
        v40 = DwmDbg::DbgString::DbgString(&v46, "BrushRenderingGraph-FallbackToTransparentBlack-NoBVI");
        DwmDbg::Backdrops::LogBrushEtwEvent(v40, (__int64)CurrentVisual, v39);
        std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(&v42);
      }
      v4 = 0;
      goto LABEL_22;
    }
  }
LABEL_23:
  if ( *((_BYTE *)this + 197) )
  {
    BlurredWallpaperEffectInput = CDrawingContext::GetBlurredWallpaperEffectInput(
                                    (const struct CVisualTree **)v7,
                                    v6,
                                    (struct EffectInput *)&v67);
    v30 = BlurredWallpaperEffectInput;
    if ( BlurredWallpaperEffectInput < 0 )
    {
      v31 = 941LL;
      goto LABEL_48;
    }
    v4 = 0;
  }
  if ( *((_BYTE *)this + 198) )
  {
    BlurredWallpaperEffectInput = CDrawingContext::GetWindowBackgroundTreatmentEffectInput(
                                    (CVisual ***)v7,
                                    v6,
                                    (struct EffectInput *)&v64);
    v30 = BlurredWallpaperEffectInput;
    if ( BlurredWallpaperEffectInput >= 0 )
    {
      v4 = 0;
      goto LABEL_25;
    }
    v31 = 948LL;
LABEL_48:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)retaddr,
      v31,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\brushrenderinggraph.cpp",
      (const char *)(unsigned int)BlurredWallpaperEffectInput);
    CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v64);
    CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v67);
    CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v50);
    return v30;
  }
LABEL_25:
  v20 = *((unsigned int *)this + 10);
  v21 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*(_QWORD *)(a4 + 16) - *(_QWORD *)a4) >> 4);
  *(_QWORD *)&v43 = v20;
  if ( v20 > v21 )
  {
    std::vector<EffectInput>::_Reallocate<0>((struct EffectInput **)a4, (__int64 *)&v43);
  }
  if ( (_DWORD)v20 )
  {
    while ( 1 )
    {
      std::vector<EffectInput>::emplace_back<std::nullptr_t>(a4);
      if ( 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*(_QWORD *)(a4 + 8) - *(_QWORD *)a4) >> 4) <= (unsigned __int64)v4 )
      {
        std::_Xout_of_range((__int64)"invalid vector subscript");
        __debugbreak();
        JUMPOUT(0x18002F9FDLL);
      }
      v22 = *(_QWORD *)a4 + 112LL * v4;
      EffectInput::Reset((struct EffectInput *)v22);
      if ( *((_BYTE *)this + 200) )
      {
        ModuleFailFastForHRESULT(0x88980085, retaddr);
      }
      v23 = *(_QWORD *)(*((_QWORD *)this + 2) + 24LL * v4);
      if ( v23 && (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 64LL))(v23, 8LL) )
      {
        v41 = (__int64 *)&v50;
      }
      else
      {
        if ( *((_BYTE *)this + 200) )
        {
          ModuleFailFastForHRESULT(0x88980085, retaddr);
        }
        v24 = *(_QWORD *)(*((_QWORD *)this + 2) + 24LL * v4);
        if ( v24 && (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v24 + 64LL))(v24, 161LL) )
        {
          v41 = (__int64 *)&v64;
        }
        else
        {
          if ( *((_BYTE *)this + 200) )
          {
            ModuleFailFastForHRESULT(0x88980085, retaddr);
          }
          v25 = *(_QWORD *)(*((_QWORD *)this + 2) + 24LL * v4);
          if ( !v25 || !(*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 64LL))(v25, 14LL) )
          {
            v26 = v47;
            if ( !v47 || (CBrushRenderingGraph::CheckIfDisposed(this), *(_QWORD *)(*((_QWORD *)this + 2) + 24LL * v4)) )
            {
              *(_DWORD *)(v22 + 48) = v4;
            }
            else
            {
              if ( !v10 )
              {
                v10 = *(_QWORD *)(v26 + 8);
                if ( v10 )
                {
                  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10 + 8LL))(*(_QWORD *)(v26 + 8));
                }
              }
              v49 = 0;
              v48 = 0LL;
              wil::com_ptr_t<CDeviceTexture,wil::err_returncode_policy>::operator=(
                (__int64 *)&v48 + 1,
                (v10 + 8) & ((unsigned __int128)-(__int128)v10 >> 64));
              CDrawListBitmap::operator=((__int64 *)v22, (__int64 *)&v48);
              wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v48 + 1);
              wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::~com_ptr_t<IBitmapResource,wil::err_returncode_policy>((__int64 *)&v48);
              *(_BYTE *)(v22 + 44) = 1;
              v35 = _mm_cvtsi32_si128(*(_DWORD *)(v26 + 28));
              v36 = (float)*(int *)(v26 + 24);
              *(_QWORD *)&v43 = 0LL;
              *((float *)&v43 + 2) = v36;
              HIDWORD(v43) = _mm_cvtepi32_ps(v35).m128_u32[0];
              *(_OWORD *)(v22 + 84) = v43;
              DestToTexSpaceTransform = CTreeEffectLayer::GetDestToTexSpaceTransform(v26, &v48, v4);
              *(_OWORD *)(v22 + 48) = *(_OWORD *)DestToTexSpaceTransform;
              *(_OWORD *)(v22 + 64) = *((_OWORD *)DestToTexSpaceTransform + 1);
              *(_DWORD *)(v22 + 80) = DestToTexSpaceTransform[8];
              *(_BYTE *)(v22 + 104) = 0;
            }
            goto LABEL_40;
          }
          v41 = (__int64 *)&v67;
        }
      }
      EffectInput::operator=((__int64 *)v22, v41);
LABEL_40:
      if ( ++v4 >= (unsigned int)v20 )
      {
        if ( v10 )
        {
          (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
        break;
      }
    }
  }
  CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v64);
  CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v67);
  CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v50);
  return 0LL;
}
