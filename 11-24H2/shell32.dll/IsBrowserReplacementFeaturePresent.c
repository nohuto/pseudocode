/*
 * XREFs of ?IsBrowserReplacementFeaturePresent@@YA_NXZ
 * Callers:
 *     GetPidlsFromTaskbarLayout
 * Callees:
 *     ?GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo@2@@Z
 *     ?IsPackagedBrowserReplacementFeaturePresent@@YA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacement@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char IsBrowserReplacementFeaturePresent(void)
{
  char v0; // bl

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BrowserReplacement>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_BrowserReplacement>::GetImpl'::`2'::impl,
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
