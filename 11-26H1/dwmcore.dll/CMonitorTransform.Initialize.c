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
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@QEAA_NXZ
 *     ?UpdateSize@CMonitorTransform@@QEAAXAEBUD2D_SIZE_U@@@Z
 */

void __fastcall CMonitorTransform::Initialize(
        CMonitorTransform *this,
        struct D2D_SIZE_U *a2,
        __int64 a3,
        float a4,
        int a5,
        int a6,
        _OWORD *a7,
        int a8,
        unsigned int a9,
        int a10)
{
  double v10; // xmm2_8
  char v14; // di
  char v15; // bp
  float v16; // xmm4_4
  float v17; // xmm1_4
  float v18; // xmm3_4
  float v19; // xmm0_4
  float v20; // xmm0_4
  float v21; // [rsp+60h] [rbp+28h]

  v14 = 1;
  if ( !a2->width || (v15 = 1, !a2->height) )
  {
    v15 = 0;
  }
  *(_OWORD *)((char *)this + 8) = *(_OWORD *)a3;
  *((_DWORD *)this + 24) = a6;
  *(float *)this = a4;
  *((_DWORD *)this + 1) = a5;
  *((_BYTE *)this + 380) = 1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl) )
  {
    *(_QWORD *)&v10 = a9;
    if ( *(float *)&a8 <= 1.0 && *(float *)&a9 == 0.0 && *(float *)&a10 == 0.0 )
    {
      v14 = 0;
    }
    *((_BYTE *)this + 386) = v14;
    if ( v14 )
    {
      v16 = fmaxf(*(float *)&a8, 1.0);
      v17 = *(float *)(a3 + 8) - *(float *)a3;
      v18 = *(float *)a3 + *(float *)&a9;
      *(_QWORD *)&v10 = *(unsigned int *)(a3 + 4);
      *(float *)&v10 = *(float *)&v10 + *(float *)&a10;
      v19 = (float)(*(float *)(a3 + 12) - *(float *)(a3 + 4)) / v16;
      *((float *)this + 6) = v18;
      *((_DWORD *)this + 7) = LODWORD(v10);
      *((float *)this + 8) = (float)(v17 / v16) + v18;
      *((float *)this + 9) = v19 + *(float *)&v10;
    }
    else
    {
      *(_OWORD *)((char *)this + 24) = *(_OWORD *)a3;
    }
  }
  if ( a7 )
  {
    *(_OWORD *)((char *)this + 40) = *a7;
  }
  else if ( !v15 )
  {
    *((_QWORD *)this + 6) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
  }
  v20 = (float)((float)(*((float *)this + 4) - *((float *)this + 2)) * *(float *)this) + 6291456.25;
  *((_DWORD *)this + 14) = (int)(LODWORD(v20) << 10) >> 11;
  v21 = (float)((float)(*((float *)this + 5) - *((float *)this + 3)) * *(float *)this) + 6291456.25;
  *((_DWORD *)this + 15) = (int)(LODWORD(v21) << 10) >> 11;
  if ( v15 )
  {
    *((_DWORD *)this + 93) = -1;
    CMonitorTransform::UpdateSize(this, a2, v10);
  }
  else
  {
    *((_DWORD *)this + 93) = 0;
    *((_QWORD *)this + 20) = 1065353216LL;
    *(_QWORD *)((char *)this + 100) = 1065353216LL;
    *(_QWORD *)((char *)this + 108) = 0LL;
    *((_DWORD *)this + 29) = 0;
    *((_QWORD *)this + 15) = 1065353216LL;
    *((_QWORD *)this + 16) = 0LL;
    *((_DWORD *)this + 34) = 0;
    *(_QWORD *)((char *)this + 140) = 1065353216LL;
    *(_QWORD *)((char *)this + 148) = 0LL;
    *((_DWORD *)this + 39) = 0;
    *((_BYTE *)this + 165) &= 0xE9u;
    *((_BYTE *)this + 165) |= 0x29u;
    *((_BYTE *)this + 164) = -86;
    *((_QWORD *)this + 37) = 1065353216LL;
    *(_QWORD *)((char *)this + 236) = 1065353216LL;
    *(_QWORD *)((char *)this + 244) = 0LL;
    *((_DWORD *)this + 63) = 0;
    *((_QWORD *)this + 32) = 1065353216LL;
    *((_QWORD *)this + 33) = 0LL;
    *((_DWORD *)this + 68) = 0;
    *(_QWORD *)((char *)this + 276) = 1065353216LL;
    *(_QWORD *)((char *)this + 284) = 0LL;
    *((_DWORD *)this + 73) = 0;
    *((_BYTE *)this + 301) &= 0xE9u;
    *((_BYTE *)this + 301) |= 0x29u;
    *((_BYTE *)this + 300) = -86;
    *((_WORD *)this + 191) = 0;
  }
}
