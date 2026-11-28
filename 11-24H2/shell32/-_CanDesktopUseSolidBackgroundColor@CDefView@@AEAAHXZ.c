/*
 * XREFs of ?_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ @ 0x1800A54B8
 * Callers:
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x1800A3F0C (-_SetViewColors@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotification@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18005DB98 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotifi.c)
 *     ?s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ @ 0x18005FF88 (-s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ @ 0x18005FFFC (-s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ.c)
 *     ?IsProductionConfiguration@@YA_NXZ @ 0x180061414 (-IsProductionConfiguration@@YA_NXZ.c)
 *     ?s_IsDrawVersionAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x180106F18 (-s_IsDrawVersionAlwaysSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ @ 0x180107784 (-s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x1801484D8 (-s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsCleanBoot@CDesktopWatermark@@CA_NXZ @ 0x18015F134 (-s_IsCleanBoot@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsDUTModeEnabled@CDesktopWatermark@@CA_NXZ @ 0x1802349E8 (-s_IsDUTModeEnabled@CDesktopWatermark@@CA_NXZ.c)
 *     ?CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ @ 0x1802DA460 (-CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ.c)
 *     ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ @ 0x1804C4178 (-s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ.c)
 */

__int64 __fastcall CDefView::_CanDesktopUseSolidBackgroundColor(CDefView *this)
{
  unsigned int v1; // ebx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::__private_IsEnabledPreCheck(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::GetImpl'::`2'::impl,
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
      CDesktopWatermark::s_showProductAndBuildStrings = 0;
    else
      return (unsigned int)CDefView::CanDesktopUseSolidBackgroundColorHelper() != 0;
  }
  return v1;
}
