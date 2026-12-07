/*
 * XREFs of _lambda_149affb493fa6555989a90bf57a867c1_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockSpotlightCDMLiteMigration@@@details@wil@@QEAA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char lambda_149affb493fa6555989a90bf57a867c1_::_lambda_invoker_cdecl_()
{
  char v0; // bl

  v0 = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockSpotlightCDMLiteMigration>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LockSpotlightCDMLiteMigration>::GetImpl'::`2'::impl) )
  {
    v0 = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsSpotlightV3>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl,
      1u,
      3u);
  }
  return v0;
}
