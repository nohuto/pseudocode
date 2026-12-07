/*
 * XREFs of ?FillRectanglesWithSolidColor@CDrawingContext@@QEAAJAEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@AEBU_D3DCOLORVALUE@@PEAVCDrawListEntryBuilder@@@Z
 * Callers:
 *     ?DisplayText@CDisplayDebugFrameCounter@@IEAAJIIPEAVCDrawingContext@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4DebugFrameCounterPosition@1@PEAV3@@Z
 *     ?Draw@CContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CSwapchainRenderStrategy@@UEBAJPEAVCSurfaceBrush@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?DrawCrosshair@CCursorVisual@@AEBAJPEAVCDrawingContext@@@Z
 *     ?DrawDirtyRegionVisualizationForCurrentNode@CDrawingContext@@AEAAJXZ
 *     ?DrawRectangleOverlay@CDrawingContext@@AEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?FillShapeWithSolidColor@CDrawingContext@@QEAAJAEBVCShape@@AEBU_D3DCOLORVALUE@@PEAVCDrawListEntryBuilder@@@Z
 *     ?RenderShadow@CTreeEffectLayer@@AEAAJAEBUD2D_POINT_2F@@AEBUD2D_SIZE_F@@MMPEAVCDrawingContext@@PEAVCDropShadow@@PEAVIRenderTargetBitmap@@@Z
 * Callees:
 *     ??1?$out_param_t@V?$unique_ptr@VCGeometryOnlyDrawListBrush@@U?$default_delete@VCGeometryOnlyDrawListBrush@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCGeometryOnlyDrawListBrush@@U?$default_delete@VCGeometryOnlyDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@QEAA@XZ
 *     ?Create@CGeometryOnlyDrawListBrush@@SAJPEAPEAV1@@Z
 *     ?FillRectanglesWithDrawListBrush@CDrawingContext@@AEAAJ$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@AEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@AEBU_D3DCOLORVALUE@@PEAVCDrawListEntryBuilder@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CDrawingContext::FillRectanglesWithSolidColor(
        struct CDrawingContext *a1,
        _OWORD *a2,
        __int64 a3,
        struct CDrawListEntryBuilder *a4)
{
  int v8; // ebx
  __int64 v9; // rdx
  _QWORD *v10; // rax
  __int64 (__fastcall ***v12)(_QWORD, __int64); // [rsp+30h] [rbp-20h] BYREF
  _QWORD **v13; // [rsp+38h] [rbp-18h] BYREF
  struct CGeometryOnlyDrawListBrush *v14; // [rsp+40h] [rbp-10h] BYREF
  char v15; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  _QWORD *v17; // [rsp+80h] [rbp+30h] BYREF

  if ( COERCE_FLOAT(*(_DWORD *)(a3 + 12) & _xmm) >= 0.0000011920929 || *((_DWORD *)a1 + 60) )
  {
    v17 = 0LL;
    v13 = &v17;
    v14 = 0LL;
    v15 = 1;
    v8 = CGeometryOnlyDrawListBrush::Create(&v14);
    wil::details::out_param_t<std::unique_ptr<CGeometryOnlyDrawListBrush>>::~out_param_t<std::unique_ptr<CGeometryOnlyDrawListBrush>>((__int64)&v13);
    if ( v8 < 0 )
    {
      v9 = 2276LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\drawingcontext.cpp",
        (const char *)(unsigned int)v8);
      std::unique_ptr<CGeometryOnlyDrawListBrush>::~unique_ptr<CGeometryOnlyDrawListBrush>(&v17);
      return (unsigned int)v8;
    }
    v10 = v17;
    *((_BYTE *)v17 + 52) = 1;
    v10[4] = 0LL;
    v10[5] = 0LL;
    *((_DWORD *)v10 + 12) = 0;
    v12 = (__int64 (__fastcall ***)(_QWORD, __int64))v17;
    v17 = 0LL;
    v8 = CDrawingContext::FillRectanglesWithDrawListBrush(a1, (__int64 *)&v12, a2, (__int128 *)a3, a4);
    std::unique_ptr<CShape>::~unique_ptr<CShape>(&v12);
    if ( v8 < 0 )
    {
      v9 = 2288LL;
      goto LABEL_7;
    }
    std::unique_ptr<CGeometryOnlyDrawListBrush>::~unique_ptr<CGeometryOnlyDrawListBrush>(&v17);
  }
  return 0LL;
}
