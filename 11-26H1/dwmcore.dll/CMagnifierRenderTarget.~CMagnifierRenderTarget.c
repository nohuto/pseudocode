/*
 * XREFs of ??1CMagnifierRenderTarget@@EEAA@XZ
 * Callers:
 *     ??_GCMagnifierRenderTarget@@EEAAPEAXI@Z
 * Callees:
 *     ??$UnRegisterNotifier@VCVisualGroup@@@CResource@@QEAAXAEAV?$com_ptr_t@VCVisualGroup@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??1?$com_ptr_t@VCDDARenderTarget@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1COffScreenRenderTarget@@MEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?UnregisterCursorListener@CMagnifierRenderTarget@@AEAAXXZ
 */

void __fastcall CMagnifierRenderTarget::~CMagnifierRenderTarget(
        CMagnifierRenderTarget *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  *(_QWORD *)this = &CMagnifierRenderTarget::`vftable'{for `CNotificationResource'};
  *((_QWORD *)this + 10) = &CRemoteAppRenderTarget::`vftable'{for `IPixelFormat'};
  *((_QWORD *)this + 11) = &CIndirectSwapchainRenderTarget::`vftable'{for `IVisualTreeClient'};
  *((_QWORD *)this + 12) = &COffScreenRenderTarget::`vftable'{for `IRenderTarget'};
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                          a2,
                          a3,
                          a4) )
  {
    CMagnifierRenderTarget::UnregisterCursorListener(this);
  }
  CResource::UnRegisterNotifier<CVisualGroup>(this, (struct CResource **)this + 327);
  wil::com_ptr_t<CDDARenderTarget,wil::err_returncode_policy>::~com_ptr_t<CDDARenderTarget,wil::err_returncode_policy>((CResource **)this + 327);
  COffScreenRenderTarget::~COffScreenRenderTarget(this);
}
