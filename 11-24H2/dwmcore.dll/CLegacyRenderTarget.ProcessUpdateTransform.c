/*
 * XREFs of ?ProcessUpdateTransform@CLegacyRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_LEGACYRENDERTARGET_UPDATETRANSFORM@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@QEAA_NXZ
 *     ?EnsureDXGIOutput@CLegacyRenderTarget@@IEAAJXZ
 *     ?Initialize@CMonitorTransform@@QEAAXAEBUD2D_SIZE_U@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@MMW4DXGI_MODE_ROTATION@@PEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@MMM@Z
 *     ?OnMonitorTransformChanged@CLegacyRenderTarget@@AEAAXXZ
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 *     ?UpdateMPOCaps@CLegacyRenderTarget@@UEAAJXZ
 *     ?UpdateTransform@CDDARenderTarget@@QEAAXAEBVCMonitorTransform@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CLegacyRenderTarget::ProcessUpdateTransform(
        struct D2D_SIZE_U *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_LEGACYRENDERTARGET_UPDATETRANSFORM *a3)
{
  __int64 v3; // rdx
  struct D2D_SIZE_U v6; // rcx
  struct D2D_RECT_F v7; // xmm0
  UINT32 height; // xmm1_4
  float v9; // xmm3_4
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  CDDARenderTarget *v13; // rcx
  struct D2D_SIZE_U v14; // rdi
  struct D2D_SIZE_U v15; // rax
  UINT32 v17; // [rsp+38h] [rbp-C8h]
  UINT32 width; // [rsp+48h] [rbp-B8h]
  int v19[4]; // [rsp+50h] [rbp-B0h] BYREF
  struct D2D_RECT_F v20; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v21[208]; // [rsp+70h] [rbp-90h] BYREF

  v3 = *((unsigned int *)a3 + 2);
  if ( this[4140].width != (_DWORD)v3 )
  {
    this[4140].width = v3;
    v6 = this[25];
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)&v6 + 24LL) + 160LL))(*(_QWORD *)&v6 + 24LL);
    }
  }
  CLegacyRenderTarget::EnsureDXGIOutput((CLegacyRenderTarget *)this, v3, (__int64)a3);
  v7 = (struct D2D_RECT_F)*((_OWORD *)a3 + 1);
  v19[0] = *((_DWORD *)a3 + 10);
  height = this[3848].height;
  v9 = *((float *)a3 + 8);
  v19[1] = *((_DWORD *)a3 + 11);
  v10 = *((_DWORD *)a3 + 12);
  v20 = v7;
  v19[2] = v10;
  width = this[3849].width;
  v17 = this[3848].width;
  v7.left = *((FLOAT *)a3 + 9);
  v19[3] = *((_DWORD *)a3 + 13);
  CMonitorTransform::Initialize(
    (CMonitorTransform *)&this[3811],
    this + 15,
    &v20,
    v9,
    SLODWORD(v7.left),
    *((_DWORD *)a3 + 14),
    v19,
    v17,
    height,
    width);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl,
         v11,
         v12) )
  {
    CLegacyRenderTarget::OnMonitorTransformChanged((CLegacyRenderTarget *)this);
  }
  else
  {
    if ( this[25] )
    {
      CLegacyRenderTarget::UpdateMPOCaps((CLegacyRenderTarget *)&this[20]);
    }
    v13 = (CDDARenderTarget *)this[26];
    if ( v13 )
    {
      CDDARenderTarget::UpdateTransform(v13, (const struct CMonitorTransform *)&this[3811]);
    }
    v14 = this[24];
    if ( v14 )
    {
      memset_0(v21, 0, 0xC8uLL);
      if ( (*(int (__fastcall **)(struct D2D_SIZE_U, _BYTE *))(**(_QWORD **)&v14 + 32LL))(v14, v21) >= 0 )
      {
        BYTE2(this[4190].width) = (v21[108] & 8) != 0;
      }
    }
    CTargetDirtyBase<8>::SetFullDirty((__int64)&this[3852]);
    v15 = this[23];
    if ( v15 )
    {
      *(_BYTE *)(*(_QWORD *)&v15 + 2628LL) = 1;
    }
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)&this[3] + 656LL) + 747LL) = 1;
  }
  return 0LL;
}
