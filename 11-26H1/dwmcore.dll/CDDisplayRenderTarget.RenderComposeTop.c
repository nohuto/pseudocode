/*
 * XREFs of ?RenderComposeTop@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@_N@Z
 * Callers:
 *     ?Render@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?AddTightDeviceDirtyRect@?$CTargetDirtyBase@$07@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?AnyDesktopPlaneScaling@COverlayContext@@QEBA_NXZ
 *     ?FullRender@CComposeTop@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetClipBox@CMonitorTransform@@QEBA?AV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?GetDeviceTransform@CDDisplayRenderTarget@@UEBAAEBVCMILMatrix@@XZ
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
 */

__int64 __fastcall CDDisplayRenderTarget::RenderComposeTop(
        CDDisplayRenderTarget *this,
        struct CDrawingContext *a2,
        struct CComposeTop *a3,
        char a4)
{
  double v4; // xmm2_8
  unsigned __int32 v5; // ebx
  char v6; // r15
  __int64 TreeBounds; // rbx
  __m128 *v11; // rax
  signed __int32 v12; // eax
  char v13; // al
  float top_low; // xmm7_4
  float right_low; // xmm8_4
  float left_low; // xmm6_4
  float bottom_low; // xmm9_4
  signed __int32 v18; // eax
  __m128 *DeviceTransform; // rax
  signed __int32 v20; // eax
  const struct CMILMatrix *v21; // rax
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int64 v25; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v26; // r8
  signed __int32 v27; // eax
  struct D2D_RECT_F v29; // [rsp+38h] [rbp-99h] BYREF
  __m128 v30; // [rsp+48h] [rbp-89h] BYREF
  struct D2D_RECT_F v31; // [rsp+58h] [rbp-79h] BYREF
  _OWORD v32[4]; // [rsp+68h] [rbp-69h] BYREF
  int v33; // [rsp+A8h] [rbp-29h]

  v5 = 0;
  v6 = 0;
  if ( !a4 )
  {
    if ( !CComposeTop::HasNewContent(a3) )
    {
      goto LABEL_24;
    }
    v29 = 0LL;
    v13 = COverlayContext::AnyDesktopPlaneScaling((CDDisplayRenderTarget *)((char *)this + 232));
    CMonitorTransform::GetClipBox((__int64)this + 30056, &v31, v13);
    top_low = (float)SLODWORD(v31.top);
    v6 = 1;
    right_low = (float)SLODWORD(v31.right);
    left_low = (float)SLODWORD(v31.left);
    bottom_low = (float)SLODWORD(v31.bottom);
    v30.m128_f32[0] = (float)SLODWORD(v31.left);
    v30.m128_f32[1] = (float)SLODWORD(v31.top);
    v30.m128_f32[3] = (float)SLODWORD(v31.bottom);
    v30.m128_f32[2] = (float)SLODWORD(v31.right);
    v18 = CDrawingContext::PushGpuClipRectInternal((__int64)a2, 0LL, &v30, 1LL, 0);
    v5 = v18;
    if ( v18 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x4F5u, 0LL);
      return v5;
    }
    DeviceTransform = (__m128 *)CDDisplayRenderTarget::GetDeviceTransform((CDDisplayRenderTarget *)((char *)this + 88));
    v20 = CComposeTop::Render((__int64)a3, a2, DeviceTransform, &v29);
    v5 = v20;
    if ( v20 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v20, 0x500u, 0LL);
    }
    else
    {
      if ( left_low > v29.left )
      {
        v29.left = left_low;
      }
      if ( top_low > v29.top )
      {
        v29.top = top_low;
      }
      if ( v29.right > right_low )
      {
        v29.right = right_low;
      }
      if ( v29.bottom > bottom_low )
      {
        v29.bottom = bottom_low;
      }
      if ( IsEmpty(&v29) )
      {
        *(_QWORD *)&v29.right = 0LL;
        *(_QWORD *)&v29.left = 0LL;
      }
      if ( IsEmpty(&v29) )
      {
        goto LABEL_24;
      }
      CDDisplayRenderTarget::NotifyRenderedRect((__int64)this, &v29, 1);
      CTargetDirtyBase<8>::AddTightDeviceDirtyRect((__int64)this + 30456, (unsigned int *)&v29, v4);
      v21 = CDDisplayRenderTarget::GetDeviceTransform((CDDisplayRenderTarget *)((char *)this + 88));
      v22 = *((_OWORD *)v21 + 1);
      v32[0] = *(_OWORD *)v21;
      v23 = *((_OWORD *)v21 + 2);
      v32[1] = v22;
      v24 = *((_OWORD *)v21 + 3);
      LODWORD(v21) = *((_DWORD *)v21 + 16);
      v32[2] = v23;
      v32[3] = v24;
      v33 = (int)v21;
      CMILMatrix::Invert((CMILMatrix *)v32, v25, v26);
      v30 = 0LL;
      CMILMatrix::Transform2DBoundsHelper<0>((__int64)v32, &v29, v30.m128_f32);
      v27 = CComposeTop::NewContentRendered(a3, (__int64)&v30);
      v5 = v27;
      if ( v27 >= 0 )
      {
        goto LABEL_24;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v27, 0x516u, 0LL);
    }
LABEL_27:
    CDrawingContext::PopGpuClipRectInternal(a2, 0);
    return v5;
  }
  TreeBounds = CMonitorTransform::GetTreeBounds((__int64)this + 30056);
  v11 = (__m128 *)CDDisplayRenderTarget::GetDeviceTransform((CDDisplayRenderTarget *)((char *)this + 88));
  v12 = CComposeTop::FullRender(a3, a2, v11, TreeBounds);
  v5 = v12;
  if ( v12 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x4E4u, 0LL);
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
