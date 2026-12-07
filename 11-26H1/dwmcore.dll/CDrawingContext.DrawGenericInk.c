/*
 * XREFs of ?DrawGenericInk@CDrawingContext@@QEAAJPEAUIDCompositionDirectInkWetStrokePartner@@_N@Z
 * Callers:
 *     ?Draw@CGenericInk@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?DrawFallback@CSuperWetInkScribbleBase@@UEAAJPEAVCDrawingContext@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ??1CTryIgnoreCpuClippingScope@CDrawingContext@@QEAA@XZ
 *     ?ApplyRenderStateInternal@CDrawingContext@@AEAAJ_N@Z
 *     ?D2DPrimitiveBlendFromMilCompositingMode@@YA?AW4D2D1_PRIMITIVE_BLEND@@W4Enum@MilCompositingMode@@@Z
 *     ?DrawGenericInk@CD2DContext@@UEAAJPEBVID2DContextOwner@@PEAUIDCompositionDirectInkWetStrokePartner@@W4D2D1_ANTIALIAS_MODE@@W4D2D1_PRIMITIVE_BLEND@@M_N@Z
 *     ?Enter@CTryIgnoreCpuClippingScope@CDrawingContext@@QEAAJPEAV2@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?HasDeferredD2DLayers@CScopedClipStack@@QEBA_NXZ
 *     ?IsIn3DMode@CDrawingContext@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawingContext::DrawGenericInk(
        CDrawingContext *this,
        struct IDCompositionDirectInkWetStrokePartner *a2,
        bool a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rax
  signed __int32 v8; // eax
  int v9; // eax
  float v10; // xmm0_4
  D2D1_PRIMITIVE_BLEND v11; // eax
  __int64 v12; // r11
  D2D1_PRIMITIVE_BLEND v14; // [rsp+20h] [rbp-60h]
  __int64 v15; // [rsp+40h] [rbp-40h] BYREF
  struct D2D_RECT_F v16; // [rsp+48h] [rbp-38h] BYREF
  struct D2D_RECT_F v17; // [rsp+58h] [rbp-28h] BYREF
  __int64 v18; // [rsp+68h] [rbp-18h]

  v15 = 0LL;
  if ( CDrawingContext::IsIn3DMode(this) )
  {
    v6 = -2147467263;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80004001, 0x2EEu, 0LL);
    goto LABEL_16;
  }
  if ( CScopedClipStack::HasDeferredD2DLayers((CDrawingContext *)((char *)this + 736)) )
  {
    v7 = *(_QWORD *)a2;
    v16 = 0LL;
    v8 = (*(__int64 (__fastcall **)(struct IDCompositionDirectInkWetStrokePartner *, struct D2D_RECT_F *))(v7 + 32))(
           a2,
           &v16);
    v6 = v8;
    if ( v8 < 0 )
    {
      v14 = 758;
      goto LABEL_15;
    }
    v18 = 0LL;
    v17 = v16;
    v8 = CDrawingContext::CTryIgnoreCpuClippingScope::Enter(&v15, this, &v17, 0LL);
    v6 = v8;
    if ( v8 < 0 )
    {
      v14 = 760;
LABEL_15:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, v14, 0LL);
      goto LABEL_16;
    }
  }
  v8 = CDrawingContext::ApplyRenderStateInternal(this, 0LL);
  v6 = v8;
  if ( v8 < 0 )
  {
    v14 = 763;
    goto LABEL_15;
  }
  v9 = *((_DWORD *)this + 790);
  if ( v9 )
  {
    v10 = *(float *)(*((_QWORD *)this + 394) + 4LL * (unsigned int)(v9 - 1));
  }
  else
  {
    v10 = FLOAT_1_0;
  }
  v11 = (unsigned int)D2DPrimitiveBlendFromMilCompositingMode(*((_DWORD *)this + 60));
  v8 = CD2DContext::DrawGenericInk(
         (CD2DContext *)(v12 + 16),
         (void (__fastcall ***)(const struct ID2DContextOwner *, __int128 *))(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
         a2,
         (enum D2D1_ANTIALIAS_MODE)(*((_DWORD *)this + 59) != 0),
         v11,
         v10,
         a3);
  v6 = v8;
  if ( v8 < 0 )
  {
    v14 = 770;
    goto LABEL_15;
  }
LABEL_16:
  CDrawingContext::CTryIgnoreCpuClippingScope::~CTryIgnoreCpuClippingScope((CDrawingContext::CTryIgnoreCpuClippingScope *)&v15);
  return v6;
}
