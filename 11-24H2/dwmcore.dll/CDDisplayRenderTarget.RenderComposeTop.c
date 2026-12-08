/*
 * XREFs of ?RenderComposeTop@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@_N@Z
 * Callers:
 *     ?Render@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?AddTightDeviceDirtyRect@?$CTargetDirtyBase@$07@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?FullRender@CComposeTop@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetClipBox@CMonitorTransform@@QEBA?AV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?GetTreeBounds@CMonitorTransform@@QEBAAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?HasNewContent@CComposeTop@@QEBA_NXZ
 *     ?Invert@CMILMatrix@@QEAA_NXZ
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NewContentRendered@CComposeTop@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?NotifyRenderedRect@CDDisplayRenderTarget@@IEAAXPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?PopGpuClipRectInternal@CDrawingContext@@AEAAX_N@Z
 *     ?PushGpuClipRectInternal@CDrawingContext@@AEAAJPEBVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4D2D1_ANTIALIAS_MODE@@_N@Z
 *     ?ReadTexture@CDrawingContext@@QEBAXXZ
 *     ?Render@CComposeTop@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDDisplayRenderTarget::RenderComposeTop(
        CDDisplayRenderTarget *this,
        struct CDrawingContext *a2,
        struct CComposeTop *a3,
        char a4)
{
  double v4; // xmm2_8
  unsigned __int32 v5; // ebx
  char v6; // r13
  __int64 TreeBounds; // rax
  signed __int32 v11; // eax
  char v12; // r8
  float top_low; // xmm7_4
  float right_low; // xmm8_4
  float left_low; // xmm6_4
  float bottom_low; // xmm9_4
  signed __int32 v17; // eax
  signed __int32 v18; // eax
  __int64 v19; // rax
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int64 v23; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v24; // r8
  signed __int32 v25; // eax
  struct D2D_RECT_F v27; // [rsp+38h] [rbp-99h] BYREF
  _OWORD v28[4]; // [rsp+48h] [rbp-89h] BYREF
  int v29; // [rsp+88h] [rbp-49h]
  __m128 v30; // [rsp+98h] [rbp-39h] BYREF
  struct D2D_RECT_F v31; // [rsp+A8h] [rbp-29h] BYREF

  v5 = 0;
  v6 = 0;
  if ( !a4 )
  {
    if ( !CComposeTop::HasNewContent(a3) )
    {
      goto LABEL_24;
    }
    v12 = *((_BYTE *)this + 19313);
    v27 = 0LL;
    CMonitorTransform::GetClipBox((__int64)this + 30496, &v31, v12);
    top_low = (float)SLODWORD(v31.top);
    v6 = 1;
    right_low = (float)SLODWORD(v31.right);
    left_low = (float)SLODWORD(v31.left);
    bottom_low = (float)SLODWORD(v31.bottom);
    v30.m128_f32[0] = (float)SLODWORD(v31.left);
    v30.m128_f32[1] = (float)SLODWORD(v31.top);
    v30.m128_f32[3] = (float)SLODWORD(v31.bottom);
    v30.m128_f32[2] = (float)SLODWORD(v31.right);
    v17 = CDrawingContext::PushGpuClipRectInternal((__int64)a2, 0LL, &v30, 1, 0);
    v5 = v17;
    if ( v17 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x4FBu, 0LL);
      return v5;
    }
    v18 = CComposeTop::Render(
            (__int64)a3,
            a2,
            (__m128 *)((char *)this + (*((_BYTE *)this + 19313) != 0 ? 30716LL : 30580LL)),
            &v27);
    v5 = v18;
    if ( v18 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x506u, 0LL);
    }
    else
    {
      if ( left_low > v27.left )
      {
        v27.left = left_low;
      }
      if ( top_low > v27.top )
      {
        v27.top = top_low;
      }
      if ( v27.right > right_low )
      {
        v27.right = right_low;
      }
      if ( v27.bottom > bottom_low )
      {
        v27.bottom = bottom_low;
      }
      if ( IsEmpty(&v27) )
      {
        *(_QWORD *)&v27.right = 0LL;
        v27.top = 0.0;
        v27.left = 0.0;
      }
      if ( IsEmpty(&v27) )
      {
        goto LABEL_24;
      }
      CDDisplayRenderTarget::NotifyRenderedRect((__int64)this, &v27, 1);
      CTargetDirtyBase<8>::AddTightDeviceDirtyRect((__int64)this + 30824, (unsigned int *)&v27, v4);
      v19 = *((_BYTE *)this + 19313) != 0 ? 0x88 : 0;
      v20 = *(_OWORD *)((char *)this + v19 + 30596);
      v28[0] = *(_OWORD *)((char *)this + v19 + 30580);
      v21 = *(_OWORD *)((char *)this + v19 + 30612);
      v28[1] = v20;
      v22 = *(_OWORD *)((char *)this + v19 + 30628);
      LODWORD(v19) = *(_DWORD *)((char *)this + v19 + 30644);
      v28[2] = v21;
      v28[3] = v22;
      v29 = v19;
      CMILMatrix::Invert((CMILMatrix *)v28, v23, v24);
      v30 = 0LL;
      CMILMatrix::Transform2DBoundsHelper<0>((__int64)v28, &v27, v30.m128_f32);
      v25 = CComposeTop::NewContentRendered(a3, (__int64)&v30);
      v5 = v25;
      if ( v25 >= 0 )
      {
        goto LABEL_24;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v25, 0x51Cu, 0LL);
    }
LABEL_27:
    CDrawingContext::PopGpuClipRectInternal(a2, 0);
    return v5;
  }
  TreeBounds = CMonitorTransform::GetTreeBounds((__int64)this + 30496, (__int64)a2, (__int64)a3);
  v11 = CComposeTop::FullRender(
          a3,
          a2,
          (__m128 *)((char *)this + (*((_BYTE *)this + 19313) != 0 ? 30716LL : 30580LL)),
          TreeBounds);
  v5 = v11;
  if ( v11 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x4EAu, 0LL);
    return v5;
  }
LABEL_24:
  if ( g_LockAndReadTarget )
  {
    CDrawingContext::ReadTexture(a2);
  }
  if ( v6 )
  {
    goto LABEL_27;
  }
  return v5;
}
