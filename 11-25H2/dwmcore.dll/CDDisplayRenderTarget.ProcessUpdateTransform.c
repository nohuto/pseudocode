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
        CDDisplayRenderTarget *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_DDISPLAYRENDERTARGET_UPDATETRANSFORM *a3)
{
  __int64 v3; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  struct D2D_RECT_F v9; // xmm0
  int v10; // xmm1_4
  float v11; // xmm3_4
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rax
  CDDARenderTarget *v16; // rcx
  __int64 v17; // rdi
  int v19; // [rsp+38h] [rbp-C8h]
  int v20; // [rsp+48h] [rbp-B8h]
  int v21[4]; // [rsp+50h] [rbp-B0h] BYREF
  struct D2D_RECT_F v22; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v23[208]; // [rsp+70h] [rbp-90h] BYREF

  v3 = *((unsigned int *)a3 + 2);
  if ( *((_DWORD *)this + 8280) != (_DWORD)v3 )
  {
    *((_DWORD *)this + 8280) = v3;
    v6 = *((_QWORD *)this + 26);
    if ( v6 )
    {
      CDDisplaySwapChain::SetDisplayId(v6 + 24, v3);
    }
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                          v3,
                          (__int64)a3) )
  {
    CDDisplayRenderTarget::EnsureDXGIOutput(this, v7, v8);
  }
  v9 = (struct D2D_RECT_F)*((_OWORD *)a3 + 1);
  v21[0] = *((_DWORD *)a3 + 10);
  v10 = *((_DWORD *)this + 7699);
  v11 = *((float *)a3 + 8);
  v21[1] = *((_DWORD *)a3 + 11);
  v12 = *((_DWORD *)a3 + 12);
  v22 = v9;
  v21[2] = v12;
  v20 = *((_DWORD *)this + 7700);
  v19 = *((_DWORD *)this + 7698);
  v9.left = *((FLOAT *)a3 + 9);
  v21[3] = *((_DWORD *)a3 + 13);
  CMonitorTransform::Initialize(
    (CDDisplayRenderTarget *)((char *)this + 30496),
    (struct D2D_SIZE_U *)this + 15,
    &v22,
    v11,
    SLODWORD(v9.left),
    *((_DWORD *)a3 + 14),
    v21,
    v19,
    v10,
    v20);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl,
         v13,
         v14) )
  {
    CDDisplayRenderTarget::OnMonitorTransformChanged((CDirectFlipInfo **)this);
  }
  else
  {
    CTargetDirtyBase<8>::SetFullDirty((__int64)this + 30824);
    CDDisplayRenderTarget::UpdateMPOCaps((CDirectFlipInfo **)this + 20);
    v15 = *((_QWORD *)this + 24);
    if ( v15 )
    {
      *(_BYTE *)(v15 + 2628) = 1;
    }
    v16 = (CDDARenderTarget *)*((_QWORD *)this + 27);
    if ( v16 )
    {
      CDDARenderTarget::UpdateTransform(v16, (CDDisplayRenderTarget *)((char *)this + 30496));
    }
    v17 = *((_QWORD *)this + 25);
    if ( v17 )
    {
      memset_0(v23, 0, 0xC8uLL);
      if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v17 + 32LL))(v17, v23) >= 0 )
      {
        *((_BYTE *)this + 33529) = (v23[108] & 8) != 0;
      }
    }
    *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 3) + 656LL) + 747LL) = 1;
  }
  return 0LL;
}
