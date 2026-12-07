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
        const struct tagMILCMD_LEGACYRENDERTARGET_UPDATETRANSFORM *a3,
        __int64 a4)
{
  double v4; // xmm2_8
  __int64 v5; // rdx
  struct D2D_SIZE_U v8; // rcx
  __int128 v9; // xmm0
  unsigned int width; // xmm1_4
  float v11; // xmm3_4
  int v12; // eax
  __int64 v13; // rdx
  CDDARenderTarget *v14; // rcx
  struct D2D_SIZE_U v15; // rdi
  struct D2D_SIZE_U v16; // rax
  int v18; // [rsp+38h] [rbp-C8h]
  int height; // [rsp+48h] [rbp-B8h]
  __int128 v20; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v21; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v22[208]; // [rsp+70h] [rbp-90h] BYREF

  v5 = *((unsigned int *)a3 + 2);
  if ( this[4041].width != (_DWORD)v5 )
  {
    this[4041].width = v5;
    v8 = this[25];
    if ( v8 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)&v8 + 24LL) + 168LL))(*(_QWORD *)&v8 + 24LL);
    }
  }
  CLegacyRenderTarget::EnsureDXGIOutput((CLegacyRenderTarget *)this, v5, (__int64)a3, a4);
  v9 = *((_OWORD *)a3 + 1);
  LODWORD(v20) = *((_DWORD *)a3 + 10);
  width = this[3804].width;
  v11 = *((float *)a3 + 8);
  DWORD1(v20) = *((_DWORD *)a3 + 11);
  v12 = *((_DWORD *)a3 + 12);
  v21 = v9;
  DWORD2(v20) = v12;
  height = this[3804].height;
  v18 = this[3803].height;
  LODWORD(v9) = *((_DWORD *)a3 + 9);
  HIDWORD(v20) = *((_DWORD *)a3 + 13);
  CMonitorTransform::Initialize(
    (CMonitorTransform *)&this[3755],
    this + 15,
    (__int64)&v21,
    v11,
    v9,
    *((_DWORD *)a3 + 14),
    &v20,
    v18,
    width,
    height);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl) )
  {
    CLegacyRenderTarget::OnMonitorTransformChanged((CLegacyRenderTarget *)this, v13, v4);
  }
  else
  {
    CLegacyRenderTarget::UpdateMPOCaps((CLegacyRenderTarget *)&this[20]);
    v14 = (CDDARenderTarget *)this[26];
    if ( v14 )
    {
      CDDARenderTarget::UpdateTransform(v14, (const struct CMonitorTransform *)&this[3755], v4);
    }
    v15 = this[24];
    if ( v15 )
    {
      memset_0(v22, 0, 0xC8uLL);
      if ( (*(int (__fastcall **)(struct D2D_SIZE_U, _BYTE *))(**(_QWORD **)&v15 + 32LL))(v15, v22) >= 0 )
      {
        BYTE2(this[4091].width) = (v22[108] & 8) != 0;
      }
    }
    CTargetDirtyBase<8>::SetFullDirty((__int64)&this[3805]);
    v16 = this[23];
    if ( v16 )
    {
      *(_BYTE *)(*(_QWORD *)&v16 + 2628LL) = 1;
    }
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)&this[3] + 656LL) + 747LL) = 1;
  }
  return 0LL;
}
