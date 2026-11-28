/*
 * XREFs of ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCFixShutdown@@@details@wil@@QEAA_NXZ @ 0x18021F8D4
 * Callers:
 *     ?VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180142BA4 (-VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?BeginShutdown@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x180219D64 (-BeginShutdown@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCFixShutdown@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18021D8B4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCFixShutdown@@@details@wil@@Q.c)
 */

char wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UTCFixShutdown>::__private_IsEnabledPreCheck()
{
  return 1;
}
