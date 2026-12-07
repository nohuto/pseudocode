/*
 * XREFs of ?Draw@CCompositionSurfaceBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?CalcImageTransform@CCompositionSurfaceBitmap@@QEBA_NAEBUD2D_SIZE_F@@PEAVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Draw@CContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?DrawAsOverlay@CDrawingContext@@QEAA_NPEAVIBitmapResource@@PEAV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?DrawContentBorders@CCompositionSurfaceBitmap@@SAJPEAVCDrawingContext@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@1AEBU_D3DCOLORVALUE@@@Z
 *     ?EtwLogCurrentState@CDrawingContext@@QEBAXXZ
 *     ?GetBorderColor@CCompositionSurfaceBitmap@@QEBA?AU_D3DCOLORVALUE@@XZ
 *     ?GetCurrentVisual@CDrawingContext@@QEBAPEAVCVisual@@XZ
 *     ?GetSizePreference@CCompositionSurfaceBitmap@@QEBA?AW4SizePreference@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Pop@CBaseClipStack@@QEAAXXZ
 *     ?PopGpuClipRectInternal@CDrawingContext@@AEAAX_N@Z
 *     ?PopTransformInternal@CDrawingContext@@IEAAX_N@Z
 *     ?PushOverlayClip@CDrawingContext@@QEAAJPEAVIBitmapResource@@AEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     ?UseLayoutSizeForBounds@CCompositionSurfaceBitmap@@AEBA_NAEBUD2D_SIZE_F@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CCompositionSurfaceBitmap::Draw(
        CCompositionSurfaceBitmap *this,
        struct CDrawingContext *a2,
        struct D2D_SIZE_F *a3,
        __m128 *a4)
{
  DWORD v8; // ebx
  char v9; // r14
  char v10; // al
  __int64 v11; // rdx
  __int64 v12; // r8
  float right; // xmm8_4
  float left; // xmm9_4
  float bottom; // xmm6_4
  float top; // xmm7_4
  signed __int32 v17; // eax
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v21; // r8
  signed __int32 v22; // eax
  signed __int32 v23; // eax
  unsigned int v24; // xmm0_4
  unsigned int v25; // xmm1_4
  struct _D3DCOLORVALUE *BorderColor; // rax
  unsigned int v27; // [rsp+28h] [rbp-E0h]
  void *v28[2]; // [rsp+38h] [rbp-D0h] BYREF
  int v29; // [rsp+48h] [rbp-C0h] BYREF
  int v30; // [rsp+50h] [rbp-B8h] BYREF
  float v31; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+60h] [rbp-A8h] BYREF
  struct CVisual *CurrentVisual; // [rsp+68h] [rbp-A0h] BYREF
  __m128 v34[4]; // [rsp+78h] [rbp-90h] BYREF
  int v35; // [rsp+B8h] [rbp-50h]
  struct D2D_RECT_F v36; // [rsp+C8h] [rbp-40h] BYREF
  struct D2D_RECT_F v37; // [rsp+D8h] [rbp-30h] BYREF
  struct _D3DCOLORVALUE v38; // [rsp+E8h] [rbp-20h] BYREF
  _EVENT_DATA_DESCRIPTOR v39; // [rsp+F8h] [rbp-10h] BYREF
  struct CVisual **p_CurrentVisual; // [rsp+108h] [rbp+0h]
  __int64 v41; // [rsp+110h] [rbp+8h]
  struct _D3DCOLORVALUE *v42; // [rsp+118h] [rbp+10h]
  __int64 v43; // [rsp+120h] [rbp+18h]
  void **v44; // [rsp+128h] [rbp+20h]
  __int64 v45; // [rsp+130h] [rbp+28h]
  int *v46; // [rsp+138h] [rbp+30h]
  __int64 v47; // [rsp+140h] [rbp+38h]
  int *v48; // [rsp+148h] [rbp+40h]
  __int64 v49; // [rsp+150h] [rbp+48h]
  float *v50; // [rsp+158h] [rbp+50h]
  __int64 v51; // [rsp+160h] [rbp+58h]
  __int64 *v52; // [rsp+168h] [rbp+60h]
  __int64 v53; // [rsp+170h] [rbp+68h]

  v35 = 0;
  v8 = 0;
  v9 = 0;
  v37 = 0LL;
  v10 = CCompositionSurfaceBitmap::CalcImageTransform(this, (float *)a3, (__int64)v34, &v37);
  right = v37.right;
  left = v37.left;
  if ( v37.right <= v37.left )
  {
    return v8;
  }
  bottom = v37.bottom;
  top = v37.top;
  if ( v37.bottom <= v37.top )
  {
    return v8;
  }
  v36 = 0LL;
  if ( v10 )
  {
    CMILMatrix::Transform2DBoundsHelper<0>((__int64)v34, &v37, &v36.left);
    bottom = v36.bottom;
    right = v36.right;
    top = v36.top;
    left = v36.left;
  }
  else
  {
    v36 = v37;
  }
  CDrawingContext::EtwLogCurrentState(a2, v11, v12);
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x2000) != 0 )
  {
    *(float *)&v32 = bottom - top;
    v31 = right - left;
    v30 = 0;
    v29 = 0;
    CurrentVisual = CDrawingContext::GetCurrentVisual(a2);
    v28[0] = this;
    p_CurrentVisual = &CurrentVisual;
    v42 = &v38;
    v44 = v28;
    v46 = &v29;
    v48 = &v30;
    v50 = &v31;
    v52 = &v32;
    *(_QWORD *)&v38.r = this;
    v41 = 8LL;
    v43 = 8LL;
    v45 = 8LL;
    v47 = 4LL;
    v49 = 4LL;
    v51 = 4LL;
    v53 = 4LL;
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_ETWGUID_COMPOSITION_SURFACE_DRAW,
      v21,
      8u,
      &v39);
  }
  *(_OWORD *)v28 = 0LL;
  if ( CDrawingContext::DrawAsOverlay(
         a2,
         (CCompositionSurfaceBitmap *)(((unsigned __int64)this + 72) & -(__int64)(this != 0LL)),
         v28) )
  {
    if ( SLODWORD(v28[1]) <= SLODWORD(v28[0]) || SHIDWORD(v28[1]) <= SHIDWORD(v28[0]) )
    {
      goto LABEL_11;
    }
    v23 = CDrawingContext::PushOverlayClip(
            a2,
            (__int64 *)(((unsigned __int64)this + 72) & -(__int64)(this != 0LL)),
            (int *)v28);
    v8 = v23;
    if ( v23 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v23, 0xE4u, 0LL);
      return v8;
    }
    v9 = 1;
  }
  v17 = CContent::Draw(this, a2, a3, a4);
  v8 = v17;
  if ( v17 < 0 )
  {
    v27 = 234;
    goto LABEL_19;
  }
  if ( v9 )
  {
    CBaseClipStack::Pop((struct CDrawingContext *)((char *)a2 + 3112));
    v9 = 0;
    --*(_QWORD *)(*((_QWORD *)a2 + 94) - 184LL);
    *((_BYTE *)a2 + 8065) = 1;
  }
LABEL_11:
  if ( !(unsigned int)CCompositionSurfaceBitmap::GetSizePreference((__int64)this)
    || !CCompositionSurfaceBitmap::UseLayoutSizeForBounds(this, a3, v18)
    || (*(float *)&v24 = a3->width + 0.0,
        *(float *)&v25 = a3->height + 0.0,
        v28[0] = 0LL,
        v28[1] = (void *)__PAIR64__(v25, v24),
        BorderColor = CCompositionSurfaceBitmap::GetBorderColor(this, &v38),
        v17 = CCompositionSurfaceBitmap::DrawContentBorders((__int64)a2, (float *)v28, &v36.left, (__int64)BorderColor),
        v8 = v17,
        v17 >= 0) )
  {
    v19 = *((_QWORD *)this + 12);
    v36 = 0LL;
    if ( v19 && (*(unsigned __int8 (__fastcall **)(__int64, struct D2D_RECT_F *))(*(_QWORD *)v19 + 488LL))(v19, &v36) )
    {
      CDrawingContext::PushTransformInternal((const void **)a2, 0LL, v34, 1, 1);
      *(float *)v28 = v37.left - v36.left;
      *((float *)v28 + 1) = v37.top - v36.top;
      *(float *)&v28[1] = v37.right + v36.right;
      *((float *)&v28[1] + 1) = v37.bottom + v36.bottom;
      v22 = CCompositionSurfaceBitmap::DrawContentBorders((__int64)a2, (float *)v28, &v37.left, (__int64)&_xmm);
      v8 = v22;
      if ( v22 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, 0x2DEu, 0LL);
        CDrawingContext::PopTransformInternal(a2, 1);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x103u, 0LL);
      }
      else
      {
        CDrawingContext::PopTransformInternal(a2, 1);
      }
    }
    else
    {
      v8 = 0;
    }
    goto LABEL_15;
  }
  v27 = 255;
LABEL_19:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, v27, 0LL);
LABEL_15:
  if ( v9 )
  {
    CDrawingContext::PopGpuClipRectInternal(a2, 0);
  }
  return v8;
}
