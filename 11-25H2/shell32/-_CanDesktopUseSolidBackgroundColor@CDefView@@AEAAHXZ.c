/*
 * XREFs of ?_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ @ 0x18001A028
 * Callers:
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x180018A7C (-_SetViewColors@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotification@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18003DFF8 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotifi.c)
 *     ?s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ @ 0x1800403E8 (-s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ @ 0x18004045C (-s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ.c)
 *     ?IsProductionConfiguration@@YA_NXZ @ 0x180041874 (-IsProductionConfiguration@@YA_NXZ.c)
 *     ?s_IsDrawVersionAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x1800FFA58 (-s_IsDrawVersionAlwaysSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ @ 0x1801002C0 (-s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x18013FE88 (-s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsCleanBoot@CDesktopWatermark@@CA_NXZ @ 0x1801588C4 (-s_IsCleanBoot@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsDUTModeEnabled@CDesktopWatermark@@CA_NXZ @ 0x180231488 (-s_IsDUTModeEnabled@CDesktopWatermark@@CA_NXZ.c)
 *     ?CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ @ 0x1802DE5F0 (-CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ.c)
 *     ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ @ 0x1804CFD58 (-s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ.c)
 */

__int64 __fastcall CDefView::_CanDesktopUseSolidBackgroundColor(CDefView *this, __int64 a2)
{
  unsigned int v2; // ebx

  LOBYTE(a2) = 3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::__private_IsEnabledPreCheck(
    &`wil::Feature<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::GetImpl'::`2'::impl,
    a2);
  v2 = 0;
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
  return v2;
}
