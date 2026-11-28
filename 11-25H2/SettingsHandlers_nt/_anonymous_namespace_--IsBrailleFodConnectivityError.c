/*
 * XREFs of _anonymous_namespace_::IsBrailleFodConnectivityError @ 0x18008A7FC
 * Callers:
 *     _anonymous_namespace_::GetBrailleFodFriendlyErrorResourceId @ 0x18007BF10 (_anonymous_namespace_--GetBrailleFodFriendlyErrorResourceId.c)
 *     ?GetProperty@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180080070 (-GetProperty@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 *     ?GetProperty@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800808A0 (-GetProperty@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEA.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18009276C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NW4Report.c)
 */

bool __fastcall anonymous_namespace_::IsBrailleFodConnectivityError(int a1)
{
  int v2; // ecx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl);
  if ( a1 > -2147012866 )
  {
    if ( a1 != -2146498298 && a1 != -2146498289 && a1 != -2145123272 )
      return a1 == -2145099771;
  }
  else if ( (unsigned int)(a1 + 2147012894) > 0x1C || (v2 = 402653217, !_bittest(&v2, a1 + 2147012894)) )
  {
    if ( a1 != -2147023674 && a1 != -2147023665 )
      return 0;
  }
  return 1;
}
