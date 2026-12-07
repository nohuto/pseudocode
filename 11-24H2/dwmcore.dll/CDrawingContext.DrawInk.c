/*
 * XREFs of ?DrawInk@CDrawingContext@@UEAAJPEAUID2D1Ink@@AEBU_D3DCOLORVALUE@@PEAUID2D1InkStyle@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTryIgnoreCpuClippingScope@CDrawingContext@@QEAA@XZ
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
  _DWORD *v4; // rsi
  unsigned int v9; // ebx
  __int64 v10; // rax
  signed __int32 v11; // eax
  int v12; // eax
  float v13; // xmm1_4
  int v14; // ecx
  enum D2D1_PRIMITIVE_BLEND v15; // eax
  __int64 v16; // r11
  unsigned int v18; // [rsp+20h] [rbp-49h]
  __int64 v19; // [rsp+40h] [rbp-29h] BYREF
  struct D2D_RECT_F v20; // [rsp+48h] [rbp-21h] BYREF
  struct _D3DCOLORVALUE v21; // [rsp+58h] [rbp-11h] BYREF
  struct D2D_RECT_F v22; // [rsp+68h] [rbp-1h] BYREF
  int v23; // [rsp+78h] [rbp+Fh]
  int v24; // [rsp+7Ch] [rbp+13h]

  v19 = 0LL;
  v4 = (_DWORD *)((char *)this - 16);
  *(struct _D3DCOLORVALUE *)&v21.r = 0LL;
  if ( CDrawingContext::IsIn3DMode((CDrawingContext *)((char *)this - 16)) )
  {
    v9 = -2147467263;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80004001, 0x32Bu, 0LL);
    goto LABEL_16;
  }
  if ( CScopedClipStack::HasDeferredD2DLayers((CDrawingContext *)((char *)this + 728)) )
  {
    v10 = *(_QWORD *)a2;
    v20 = 0LL;
    v11 = (*(__int64 (__fastcall **)(struct ID2D1Ink *, struct ID2D1InkStyle *, _QWORD, struct D2D_RECT_F *))(v10 + 104))(
            a2,
            a4,
            0LL,
            &v20);
    v9 = v11;
    if ( v11 < 0 )
    {
      v18 = 819;
      goto LABEL_15;
    }
    v23 = 0;
    v24 = 0;
    v22 = v20;
    v11 = CDrawingContext::CTryIgnoreCpuClippingScope::Enter(&v19, v4, &v22, 0LL);
    v9 = v11;
    if ( v11 < 0 )
    {
      v18 = 821;
LABEL_15:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, v18, 0LL);
      goto LABEL_16;
    }
  }
  v11 = (*(__int64 (__fastcall **)(CDrawingContext *))(*(_QWORD *)this + 112LL))(this);
  v9 = v11;
  if ( v11 < 0 )
  {
    v18 = 824;
    goto LABEL_15;
  }
  v12 = *((_DWORD *)this + 788);
  *(struct _D3DCOLORVALUE *)&v21.r = *(struct _D3DCOLORVALUE *)&a3->r;
  if ( v12 )
  {
    v13 = *(float *)(*((_QWORD *)this + 393) + 4LL * (unsigned int)(v12 - 1));
  }
  else
  {
    v13 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  }
  v14 = *((_DWORD *)this + 58);
  v21.a = v21.a * v13;
  v15 = (unsigned int)D2DPrimitiveBlendFromMilCompositingMode(v14);
  v11 = CD2DContext::DrawInk(
          (CD2DContext *)(v16 + 16),
          (void (__fastcall ***)(CDrawingContext *, struct D2D_MATRIX_3X2_F *))(((unsigned __int64)this + 8) & -(__int64)(v4 != 0LL)),
          a2,
          &v21,
          a4,
          (enum D2D1_ANTIALIAS_MODE)(*((_DWORD *)this + 57) != 0),
          v15);
  v9 = v11;
  if ( v11 < 0 )
  {
    v18 = 835;
    goto LABEL_15;
  }
LABEL_16:
  CDrawingContext::CTryIgnoreCpuClippingScope::~CTryIgnoreCpuClippingScope((CDrawingContext::CTryIgnoreCpuClippingScope *)&v19);
  return v9;
}
