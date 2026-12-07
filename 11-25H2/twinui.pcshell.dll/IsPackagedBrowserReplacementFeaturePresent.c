/*
 * XREFs of ?IsPackagedBrowserReplacementFeaturePresent@@YA_NXZ
 * Callers:
 *     GetPidlsFromTaskbarLayout
 * Callees:
 *     ?IsPackagedBrowserReplacementActivated@Private@BrowserReplacementVariant@@YA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PackagedBrowserReplacement@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char IsPackagedBrowserReplacementFeaturePresent(void)
{
  BrowserReplacementVariant::Private *v0; // rcx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PackagedBrowserReplacement>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PackagedBrowserReplacement>::GetImpl'::`2'::impl,
    1u,
    0);
  return BrowserReplacementVariant::Private::IsPackagedBrowserReplacementActivated(v0);
}
