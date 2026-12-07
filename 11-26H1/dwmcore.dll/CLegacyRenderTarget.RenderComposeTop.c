/*
 * XREFs of ?RenderComposeTop@CLegacyRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@_N@Z
 * Callers:
 *     ?Render@CLegacyRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?AddTightDeviceDirtyRect@?$CTargetDirtyBase@$07@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?AnyDesktopPlaneScaling@COverlayContext@@QEBA_NXZ
 *     ?FullRender@CComposeTop@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetTreeBounds@CMonitorTransform@@QEBAAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?HasNewContent@CComposeTop@@QEBA_NXZ
 *     ?Invert@CMILMatrix@@QEAA_NXZ
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NewContentRendered@CComposeTop@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?NotifyRenderedRect@CLegacyRenderTarget@@AEAAXPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?PopGpuClipRectInternal@CDrawingContext@@AEAAX_N@Z
 *     ?PushGpuClipRectInternal@CDrawingContext@@AEAAJPEBVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4D2D1_ANTIALIAS_MODE@@_N@Z
 *     ?ReadTexture@CDrawingContext@@QEBAXXZ
 *     ?RenderWorker@CComposeTop@@AEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@AEBVCShape@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLegacyRenderTarget::RenderComposeTop(
        CLegacyRenderTarget *this,
        struct CDrawingContext *a2,
        const struct CShape **a3,
        char a4)
{
  double v4; // xmm2_8
  DWORD v5; // ebx
  char v6; // r14
  __int64 TreeBounds; // rbx
  __m128 *v11; // rax
  signed __int32 v12; // eax
  __int64 i; // rcx
  signed __int32 v14; // eax
  __m128 *v15; // rax
  signed __int32 v16; // eax
  __int64 v17; // rax
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int64 v21; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v22; // r8
  signed __int32 v23; // eax
  struct D2D_RECT_F v25; // [rsp+38h] [rbp-39h] BYREF
  __int128 v26; // [rsp+48h] [rbp-29h]
  __m128 v27; // [rsp+58h] [rbp-19h] BYREF
  _OWORD v28[4]; // [rsp+68h] [rbp-9h] BYREF
  int v29; // [rsp+A8h] [rbp+37h]

  v5 = 0;
  v6 = 0;
  if ( !a4 )
  {
    if ( !CComposeTop::HasNewContent((CComposeTop *)a3) )
    {
      goto LABEL_29;
    }
    v25 = 0LL;
    if ( COverlayContext::AnyDesktopPlaneScaling((CLegacyRenderTarget *)((char *)this + 216)) )
    {
      *((_QWORD *)&v26 + 1) = *((_QWORD *)this + 3762);
      *(_QWORD *)&v26 = 0LL;
    }
    else
    {
      v26 = *((_OWORD *)this + 1880);
    }
    for ( i = 0LL; i < 4; ++i )
    {
      v27.m128_f32[i] = (float)*(int *)((char *)&v26 + i * 4);
    }
    v6 = 1;
    v14 = CDrawingContext::PushGpuClipRectInternal((__int64)a2, 0LL, &v27, 1LL, 0);
    v5 = v14;
    if ( v14 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x53Bu, 0LL);
      return v5;
    }
    v15 = (__m128 *)(*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 11) + 56LL))((char *)this + 88);
    v16 = CComposeTop::RenderWorker((__int64)a3, a2, v15, a3[2], &v25);
    v5 = v16;
    if ( v16 >= 0 )
    {
      if ( v27.m128_f32[0] > v25.left )
      {
        LODWORD(v25.left) = v27.m128_i32[0];
      }
      if ( v27.m128_f32[1] > v25.top )
      {
        LODWORD(v25.top) = v27.m128_i32[1];
      }
      if ( v25.right > v27.m128_f32[2] )
      {
        LODWORD(v25.right) = v27.m128_i32[2];
      }
      if ( v25.bottom > v27.m128_f32[3] )
      {
        LODWORD(v25.bottom) = v27.m128_i32[3];
      }
      if ( IsEmpty(&v25) )
      {
        *(_QWORD *)&v25.right = 0LL;
        *(_QWORD *)&v25.left = 0LL;
      }
      if ( IsEmpty(&v25) )
      {
        goto LABEL_29;
      }
      CLegacyRenderTarget::NotifyRenderedRect((__int64)this, &v25, 1);
      CTargetDirtyBase<8>::AddTightDeviceDirtyRect((__int64)this + 30440, (unsigned int *)&v25, v4);
      v17 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 11) + 56LL))((char *)this + 88);
      v18 = *(_OWORD *)(v17 + 16);
      v28[0] = *(_OWORD *)v17;
      v19 = *(_OWORD *)(v17 + 32);
      v28[1] = v18;
      v20 = *(_OWORD *)(v17 + 48);
      LODWORD(v17) = *(_DWORD *)(v17 + 64);
      v28[2] = v19;
      v28[3] = v20;
      v29 = v17;
      CMILMatrix::Invert((CMILMatrix *)v28, v21, v22);
      v27 = 0LL;
      CMILMatrix::Transform2DBoundsHelper<0>((__int64)v28, &v25, v27.m128_f32);
      v23 = CComposeTop::NewContentRendered((CComposeTop *)a3, (__int64)&v27);
      v5 = v23;
      if ( v23 >= 0 )
      {
        goto LABEL_29;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v23, 0x55Cu, 0LL);
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0xECu, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x546u, 0LL);
    }
LABEL_32:
    CDrawingContext::PopGpuClipRectInternal(a2, 0);
    return v5;
  }
  TreeBounds = CMonitorTransform::GetTreeBounds((__int64)this + 30040);
  v11 = (__m128 *)(*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 11) + 56LL))((char *)this + 88);
  v12 = CComposeTop::FullRender((CComposeTop *)a3, a2, v11, TreeBounds);
  v5 = v12;
  if ( v12 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x52Au, 0LL);
    return v5;
  }
LABEL_29:
  if ( g_LockAndReadTarget )
  {
    CDrawingContext::ReadTexture(a2);
  }
  if ( v6 )
  {
    goto LABEL_32;
  }
  return v5;
}
