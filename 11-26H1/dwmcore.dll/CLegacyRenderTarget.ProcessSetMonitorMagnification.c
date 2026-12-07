/*
 * XREFs of ?ProcessSetMonitorMagnification@CLegacyRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_LEGACYRENDERTARGET_SETMONITORMAGNIFICATION@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@QEAA_NXZ
 *     ?EnsureDXGIOutput@CLegacyRenderTarget@@IEAAJXZ
 *     ?Initialize@CMonitorTransform@@QEAAXAEBUD2D_SIZE_U@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@MMW4DXGI_MODE_ROTATION@@PEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@MMM@Z
 *     ?IsEmpty@?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?OnMonitorTransformChanged@CLegacyRenderTarget@@AEAAXXZ
 */

__int64 __fastcall CLegacyRenderTarget::ProcessSetMonitorMagnification(
        struct D2D_SIZE_U *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_LEGACYRENDERTARGET_SETMONITORMAGNIFICATION *a3)
{
  double v3; // xmm2_8
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  _OWORD *v9; // rdi
  _OWORD *v10; // rcx
  CMonitorTransform *v11; // r9
  __int64 v12; // rdx

  v9 = 0LL;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl) )
  {
    return 2147500033LL;
  }
  this[3803].height = *((_DWORD *)a3 + 4);
  this[3804].width = *((_DWORD *)a3 + 5);
  this[3804].height = *((_DWORD *)a3 + 6);
  CLegacyRenderTarget::EnsureDXGIOutput((CLegacyRenderTarget *)this, v6, v7, v8);
  if ( !TMilRect<unsigned int,MilRectU,Mil3DRectU,RectUniqueness::NotNeeded>::IsEmpty(&this[3760]) )
  {
    v9 = v10;
  }
  CMonitorTransform::Initialize(
    v11,
    this + 15,
    (__int64)v11 + 8,
    *(float *)v11,
    this[3755].height,
    this[3767].width,
    v9,
    this[3803].height,
    this[3804].width,
    this[3804].height);
  CLegacyRenderTarget::OnMonitorTransformChanged((CLegacyRenderTarget *)this, v12, v3);
  return 0LL;
}
