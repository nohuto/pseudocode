/*
 * XREFs of ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x1804AC7DC
 * Callers:
 *     GetPidlsFromTaskbarLayout @ 0x1804AA4C4 (GetPidlsFromTaskbarLayout.c)
 * Callees:
 *     ?GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo@2@@Z @ 0x180155198 (-GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacement@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18015532C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacement@@@details@wil@@QEAAX_N.c)
 *     ?IsPackagedBrowserReplacementFeaturePresent@@YA_NXZ @ 0x18022F7F4 (-IsPackagedBrowserReplacementFeaturePresent@@YA_NXZ.c)
 */

char IsBrowserReplacementFeaturePresent(void)
{
  char v0; // bl

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BrowserReplacement>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_BrowserReplacement>::GetImpl'::`2'::impl,
    1u,
    0);
  v0 = 0;
  if ( GetInstalledBrowserChannelInfo()
    || IsPackagedBrowserReplacementFeaturePresent()
    || IsPackagedBrowserReplacementFeaturePresent() )
  {
    return 1;
  }
  return v0;
}
