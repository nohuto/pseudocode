/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCFixShutdown@@@details@wil@@QEAA_NXZ @ 0x18021F7FC
 * Callers:
 *     ?VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180142BA4 (-VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?BeginShutdown@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x180219D64 (-BeginShutdown@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCFixShutdown@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18021C088 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCFixShutdown.c)
 *     ?RecordLastUsedTickCount@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCFixShutdown@@@details@wil@@AEAAXXZ @ 0x18021D4D0 (-RecordLastUsedTickCount@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCFixShutdown@@@de.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCFixShutdown@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18021D8B4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCFixShutdown@@@details@wil@@Q.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UTCFixShutdown>::__private_IsEnabled(
        __int64 a1)
{
  char v2; // [rsp+20h] [rbp-18h]
  _DWORD v3[4]; // [rsp+28h] [rbp-10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UTCFixShutdown>::GetCachedFeatureEnabledState(
    a1,
    (wil::details *)v3);
  v2 = v3[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UTCFixShutdown>::ReportUsage(a1, v3[0] & 1, 3u, 1LL);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UTCFixShutdown>::RecordLastUsedTickCount();
  return v2;
}
