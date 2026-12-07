/*
 * XREFs of ?_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ
 * Callers:
 *     ?_SetViewColors@CDefView@@AEAAXXZ
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotification@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ
 *     ?IsProductionConfiguration@@YA_NXZ
 *     ?s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ
 *     ?s_IsCleanBoot@CDesktopWatermark@@CA_NXZ
 *     ?s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ
 *     ?s_IsDrawVersionAlwaysSet@CDesktopWatermark@@CA_NXZ
 *     ?s_IsDUTModeEnabled@CDesktopWatermark@@CA_NXZ
 *     ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ
 *     ?s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ
 *     ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ
 */

__int64 __fastcall CDefView::_CanDesktopUseSolidBackgroundColor(CDefView *this)
{
  unsigned int v1; // ebx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::__private_IsEnabledPreCheck(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::GetImpl'::`2'::impl,
    3u);
  v1 = 0;
  if ( !CDesktopWatermark::s_IsDrawVersionAlwaysSet()
    && !CDesktopWatermark::s_IsCanPaintDesktopSet()
    && CDesktopWatermark::s_IsCleanBoot()
    && !CDesktopWatermark::s_IsTestSigningEnabled()
    && !CDesktopWatermark::s_IsDUTModeEnabled()
    && !CDesktopWatermark::s_IsTimeBasedLicenseOn()
    && IsProductionConfiguration()
    && !CDesktopWatermark::s_IsDrawProductNameAlwaysSet() )
  {
    if ( CDesktopWatermark::s_IsMachineUnsupported() )
    {
      CDesktopWatermark::s_showProductAndBuildStrings = 0;
    }
    else
    {
      return (unsigned int)CDefView::CanDesktopUseSolidBackgroundColorHelper() != 0;
    }
  }
  return v1;
}
