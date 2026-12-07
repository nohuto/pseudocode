/*
 * XREFs of ?ProcessSetMonitorMagnification@CDDisplayRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_DDISPLAYRENDERTARGET_SETMONITORMAGNIFICATION@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@QEAA_NXZ
 *     ?Initialize@CMonitorTransform@@QEAAXAEBUD2D_SIZE_U@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@MMW4DXGI_MODE_ROTATION@@PEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@MMM@Z
 *     ?IsEmpty@?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?OnMonitorTransformChanged@CDDisplayRenderTarget@@IEAAXXZ
 */

__int64 __fastcall CDDisplayRenderTarget::ProcessSetMonitorMagnification(
        CDDisplayRenderTarget *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_DDISPLAYRENDERTARGET_SETMONITORMAGNIFICATION *a3)
{
  int v5; // xmm2_4
  int v6; // xmm1_4
  int v7; // xmm0_4
  int *v8; // rcx
  CMonitorTransform *v9; // r9
  int *v10; // r10

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl,
          (__int64)a2,
          (__int64)a3) )
  {
    return 2147500033LL;
  }
  v5 = *((_DWORD *)a3 + 4);
  *((_DWORD *)this + 7698) = v5;
  v6 = *((_DWORD *)a3 + 5);
  *((_DWORD *)this + 7699) = v6;
  v7 = *((_DWORD *)a3 + 6);
  *((_DWORD *)this + 7700) = v7;
  if ( !TMilRect<unsigned int,MilRectU,Mil3DRectU,RectUniqueness::NotNeeded>::IsEmpty((_DWORD *)this + 7634) )
  {
    v10 = v8;
  }
  CMonitorTransform::Initialize(
    v9,
    (struct D2D_SIZE_U *)this + 15,
    (const struct D2D_RECT_F *)((char *)this + 30504),
    *(float *)v9,
    *((_DWORD *)this + 7625),
    *((_DWORD *)this + 7644),
    v10,
    v5,
    v6,
    v7);
  CDDisplayRenderTarget::OnMonitorTransformChanged((CDirectFlipInfo **)this);
  return 0LL;
}
