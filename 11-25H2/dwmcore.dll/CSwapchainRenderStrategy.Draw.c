/*
 * XREFs of ?Draw@CSwapchainRenderStrategy@@UEBAJPEAVCSurfaceBrush@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$out_param_t@V?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@QEAA@XZ
 *     ?ComputeLayout@CSurfaceBrush@@QEBAJAEBUD2D_SIZE_F@@PEAULayoutData@CContent@@PEAPEAVCShape@@@Z
 *     ?Draw@CBrush@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?DrawAsOverlay@CDrawingContext@@QEAA_NPEAVIBitmapResource@@PEAV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?DrawContentBorders@CCompositionSurfaceBitmap@@SAJPEAVCDrawingContext@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@1AEBU_D3DCOLORVALUE@@@Z
 *     ?DrawLetterboxingMargins@CCompositionSurfaceBitmap@@QEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 *     ?GetLetterboxingMargins@CGlobalCompositionSurfaceInfo@@UEBA_NPEAUD2D_RECT_F@@@Z
 *     ?GetSurface@CSurfaceBrush@@QEBAPEAVCResource@@XZ
 *     ?HasRevealBorder@CSwapchainRenderStrategy@@UEBA_NPEBVCSurfaceBrush@@PEAU_D3DCOLORVALUE@@@Z
 *     ?IsEmpty@?$TMilRect@HUtagRECT@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PopGpuClipRectInternal@CDrawingContext@@AEAAX_N@Z
 *     ?PushOverlayClip@CDrawingContext@@QEAAJPEAVIBitmapResource@@AEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSwapchainRenderStrategy::Draw(
        CSwapchainRenderStrategy *this,
        struct CSurfaceBrush *a2,
        struct CDrawingContext *a3,
        const struct D2D_SIZE_F *a4,
        struct CDrawListCache *a5)
{
  unsigned __int32 v9; // edi
  char v10; // r14
  CGlobalCompositionSurfaceInfo *v11; // rcx
  char (__fastcall *v12)(CGlobalCompositionSurfaceInfo *, struct D2D_RECT_F *); // rax
  char LetterboxingMargins; // al
  char v14; // r12
  CCompositionSurfaceBitmap *v15; // rbx
  signed __int32 v16; // eax
  signed __int32 v18; // eax
  signed __int32 v19; // eax
  int v20; // ebx
  signed __int32 v21; // eax
  float width; // xmm0_4
  float height; // xmm1_4
  signed __int32 v24; // eax
  char HasRevealBorder; // [rsp+30h] [rbp-71h]
  struct CDrawListCache *v26; // [rsp+38h] [rbp-69h] BYREF
  __int128 v27; // [rsp+40h] [rbp-61h] BYREF
  CCompositionSurfaceBitmap *Surface; // [rsp+50h] [rbp-51h]
  _OWORD v29[2]; // [rsp+58h] [rbp-49h] BYREF
  __int64 v30; // [rsp+78h] [rbp-29h]
  struct CShape *v31[2]; // [rsp+80h] [rbp-21h] BYREF
  char v32; // [rsp+90h] [rbp-11h]
  struct D2D_RECT_F v33; // [rsp+98h] [rbp-9h] BYREF
  struct _D3DCOLORVALUE v34; // [rsp+A8h] [rbp+7h] BYREF

  v26 = a5;
  v9 = 0;
  v10 = 0;
  Surface = CSurfaceBrush::GetSurface(a2, (__int64)a2, (__int64)a3);
  *(struct _D3DCOLORVALUE *)&v34.r = 0LL;
  HasRevealBorder = CSwapchainRenderStrategy::HasRevealBorder(this, a2, &v34);
  v33 = 0LL;
  v11 = (CGlobalCompositionSurfaceInfo *)*((_QWORD *)Surface + 12);
  if ( v11 )
  {
    v12 = *(char (__fastcall **)(CGlobalCompositionSurfaceInfo *, struct D2D_RECT_F *))(*(_QWORD *)v11 + 480LL);
    if ( v12 == CGlobalCompositionSurfaceInfo::GetLetterboxingMargins )
    {
      LetterboxingMargins = CGlobalCompositionSurfaceInfo::GetLetterboxingMargins(v11, &v33);
    }
    else
    {
      LetterboxingMargins = v12(v11, &v33);
    }
    v14 = LetterboxingMargins;
  }
  else
  {
    v14 = 0;
  }
  v15 = Surface;
  v27 = 0LL;
  if ( !CDrawingContext::DrawAsOverlay(a3, (CCompositionSurfaceBitmap *)((char *)Surface + 72), &v27) )
  {
LABEL_6:
    v16 = CBrush::Draw((CEffectBrush **)a2, a3, (struct D2D_SIZE_F *)a4, (__m128 *)v26);
    v9 = v16;
    if ( v16 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x55Fu, 0LL);
      goto LABEL_11;
    }
    if ( v10 )
    {
      CDrawingContext::PopGpuClipRectInternal(a3, 0);
      v10 = 0;
    }
    goto LABEL_9;
  }
  if ( !TMilRect<int,tagRECT,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>::IsEmpty(&v27) )
  {
    v18 = CDrawingContext::PushOverlayClip(a3, (__int64 *)v15 + 9, (int *)&v27);
    v9 = v18;
    if ( v18 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x559u, 0LL);
      return v9;
    }
    v10 = 1;
    goto LABEL_6;
  }
LABEL_9:
  if ( !HasRevealBorder )
  {
LABEL_10:
    if ( v14 )
    {
      v19 = CCompositionSurfaceBitmap::DrawLetterboxingMargins(Surface, (const void **)a3, (struct D2D_SIZE_F *)a4);
      v9 = v19;
      if ( v19 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x589u, 0LL);
      }
    }
    goto LABEL_11;
  }
  v31[1] = 0LL;
  v32 = 1;
  v26 = 0LL;
  v30 = 0LL;
  v31[0] = (struct CShape *)&v26;
  memset(v29, 0, sizeof(v29));
  v20 = CSurfaceBrush::ComputeLayout(a2, a4, (struct CContent::LayoutData *)v29, &v31[1]);
  wil::details::out_param_t<std::unique_ptr<CShape>>::~out_param_t<std::unique_ptr<CShape>>((__int64)v31);
  if ( v20 < 0 )
  {
    goto LABEL_29;
  }
  *(_OWORD *)v31 = 0LL;
  v21 = (*(__int64 (__fastcall **)(struct CDrawListCache *, struct CShape **, _QWORD))(*(_QWORD *)v26 + 48LL))(
          v26,
          v31,
          0LL);
  v9 = v21;
  if ( v21 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, 0x577u, 0LL);
    goto LABEL_28;
  }
  width = a4->width;
  height = a4->height;
  *(_QWORD *)&v27 = 0LL;
  *((float *)&v27 + 2) = width + 0.0;
  *((float *)&v27 + 3) = height + 0.0;
  v24 = CCompositionSurfaceBitmap::DrawContentBorders((__int64)a3, (float *)&v27, (float *)v31, (__int64)&v34);
  v9 = v24;
  if ( v24 >= 0 )
  {
LABEL_29:
    std::unique_ptr<CShape>::~unique_ptr<CShape>(&v26);
    goto LABEL_10;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v24, 0x583u, 0LL);
LABEL_28:
  std::unique_ptr<CShape>::~unique_ptr<CShape>(&v26);
LABEL_11:
  if ( v10 )
  {
    CDrawingContext::PopGpuClipRectInternal(a3, 0);
  }
  return v9;
}
