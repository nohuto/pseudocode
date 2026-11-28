/*
 * XREFs of ?SendThemeChangedMessage@COperationStatusService@@CAXPEAUHWND__@@@Z @ 0x1803C15B4
 * Callers:
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x1803C2EA8 (-_EnsureStatusView@COperationStatusService@@AEAAJXZ.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1803C9424 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperation_ea_1803C9424.c)
 */

void __fastcall COperationStatusService::SendThemeChangedMessage(HWND a1)
{
  __int64 v2; // rcx
  unsigned __int8 v3; // al

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl);
  v3 = ShouldAppsUseDarkMode(v2);
  SendMessageW(a1, 0x31Au, (v3 ^ 1LL) - 4, 3LL);
}
