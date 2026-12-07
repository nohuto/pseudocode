/*
 * XREFs of ??0hstring@winrt@@QEAA@PEBG@Z
 * Callers:
 *     ??4hstring@winrt@@QEAAAEAU01@QEBG@Z
 *     ?CreateSoftLandingMetadataV2@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUhstring@winrt@@AEAUCreativeVisualDataForGuidedTours@2345@PEAUHWND__@@PEBUtagRECT@@2PEBG3@Z
 *     ?Dismiss@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z
 *     ?GetCreativeMetadataAndItemsObject@WindowsTip@UI@Internal@Windows@@YAXPEBGAEAUCreativeMetadata@1234@AEAUJsonObject@Json@Data@4winrt@@@Z
 *     ?GetMonitorDeviceId@DisplayMonitorInfoSyncComponent@@CA?AUhstring@winrt@@PEBG@Z
 *     ?ReportBusyInteractionForV2@@YAXAEAUWnfCreativeIdData@udk@@AEAUIrisCreative@Iris@Services@WindowsUdk@winrt@@@Z
 *     ?ResolveFallbackPositionFromName@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@U56@@Z
 *     ?to_hstring@winrt@@YA?AUhstring@1@AEBUguid@1@@Z
 *     _lambda_f6ebec3e651697f256945acc2e6958ab_::operator()
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 */

winrt::hstring *__fastcall winrt::hstring::hstring(winrt::hstring *this, const unsigned __int16 *a2)
{
  __int64 v3; // rax
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  v5[0] = a2;
  v3 = -1LL;
  do
  {
    ++v3;
  }
  while ( a2[v3] );
  v5[1] = v3;
  winrt::hstring::hstring(this, (__int64)v5);
  return this;
}
