/*
 * XREFs of ?DrawTextW@CDrawingContext@@QEAAJPEAGIPEAUIDWriteTextFormat@@AEBUD2D_RECT_F@@AEBU_D3DCOLORVALUE@@@Z
 * Callers:
 *     ?DisplayNumber@CDisplayDebugFrameCounter@@IEAAJIU_D3DCOLORVALUE@@PEAUD2D_RECT_F@@PEAVCDrawingContext@@@Z
 * Callees:
 *     ?ApplyRenderStateInternal@CDrawingContext@@AEAAJ_N@Z
 *     ?D2DPrimitiveBlendFromMilCompositingMode@@YA?AW4D2D1_PRIMITIVE_BLEND@@W4Enum@MilCompositingMode@@@Z
 *     ?DrawTextW@CD2DContext@@UEAAJPEBVID2DContextOwner@@PEAGIPEAUIDWriteTextFormat@@AEBUD2D_RECT_F@@AEBU_D3DCOLORVALUE@@W4D2D1_ANTIALIAS_MODE@@W4D2D1_PRIMITIVE_BLEND@@W4D2D1_DRAW_TEXT_OPTIONS@@W4DWRITE_MEASURING_MODE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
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
  enum D2D1_PRIMITIVE_BLEND v11; // eax
  signed __int32 v12; // eax

  v9 = CDrawingContext::ApplyRenderStateInternal(this, 0LL);
  v10 = v9;
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x1818u, 0LL);
  }
  else
  {
    v11 = (unsigned int)D2DPrimitiveBlendFromMilCompositingMode(*((_DWORD *)this + 60));
    v12 = CD2DContext::DrawTextW(
            (CD2DContext *)(*((_QWORD *)this + 4) + 16LL),
            (void (__fastcall ***)(const struct ID2DContextOwner *, __int128 *))(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
            a2,
            3u,
            a4,
            a5,
            a6,
            (enum D2D1_ANTIALIAS_MODE)(*((_DWORD *)this + 59) != 0),
            v11,
            D2D1_DRAW_TEXT_OPTIONS_NONE,
            DWRITE_MEASURING_MODE_NATURAL);
    v10 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x1821u, 0LL);
    }
  }
  return v10;
}
