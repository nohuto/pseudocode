/*
 * XREFs of ?DrawTextW@CDrawingContext@@QEAAJPEAGIPEAUIDWriteTextFormat@@AEBUD2D_RECT_F@@AEBU_D3DCOLORVALUE@@@Z
 * Callers:
 *     ?DisplayNumber@CDisplayDebugFrameCounter@@IEAAJIU_D3DCOLORVALUE@@PEAUD2D_RECT_F@@PEAVCDrawingContext@@@Z
 * Callees:
 *     ?D2DPrimitiveBlendFromMilCompositingMode@@YA?AW4D2D1_PRIMITIVE_BLEND@@W4Enum@MilCompositingMode@@@Z
 *     ?DrawTextW@CD2DContext@@UEAAJPEBVID2DContextOwner@@PEAGIPEAUIDWriteTextFormat@@AEBUD2D_RECT_F@@AEBU_D3DCOLORVALUE@@W4D2D1_ANTIALIAS_MODE@@W4D2D1_PRIMITIVE_BLEND@@W4D2D1_DRAW_TEXT_OPTIONS@@W4DWRITE_MEASURING_MODE@@@Z
 *     ?GetD2DAntialiasMode@CDrawingContext@@QEBA?AW4D2D1_ANTIALIAS_MODE@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawingContext::DrawTextW(
        CDrawingContext *this,
        unsigned __int16 *a2,
        __int64 a3,
        struct IDWriteTextFormat *a4,
        const struct D2D_RECT_F *a5,
        const struct _D3DCOLORVALUE *a6)
{
  signed __int32 v9; // eax
  unsigned __int32 v10; // ebx
  enum D2D1_ANTIALIAS_MODE D2DAntialiasMode; // eax
  __int64 v12; // r10
  enum D2D1_PRIMITIVE_BLEND v13; // r9d
  signed __int32 v14; // eax

  v9 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 2) + 112LL))((char *)this + 16);
  v10 = v9;
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x18F3u, 0LL);
  }
  else
  {
    D2DPrimitiveBlendFromMilCompositingMode(*((_DWORD *)this + 62));
    D2DAntialiasMode = CDrawingContext::GetD2DAntialiasMode(this);
    v14 = CD2DContext::DrawTextW(
            (CD2DContext *)(v12 + 16),
            (void (__fastcall ***)(CDrawingContext *, struct D2D_MATRIX_3X2_F *))(((unsigned __int64)this + 24) & -(__int64)(this != 0LL)),
            a2,
            3u,
            a4,
            a5,
            a6,
            D2DAntialiasMode,
            v13,
            D2D1_DRAW_TEXT_OPTIONS_NONE,
            DWRITE_MEASURING_MODE_NATURAL);
    v10 = v14;
    if ( v14 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x18FCu, 0LL);
    }
  }
  return v10;
}
