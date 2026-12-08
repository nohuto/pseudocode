/*
 * XREFs of ?ProduceRealization@CWindowBackgroundBitmapProducer@@UEBAJPEAVCDrawingContext@@PEAPEAVCCachedRealization@CCachedImageProducer@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4EffectInput@@QEAAAEAU0@AEBU0@@Z
 *     ?CanUseAsEffectInput@CBackdropVisualImage@@QEBA_NXZ
 *     ?GenerateEffectInput@CBackdropVisualImage@@QEAA?AUEffectInput@@XZ
 *     ?GetBackdropVisualImage@CVisual@@QEBAPEAVCBackdropVisualImage@@AEBVCVisualTreePath@@@Z
 *     ?GetCurrentVisual@CDrawingContext@@QEBAPEAVCVisual@@XZ
 *     ?GetDebugString@CVisualTreePath@@QEBA?BVDbgString@DwmDbg@@XZ
 *     ?GetFrameTargetTime@CComposition@@QEBA_KXZ
 *     ?IsEtwEnabled@Backdrops@DwmDbg@@YA_NXZ
 *     ?LogBrushEtwEvent@Backdrops@DwmDbg@@YAXVDbgString@2@PEBVCVisual@@0@Z
 *     ?LogEtwEvent@CBackdropVisualImage@@QEBAXVDbgString@DwmDbg@@0@Z
 *     ?PopLayer@CDrawingContext@@QEAAJXZ
 *     ?PopTransformInternal@CDrawingContext@@IEAAX_N@Z
 *     ?PushOffScreenRenderingLayer@CDrawingContext@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_F@@VDisplayId@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     ?reset@?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetEffectInputToTransparentBlack@CDrawingContext@@AEBAXAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 *     ?ValidateBVIEffectInputForRender@CDrawingContext@@QEBAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEA_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CWindowBackgroundBitmapProducer::ProduceRealization(
        CWindowBackgroundBitmapProducer *this,
        struct CDrawingContext *a2,
        struct CCachedImageProducer::CCachedRealization **a3)
{
  __int64 v3; // rax
  int v4; // r12d
  struct CCachedImageProducer::CCachedRealization **v5; // r15
  struct CVisual *CurrentVisual; // rax
  __int64 v9; // rdx
  _QWORD *v10; // rsi
  CVisual *v11; // r13
  DwmDbg::Backdrops *v12; // rcx
  unsigned int v13; // ebx
  CBackdropVisualImage *BackdropVisualImage; // rax
  CBackdropVisualImage *v15; // rsi
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int128 *EffectInput; // rax
  int v19; // r15d
  DwmDbg::Backdrops *v20; // rcx
  int v21; // ecx
  __int64 v22; // rax
  __int64 v23; // rax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  struct D2D_SIZE_F v27; // rbx
  struct CCachedImageProducer::CCachedRealization *v28; // rsi
  unsigned __int64 FrameTargetTime; // rax
  struct D2D_SIZE_F v30; // rcx
  __int64 v31; // rdx
  __m128 *v32; // rcx
  __int64 v33; // r8
  __int64 v35; // rdx
  struct CDrawingContext *v36; // rcx
  __int64 v37; // r8
  void (*v38)(void); // rax
  CDrawingContext *v39; // rcx
  __int64 v40; // rdx
  char **DebugString; // rax
  void **v42; // rbx
  DwmDbg::Backdrops *v43; // rax
  __int64 v44; // rax
  char **v45; // rax
  void **v46; // rbx
  DwmDbg::Backdrops *v47; // rax
  void **v48; // rbx
  void **v49; // rax
  struct D2D_SIZE_F v50; // [rsp+30h] [rbp-D0h] BYREF
  struct D2D_RECT_F v51; // [rsp+38h] [rbp-C8h] BYREF
  struct CCachedImageProducer::CCachedRealization **v52; // [rsp+48h] [rbp-B8h]
  unsigned int v53[2]; // [rsp+50h] [rbp-B0h] BYREF
  char *v54; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v55; // [rsp+60h] [rbp-A0h]
  __int128 v56; // [rsp+70h] [rbp-90h] BYREF
  char v57; // [rsp+80h] [rbp-80h]
  __int128 v58; // [rsp+A0h] [rbp-60h]
  char v59; // [rsp+D9h] [rbp-27h]
  _BYTE v60[112]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v3 = *((_QWORD *)this + 9);
  v4 = 0;
  v5 = a3;
  v52 = a3;
  if ( !*(_QWORD *)(v3 + 312) )
  {
    v13 = -2147020579;
    v40 = 409LL;
    goto LABEL_32;
  }
  if ( !*(_QWORD *)(v3 + 304) )
  {
    goto LABEL_15;
  }
  CurrentVisual = CDrawingContext::GetCurrentVisual(a2);
  v10 = *(_QWORD **)(v9 + 7968);
  v11 = CurrentVisual;
  v55 = v10;
  if ( DwmDbg::Backdrops::IsEtwEnabled(v12) )
  {
    DebugString = CVisualTreePath::GetDebugString(v10, (char **)&v50);
    v42 = (void **)DwmDbg::DbgString::DbgString(&v54, "bviPath=[%s]", *DebugString);
    v43 = DwmDbg::DbgString::DbgString((char **)&v51, "WindowBackgroundTreatment-ValidateBVI");
    DwmDbg::Backdrops::LogBrushEtwEvent(v43, (__int64)v11, v42);
    std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>((void **)&v50);
  }
  v51 = *(struct D2D_RECT_F *)(*((_QWORD *)this + 9) + 88LL);
  v13 = CDrawingContext::ValidateBVIEffectInputForRender((__int64)a2, &v51, 0LL);
  if ( (v13 & 0x80000000) != 0 )
  {
    v40 = 432LL;
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v40,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\windowbackgroundtreatment.cpp",
      (const char *)v13);
    return v13;
  }
  BackdropVisualImage = CVisual::GetBackdropVisualImage(v11, (const struct CVisualTreePath *)v10);
  v15 = BackdropVisualImage;
  v16 = *(_QWORD *)(*((_QWORD *)this + 9) + 312LL);
  if ( BackdropVisualImage && CBackdropVisualImage::CanUseAsEffectInput(BackdropVisualImage) )
  {
    EffectInput = (__int128 *)CBackdropVisualImage::GenerateEffectInput(v17, (__int64)v60);
    v19 = 1;
  }
  else
  {
    v57 = 0;
    v50.width = v51.right - v51.left;
    v50.height = v51.bottom - v51.top;
    v56 = 0LL;
    v58 = 0LL;
    CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v56);
    memset_0(&v56, 0, 0x70uLL);
    CDrawingContext::SetEffectInputToTransparentBlack(v39, &v50, (struct EffectInput *)&v56);
    v19 = 0;
    v59 = 1;
    EffectInput = &v56;
    v4 = 2;
  }
  EffectInput::operator=(v16, (__int64)EffectInput);
  if ( v4 )
  {
    CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v56);
  }
  if ( v19 )
  {
    CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)v60);
  }
  *(_BYTE *)(v16 + 107) = 1;
  if ( DwmDbg::Backdrops::IsEtwEnabled(v20) )
  {
    if ( v15 )
    {
      if ( !CBackdropVisualImage::CanUseAsEffectInput(v15) )
      {
        v48 = (void **)DwmDbg::DbgString::DbgString(
                         (char **)&v51,
                         "CWindowBackgroundTreatment::GenerateBitmapForEffectInput");
        v49 = (void **)DwmDbg::DbgString::DbgString(&v54, "BVI-FallbackToTransparentBlack");
        CBackdropVisualImage::LogEtwEvent((__int64)v15, v49, v48);
      }
    }
    else
    {
      v45 = CVisualTreePath::GetDebugString(v55, (char **)&v50);
      v46 = (void **)DwmDbg::DbgString::DbgString((char **)&v51, "bviPath=[%s]", *v45);
      v47 = DwmDbg::DbgString::DbgString(&v54, "WindowBackgroundTreatment-FallbackToTransparentBlack-NoBVI");
      DwmDbg::Backdrops::LogBrushEtwEvent(v47, (__int64)v11, v46);
      std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>((void **)&v50);
    }
  }
  v5 = v52;
LABEL_15:
  v21 = *((_QWORD *)this + 3);
  v22 = HIDWORD(*((_QWORD *)this + 3));
  v50 = 0LL;
  *(float *)v53 = (float)v21;
  *(float *)&v53[1] = (float)(int)v22;
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset((CDxHandleBitmapRealization **)&v50);
  v23 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)a2 + 3) + 16LL))((char *)a2 + 24);
  LODWORD(v51.right) = 31;
  *(_QWORD *)&v51.left = "DWM Window Background Treatment";
  v24 = CDrawingContext::PushOffScreenRenderingLayer(
          (__int64)a2,
          (__int64)&v51,
          v53,
          *(_DWORD *)(v23 + 8),
          4,
          (CMILRefCountImpl **)&v50);
  v13 = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      477LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\windowbackgroundtreatment.cpp",
      (const char *)(unsigned int)v24);
    if ( !*(_QWORD *)&v50 )
    {
      return v13;
    }
    v38 = *(void (**)(void))(**(_QWORD **)&v50 + 16LL);
    goto LABEL_28;
  }
  v25 = CDrawingContext::PushTransformInternal((const void **)a2, 0LL, (__m128 *)&CMILMatrix::Identity, 0, 1);
  v13 = v25;
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      484LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\windowbackgroundtreatment.cpp",
      (const char *)(unsigned int)v25);
    v36 = a2;
    goto LABEL_26;
  }
  v26 = (*(__int64 (__fastcall **)(_QWORD, struct CDrawingContext *, unsigned int *, _QWORD))(**(_QWORD **)(*((_QWORD *)this + 9) + 72LL)
                                                                                            + 200LL))(
          *(_QWORD *)(*((_QWORD *)this + 9) + 72LL),
          a2,
          v53,
          0LL);
  v13 = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      494LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\windowbackgroundtreatment.cpp",
      (const char *)(unsigned int)v26);
    CDrawingContext::PopTransformInternal(a2, 1);
LABEL_26:
    CDrawingContext::PopLayer((__m128 *)v36, v35, v37);
    if ( !*(_QWORD *)&v50 )
    {
      return v13;
    }
    v38 = *(void (**)(void))(**(_QWORD **)&v50 + 16LL);
LABEL_28:
    v38();
    return v13;
  }
  v27 = v50;
  if ( g_LockAndReadWindowBackdropTexture )
  {
    v44 = (*(__int64 (__fastcall **)(struct D2D_SIZE_F))(**(_QWORD **)&v50 + 144LL))(v50);
    (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v44 + 112LL))(
      v44,
      ((unsigned __int64)a2 + 24) & -(__int64)(a2 != 0LL));
  }
  v28 = (struct CCachedImageProducer::CCachedRealization *)operator new(0x10uLL);
  if ( v28 )
  {
    FrameTargetTime = CComposition::GetFrameTargetTime(g_pComposition);
    v30 = v27;
    v27 = 0LL;
    *(struct D2D_SIZE_F *)v28 = v30;
    *((_QWORD *)v28 + 1) = FrameTargetTime;
  }
  else
  {
    v28 = 0LL;
  }
  *v5 = v28;
  CDrawingContext::PopTransformInternal(a2, 1);
  CDrawingContext::PopLayer(v32, v31, v33);
  if ( v27 )
  {
    (*(void (__fastcall **)(struct D2D_SIZE_F))(**(_QWORD **)&v27 + 16LL))(v27);
  }
  return 0LL;
}
