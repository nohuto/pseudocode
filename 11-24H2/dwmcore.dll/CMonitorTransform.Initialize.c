/*
 * XREFs of ?Initialize@CMonitorTransform@@QEAAXAEBUD2D_SIZE_U@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@MMW4DXGI_MODE_ROTATION@@PEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@MMM@Z
 * Callers:
 *     ?EnsureSwapChain@CLegacyRenderTarget@@MEAAJXZ
 *     ?HandleDDAArrivalOrDeparture@CRemoteRenderTarget@@UEAAJXZ
 *     ?ProcessSetMonitorMagnification@CDDisplayRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_DDISPLAYRENDERTARGET_SETMONITORMAGNIFICATION@@@Z
 *     ?ProcessSetMonitorMagnification@CLegacyRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_LEGACYRENDERTARGET_SETMONITORMAGNIFICATION@@@Z
 *     ?ProcessUpdateTransform@CDDisplayRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_DDISPLAYRENDERTARGET_UPDATETRANSFORM@@@Z
 *     ?ProcessUpdateTransform@CLegacyRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_LEGACYRENDERTARGET_UPDATETRANSFORM@@@Z
 *     ?ProcessUpdateTransform@CRemoteRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_REMOTERENDERTARGET_UPDATETRANSFORM@@@Z
 *     ?UpdateTransform@CDDARenderTarget@@QEAAXAEBVCMonitorTransform@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@QEAA_NXZ
 *     ?Initialize_Old@CMonitorTransform@@AEAAXAEBUD2D_SIZE_U@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@MMW4DXGI_MODE_ROTATION@@PEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@MMM@Z
 *     ?UpdateBlackBars@CMonitorTransform@@AEAAXAEBUD2D_SIZE_U@@@Z
 *     ?UpdateSize@CMonitorTransform@@AEAAXAEBUD2D_SIZE_U@@@Z
 */

void __fastcall CMonitorTransform::Initialize(
        CMonitorTransform *this,
        struct D2D_SIZE_U *a2,
        const struct D2D_RECT_F *a3,
        float a4,
        int a5,
        int a6,
        int *a7,
        int a8,
        int a9,
        int a10)
{
  double v10; // xmm2_8
  __int64 v14; // rdx
  __int64 v15; // r8
  char v16; // di
  char v17; // r14
  struct D2D_RECT_F v18; // xmm0
  float right; // xmm0_4
  float v20; // xmm6_4
  float left; // xmm1_4
  float top; // xmm3_4
  float bottom; // xmm4_4
  float v24; // xmm0_4
  char v25; // al
  char v26; // al
  char v27; // al
  float v28; // [rsp+50h] [rbp-38h]

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                          (__int64)a2,
                          (__int64)a3) )
  {
    v16 = 1;
    if ( !a2->width || (v17 = 1, !a2->height) )
    {
      v17 = 0;
    }
    *((_BYTE *)this + 288) = 1;
    v18 = *a3;
    *((_DWORD *)this + 20) = a6;
    *(float *)this = a4;
    *(struct D2D_RECT_F *)((char *)this + 8) = v18;
    *((_DWORD *)this + 1) = a5;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled(
           (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl,
           v14,
           v15) )
    {
      if ( *(float *)&a8 <= 1.0 && *(float *)&a9 == 0.0 && *(float *)&a10 == 0.0 )
      {
        v16 = 0;
      }
      *((_BYTE *)this + 294) = v16;
      if ( v16 )
      {
        right = a3->right;
        v20 = fmaxf(*(float *)&a8, 1.0);
        left = a3->left;
        *(_QWORD *)&v10 = LODWORD(a3->left);
        *(float *)&v10 = *(float *)&v10 + *(float *)&a9;
        top = a3->top;
        bottom = a3->bottom;
        *((_DWORD *)this + 6) = LODWORD(v10);
        *((float *)this + 7) = top + *(float *)&a10;
        *((float *)this + 8) = (float)((float)(right - left) / v20) + *(float *)&v10;
        *((float *)this + 9) = (float)((float)(bottom - top) / v20) + (float)(top + *(float *)&a10);
      }
      else
      {
        *(struct D2D_RECT_F *)((char *)this + 24) = *a3;
      }
    }
    if ( a7 )
    {
      *(_OWORD *)((char *)this + 40) = *(_OWORD *)a7;
    }
    else
    {
      *((_QWORD *)this + 6) = 0LL;
      *((_QWORD *)this + 5) = 0LL;
    }
    v24 = (float)((float)(*((float *)this + 4) - *((float *)this + 2)) * *(float *)this) + 6291456.25;
    *((_DWORD *)this + 18) = (int)(LODWORD(v24) << 10) >> 11;
    v28 = (float)((float)(*((float *)this + 5) - *((float *)this + 3)) * *(float *)this) + 6291456.25;
    *((_DWORD *)this + 19) = (int)(LODWORD(v28) << 10) >> 11;
    if ( v17 )
    {
      CMonitorTransform::UpdateSize(this, a2, v10);
      CMonitorTransform::UpdateBlackBars(this, a2);
    }
    else
    {
      *((_QWORD *)this + 18) = 1065353216LL;
      *(_QWORD *)((char *)this + 84) = 1065353216LL;
      *(_QWORD *)((char *)this + 92) = 0LL;
      *((_DWORD *)this + 25) = 0;
      *((_QWORD *)this + 13) = 1065353216LL;
      *((_QWORD *)this + 14) = 0LL;
      *((_DWORD *)this + 30) = 0;
      *(_QWORD *)((char *)this + 124) = 1065353216LL;
      *(_QWORD *)((char *)this + 132) = 0LL;
      *((_DWORD *)this + 35) = 0;
      v25 = *((_BYTE *)this + 149);
      *((_BYTE *)this + 148) = -86;
      *((_BYTE *)this + 149) = v25 & 0xC0 | 0x29;
      *(_QWORD *)((char *)this + 212) = 1065353216LL;
      *((_QWORD *)this + 19) = 1065353216LL;
      *((_QWORD *)this + 20) = 0LL;
      *((_DWORD *)this + 42) = 0;
      *(_QWORD *)((char *)this + 172) = 1065353216LL;
      *(_QWORD *)((char *)this + 180) = 0LL;
      *((_DWORD *)this + 47) = 0;
      *((_QWORD *)this + 24) = 1065353216LL;
      *((_QWORD *)this + 25) = 0LL;
      *((_DWORD *)this + 52) = 0;
      v26 = *((_BYTE *)this + 217);
      *((_BYTE *)this + 216) = -86;
      *((_BYTE *)this + 217) = v26 & 0xC0 | 0x29;
      *((_QWORD *)this + 35) = 1065353216LL;
      *(_QWORD *)((char *)this + 220) = 1065353216LL;
      *(_QWORD *)((char *)this + 228) = 0LL;
      *((_DWORD *)this + 59) = 0;
      *((_QWORD *)this + 30) = 1065353216LL;
      *((_QWORD *)this + 31) = 0LL;
      *((_DWORD *)this + 64) = 0;
      *(_QWORD *)((char *)this + 260) = 1065353216LL;
      *(_QWORD *)((char *)this + 268) = 0LL;
      *((_DWORD *)this + 69) = 0;
      v27 = *((_BYTE *)this + 285);
      *((_BYTE *)this + 284) = -86;
      *((_BYTE *)this + 285) = v27 & 0xC0 | 0x29;
      *((_DWORD *)this + 16) = *((_DWORD *)this + 18);
      *((_DWORD *)this + 17) = *((_DWORD *)this + 19);
      *((_QWORD *)this + 7) = 0LL;
      *((_WORD *)this + 145) = 0;
      *((_BYTE *)this + 293) = 0;
    }
  }
  else
  {
    CMonitorTransform::Initialize_Old(
      (__int64)this,
      (int *)a2,
      a3,
      a4,
      a5,
      a6,
      a7,
      *(float *)&a8,
      *(float *)&a9,
      *(float *)&a10);
  }
}
