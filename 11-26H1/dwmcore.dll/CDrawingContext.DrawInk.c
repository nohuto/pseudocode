/*
 * XREFs of ?DrawInk@CDrawingContext@@QEAAJPEAUID2D1Ink@@AEBU_D3DCOLORVALUE@@PEAUID2D1InkStyle@@@Z
 * Callers:
 *     ?Draw@CInk@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ??1CTryIgnoreCpuClippingScope@CDrawingContext@@QEAA@XZ
 *     ?ApplyRenderStateInternal@CDrawingContext@@AEAAJ_N@Z
 *     ?D2DPrimitiveBlendFromMilCompositingMode@@YA?AW4D2D1_PRIMITIVE_BLEND@@W4Enum@MilCompositingMode@@@Z
 *     ?DrawInk@CD2DContext@@UEAAJPEBVID2DContextOwner@@PEAUID2D1Ink@@AEBU_D3DCOLORVALUE@@PEAUID2D1InkStyle@@W4D2D1_ANTIALIAS_MODE@@W4D2D1_PRIMITIVE_BLEND@@@Z
 *     ?Enter@CTryIgnoreCpuClippingScope@CDrawingContext@@QEAAJPEAV2@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?HasDeferredD2DLayers@CScopedClipStack@@QEBA_NXZ
 *     ?IsIn3DMode@CDrawingContext@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawingContext::DrawInk(
        CDrawingContext *this,
        struct ID2D1Ink *a2,
        const struct _D3DCOLORVALUE *a3,
        struct ID2D1InkStyle *a4)
{
  unsigned int v8; // ebx
  __int64 v9; // rax
  signed __int32 v10; // eax
  int v11; // eax
  float v12; // xmm1_4
  int v13; // ecx
  enum D2D1_PRIMITIVE_BLEND v14; // eax
  unsigned int v16; // [rsp+20h] [rbp-49h]
  __int64 v17; // [rsp+40h] [rbp-29h] BYREF
  struct D2D_RECT_F v18; // [rsp+48h] [rbp-21h] BYREF
  struct _D3DCOLORVALUE v19; // [rsp+58h] [rbp-11h] BYREF
  struct D2D_RECT_F v20; // [rsp+68h] [rbp-1h] BYREF
  __int64 v21; // [rsp+78h] [rbp+Fh]

  v17 = 0LL;
  *(struct _D3DCOLORVALUE *)&v19.r = 0LL;
  if ( CDrawingContext::IsIn3DMode(this) )
  {
    v8 = -2147467263;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80004001, 0x2C5u, 0LL);
    goto LABEL_16;
  }
  if ( CScopedClipStack::HasDeferredD2DLayers((CDrawingContext *)((char *)this + 736)) )
  {
    v9 = *(_QWORD *)a2;
    v18 = 0LL;
    v10 = (*(__int64 (__fastcall **)(struct ID2D1Ink *, struct ID2D1InkStyle *, _QWORD, struct D2D_RECT_F *))(v9 + 104))(
            a2,
            a4,
            0LL,
            &v18);
    v8 = v10;
    if ( v10 < 0 )
    {
      v16 = 717;
      goto LABEL_15;
    }
    v21 = 0LL;
    v20 = v18;
    v10 = CDrawingContext::CTryIgnoreCpuClippingScope::Enter(&v17, this, &v20, 0LL);
    v8 = v10;
    if ( v10 < 0 )
    {
      v16 = 719;
LABEL_15:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, v16, 0LL);
      goto LABEL_16;
    }
  }
  v10 = CDrawingContext::ApplyRenderStateInternal(this, 0LL);
  v8 = v10;
  if ( v10 < 0 )
  {
    v16 = 722;
    goto LABEL_15;
  }
  v11 = *((_DWORD *)this + 790);
  *(struct _D3DCOLORVALUE *)&v19.r = *(struct _D3DCOLORVALUE *)&a3->r;
  if ( v11 )
  {
    v12 = *(float *)(*((_QWORD *)this + 394) + 4LL * (unsigned int)(v11 - 1));
  }
  else
  {
    v12 = FLOAT_1_0;
  }
  v13 = *((_DWORD *)this + 60);
  v19.a = v19.a * v12;
  v14 = (unsigned int)D2DPrimitiveBlendFromMilCompositingMode(v13);
  v10 = CD2DContext::DrawInk(
          (CD2DContext *)(*((_QWORD *)this + 4) + 16LL),
          (void (__fastcall ***)(const struct ID2DContextOwner *, __int128 *))(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
          a2,
          &v19,
          a4,
          (enum D2D1_ANTIALIAS_MODE)(*((_DWORD *)this + 59) != 0),
          v14);
  v8 = v10;
  if ( v10 < 0 )
  {
    v16 = 733;
    goto LABEL_15;
  }
LABEL_16:
  CDrawingContext::CTryIgnoreCpuClippingScope::~CTryIgnoreCpuClippingScope((CDrawingContext::CTryIgnoreCpuClippingScope *)&v17);
  return v8;
}
