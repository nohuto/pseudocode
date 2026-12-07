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
        struct D2D_SIZE_U *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_DDISPLAYRENDERTARGET_SETMONITORMAGNIFICATION *a3)
{
  double v5; // xmm2_8
  unsigned int v6; // xmm1_4
  int v7; // xmm0_4
  _OWORD *v8; // rcx
  CMonitorTransform *v9; // r9
  _OWORD *v10; // r10
  __int64 v11; // rdx

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl) )
  {
    return 2147500033LL;
  }
  *(_QWORD *)&v5 = *((unsigned int *)a3 + 4);
  this[3805].height = LODWORD(v5);
  v6 = *((_DWORD *)a3 + 5);
  this[3806].width = v6;
  v7 = *((_DWORD *)a3 + 6);
  this[3806].height = v7;
  if ( !TMilRect<unsigned int,MilRectU,Mil3DRectU,RectUniqueness::NotNeeded>::IsEmpty(&this[3762]) )
  {
    v10 = v8;
  }
  CMonitorTransform::Initialize(
    v9,
    this + 15,
    (__int64)v9 + 8,
    *(float *)v9,
    this[3757].height,
    this[3769].width,
    v10,
    SLODWORD(v5),
    v6,
    v7);
  CDDisplayRenderTarget::OnMonitorTransformChanged((CDDisplayRenderTarget *)this, v11, v5);
  return 0LL;
}
