/*
 * XREFs of ?DrawRectangleOverlay@CDrawingContext@@AEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@MPEAVCVisual@@@Z
 * Callees:
 *     ?FillRectanglesWithSolidColor@CDrawingContext@@QEAAJAEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@AEBU_D3DCOLORVALUE@@PEAVCDrawListEntryBuilder@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawingContext::DrawRectangleOverlay(struct CDrawingContext *a1, __int64 a2)
{
  __int64 v2; // r8
  signed __int32 v3; // eax
  unsigned __int32 v4; // ebx
  __int128 v6; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)&v6 = 1LL;
  *((_QWORD *)&v6 + 1) = a2;
  v2 = (g_DirtyRegionColor + 1) % 6;
  g_DirtyRegionColor = (g_DirtyRegionColor + 1) % 6;
  if ( !a2 )
  {
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
    __debugbreak();
  }
  v3 = CDrawingContext::FillRectanglesWithSolidColor(a1, &v6, (__int64)&unk_180385C80 + 16 * v2, 0LL);
  v4 = v3;
  if ( v3 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0x1800u, 0LL);
  }
  return v4;
}
