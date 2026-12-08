/*
 * XREFs of ?PushOverlayClip@CDrawingContext@@QEAAJPEAVIBitmapResource@@AEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 * Callers:
 *     ?Draw@CCompositionSurfaceBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CSwapchainRenderStrategy@@UEBAJPEAVCSurfaceBrush@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?RenderImage@CWindowNode@@AEAAJPEAVCDrawingContext@@PEAVCWindowOcclusionInfo@@PEAVIBitmapResource@@PEBVCShape@@_NH@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?GetClipBoundsWorld@CDrawingContext@@QEBAXPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?GetCurrentVisual@CDrawingContext@@QEBAPEAVCVisual@@XZ
 *     ?InternalQueryInterface@?$CMILCOMBaseT@UIUnknown@@U1@VCMilObjectDeleter@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?invert@Numerics@Foundation@Windows@@YA_NAEBUfloat4x4@123@PEAU4123@@Z
 *     ?NotifyOverlayInvertedContent@COverlayContext@@QEAAXPEBVCVisual@@U_LUID@@AEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     ?PushGpuClipRectInternal@CDrawingContext@@AEAAJPEBVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4D2D1_ANTIALIAS_MODE@@_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawingContext::PushOverlayClip(CDrawingContext *this, __int64 *a2, int *a3)
{
  double v3; // xmm2_8
  __int64 v4; // rax
  char v8; // bl
  int v9; // eax
  unsigned int v10; // esi
  struct Windows::Foundation::Numerics::float4x4 *v11; // r8
  __m128 v12; // xmm0
  __m128 v13; // xmm1
  __m128 v14; // xmm0
  __m128 v15; // xmm1
  bool v16; // al
  struct D2D_RECT_F v17; // xmm0
  __int64 v18; // rax
  __int64 (__fastcall *v19)(CGDISectionBitmapRealization *, const struct _GUID *, void **); // rax
  int v20; // eax
  COverlayContext *v21; // rbx
  const struct CVisual *CurrentVisual; // rax
  struct _LUID v23; // r8
  char *v25; // [rsp+30h] [rbp-69h] BYREF
  CGDISectionBitmapRealization *v26; // [rsp+38h] [rbp-61h] BYREF
  __m128 v27[4]; // [rsp+40h] [rbp-59h] BYREF
  int v28; // [rsp+80h] [rbp-19h]
  _EVENT_DATA_DESCRIPTOR v29; // [rsp+90h] [rbp-9h] BYREF
  struct D2D_RECT_F v30; // [rsp+A0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v4 = 0LL;
  v29 = 0LL;
  v8 = 1;
  do
  {
    *(&v30.left + v4) = (float)a3[v4];
    ++v4;
  }
  while ( v4 < 4 );
  CMILMatrix::Transform2DBoundsHelper<0>((__int64)this + 96, &v30, (float *)&v29);
  v9 = CDrawingContext::PushGpuClipRectInternal((__int64)this, 0LL, (__m128 *)&v29, 1, 0);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      201LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\globaldrawingcontext.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
  else
  {
    CDrawingContext::GetClipBoundsWorld((__int64)this, &v29);
    if ( *(float *)&v29.Size > *(float *)&v29.Ptr && *(float *)&v29.Reserved > *((float *)&v29.Ptr + 1) )
    {
      v8 = 0;
    }
    if ( !v8 )
    {
      v12 = *((__m128 *)this + 6);
      v13 = *((__m128 *)this + 7);
      v28 = *((_DWORD *)this + 40);
      v27[0] = v12;
      v14 = *((__m128 *)this + 8);
      v27[1] = v13;
      v15 = *((__m128 *)this + 9);
      v27[2] = v14;
      v27[3] = v15;
      v16 = Windows::Foundation::Numerics::invert((Windows::Foundation::Numerics *)v27, v27, v11);
      LOWORD(v28) = v28 & 0xC003;
      if ( v16 )
      {
        v30 = 0LL;
        CMILMatrix::Transform2DBoundsHelper<0>((__int64)v27, (const struct D2D_RECT_F *)&v29, &v30.left);
        v17 = *(struct D2D_RECT_F *)PixelAlign((int *)&v29, (unsigned int *)&v30, v3);
      }
      else
      {
        v17 = *(struct D2D_RECT_F *)a3;
      }
      v18 = *a2;
      v25 = 0LL;
      v26 = 0LL;
      v30 = v17;
      if ( (*(int (__fastcall **)(__int64 *, CGDISectionBitmapRealization **))(v18 + 64))(a2, &v26) >= 0 )
      {
        v19 = **(__int64 (__fastcall ***)(CGDISectionBitmapRealization *, const struct _GUID *, void **))v26;
        v20 = v19 == CMILCOMBaseT<IUnknown,IUnknown,CMilObjectDeleter>::InternalQueryInterface
            ? CMILCOMBaseT<IUnknown,IUnknown,CMilObjectDeleter>::InternalQueryInterface(
                v26,
                &GUID_178d0f24_35be_4a99_bb8d_0ce831b03f8c,
                (void **)&v25)
            : v19(v26, &GUID_178d0f24_35be_4a99_bb8d_0ce831b03f8c, (void **)&v25);
        if ( v20 >= 0 )
        {
          v21 = (COverlayContext *)*((_QWORD *)this + 6);
          (*(void (__fastcall **)(char *, _EVENT_DATA_DESCRIPTOR *))(*((_QWORD *)v25 + 2) + 24LL))(v25 + 16, &v29);
          CurrentVisual = CDrawingContext::GetCurrentVisual(this);
          COverlayContext::NotifyOverlayInvertedContent(v21, CurrentVisual, v23, &v30);
        }
      }
      if ( v25 )
      {
        (*(void (__fastcall **)(char *))(*(_QWORD *)v25 + 16LL))(v25);
      }
      if ( v26 )
      {
        (*(void (__fastcall **)(CGDISectionBitmapRealization *))(*(_QWORD *)v26 + 16LL))(v26);
      }
    }
    return 0LL;
  }
}
