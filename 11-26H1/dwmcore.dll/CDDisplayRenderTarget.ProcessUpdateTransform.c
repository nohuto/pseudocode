/*
 * XREFs of ?ProcessUpdateTransform@CDDisplayRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_DDISPLAYRENDERTARGET_UPDATETRANSFORM@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@QEAA_NXZ
 *     ?EnsureDXGIOutput@CDDisplayRenderTarget@@IEAAJXZ
 *     ?Initialize@CMonitorTransform@@QEAAXAEBUD2D_SIZE_U@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@MMW4DXGI_MODE_ROTATION@@PEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@MMM@Z
 *     ?OnMonitorTransformChanged@CDDisplayRenderTarget@@IEAAXXZ
 *     ?SetDisplayId@CDDisplaySwapChain@@UEAAXVDisplayId@@@Z
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 *     ?UpdateMPOCaps@CDDisplayRenderTarget@@UEAAJXZ
 *     ?UpdateTransform@CDDARenderTarget@@QEAAXAEBVCMonitorTransform@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CDDisplayRenderTarget::ProcessUpdateTransform(
        struct D2D_SIZE_U *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_DDISPLAYRENDERTARGET_UPDATETRANSFORM *a3,
        __int64 a4)
{
  double v4; // xmm2_8
  __int64 v5; // rdx
  struct D2D_SIZE_U v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int width; // xmm1_4
  __int128 v13; // xmm0
  float v14; // xmm3_4
  int v15; // eax
  __int64 v16; // rdx
  struct D2D_SIZE_U v17; // rax
  CDDARenderTarget *v18; // rcx
  struct D2D_SIZE_U v19; // rdi
  int v21; // [rsp+38h] [rbp-C8h]
  int height; // [rsp+48h] [rbp-B8h]
  __int128 v23; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v24; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v25[208]; // [rsp+70h] [rbp-90h] BYREF

  v5 = *((unsigned int *)a3 + 2);
  if ( this[4042].width != (_DWORD)v5 )
  {
    this[4042].width = v5;
    v8 = this[27];
    if ( v8 )
    {
      CDDisplaySwapChain::SetDisplayId(*(_QWORD *)&v8 + 24LL, v5);
    }
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                          v5,
                          (__int64)a3,
                          a4) )
  {
    CDDisplayRenderTarget::EnsureDXGIOutput((CDDisplayRenderTarget *)this, v9, v10, v11);
  }
  CDDisplayRenderTarget::UpdateMPOCaps((CDDisplayRenderTarget *)&this[20]);
  width = this[3806].width;
  LOBYTE(this[3805].width) = 0;
  v13 = *((_OWORD *)a3 + 1);
  LODWORD(v23) = *((_DWORD *)a3 + 10);
  v14 = *((float *)a3 + 8);
  DWORD1(v23) = *((_DWORD *)a3 + 11);
  v15 = *((_DWORD *)a3 + 12);
  v24 = v13;
  DWORD2(v23) = v15;
  height = this[3806].height;
  v21 = this[3805].height;
  LODWORD(v13) = *((_DWORD *)a3 + 9);
  HIDWORD(v23) = *((_DWORD *)a3 + 13);
  CMonitorTransform::Initialize(
    (CMonitorTransform *)&this[3757],
    this + 23,
    (__int64)&v24,
    v14,
    v13,
    *((_DWORD *)a3 + 14),
    &v23,
    v21,
    width,
    height);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl) )
  {
    CDDisplayRenderTarget::OnMonitorTransformChanged((CDDisplayRenderTarget *)this, v16, v4);
  }
  else
  {
    CTargetDirtyBase<8>::SetFullDirty((__int64)&this[3807]);
    CDDisplayRenderTarget::UpdateMPOCaps((CDDisplayRenderTarget *)&this[20]);
    v17 = this[25];
    if ( v17 )
    {
      *(_BYTE *)(*(_QWORD *)&v17 + 2628LL) = 1;
    }
    v18 = (CDDARenderTarget *)this[28];
    if ( v18 )
    {
      CDDARenderTarget::UpdateTransform(v18, (const struct CMonitorTransform *)&this[3757], v4);
    }
    v19 = this[26];
    if ( v19 )
    {
      memset_0(v25, 0, 0xC8uLL);
      if ( (*(int (__fastcall **)(struct D2D_SIZE_U, _BYTE *))(**(_QWORD **)&v19 + 32LL))(v19, v25) >= 0 )
      {
        BYTE1(this[4093].width) = (v25[108] & 8) != 0;
      }
    }
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)&this[3] + 656LL) + 747LL) = 1;
  }
  return 0LL;
}
