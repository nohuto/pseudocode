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
        CLegacyRenderTarget *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_LEGACYRENDERTARGET_SETMONITORMAGNIFICATION *a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  int *v7; // rdi
  int *v8; // rcx
  CMonitorTransform *v9; // r9

  v7 = 0LL;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl,
          (__int64)a2,
          (__int64)a3) )
  {
    return 2147500033LL;
  }
  *((_DWORD *)this + 7696) = *((_DWORD *)a3 + 4);
  *((_DWORD *)this + 7697) = *((_DWORD *)a3 + 5);
  *((_DWORD *)this + 7698) = *((_DWORD *)a3 + 6);
  CLegacyRenderTarget::EnsureDXGIOutput(this, v5, v6);
  if ( !TMilRect<unsigned int,MilRectU,Mil3DRectU,RectUniqueness::NotNeeded>::IsEmpty((_DWORD *)this + 7632) )
  {
    v7 = v8;
  }
  CMonitorTransform::Initialize(
    v9,
    (struct D2D_SIZE_U *)this + 15,
    (const struct D2D_RECT_F *)this + 1906,
    *(float *)v9,
    *((_DWORD *)this + 7623),
    *((_DWORD *)this + 7642),
    v7,
    *((_DWORD *)this + 7696),
    *((_DWORD *)this + 7697),
    *((_DWORD *)this + 7698));
  CLegacyRenderTarget::OnMonitorTransformChanged(this);
  return 0LL;
}
