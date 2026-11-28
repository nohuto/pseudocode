/*
 * XREFs of ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x18004641C
 * Callers:
 *     ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ @ 0x180046238 (-SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ.c)
 *     ?ForceAppShutdown@StoreFrontHelper@@AEAAJPEBG@Z @ 0x180349250 (-ForceAppShutdown@StoreFrontHelper@@AEAAJPEBG@Z.c)
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x180349394 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 *     ?ResumeApp@StoreFrontHelper@@AEAAJPEBG0@Z @ 0x180349880 (-ResumeApp@StoreFrontHelper@@AEAAJPEBG0@Z.c)
 *     ?WnfCallback@StoreFrontHelper@@AEAAJXZ @ 0x180349B10 (-WnfCallback@StoreFrontHelper@@AEAAJXZ.c)
 *     ?GetAppDisplayNameFromPackageFamilyName@StoreFrontHelperUtils@@YAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x180349CD4 (-GetAppDisplayNameFromPackageFamilyName@StoreFrontHelperUtils@@YAJPEBGAEAVHString@Wrappers@WRL@M.c)
 *     ?ShowNotification@StoreFrontNotificationHelper@@QEAAJW4NotificationType@@PEAUHSTRING__@@1I@Z @ 0x18034B208 (-ShowNotification@StoreFrontNotificationHelper@@QEAAJW4NotificationType@@PEAUHSTRING__@@1I@Z.c)
 *     ?_CreateAndShowNotification@StoreFrontNotificationHelper@@AEAAJV?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@PEAUNotificationData@@@Z @ 0x18034B444 (-_CreateAndShowNotification@StoreFrontNotificationHelper@@AEAAJV-$ComPtr@UIToastNotificationMana.c)
 *     ?_SetNotificationAction@StoreFrontNotificationHelper@@AEAAJV?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@PEAUHSTRING__@@@Z @ 0x18034B6D4 (-_SetNotificationAction@StoreFrontNotificationHelper@@AEAAJV-$ComPtr@UIXmlDocument@Dom@Xml@Data@.c)
 *     ?_SetNotificationTexts@StoreFrontNotificationHelper@@AEAAJV?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@PEAUHSTRING__@@1@Z @ 0x18034B980 (-_SetNotificationTexts@StoreFrontNotificationHelper@@AEAAJV-$ComPtr@UIXmlDocument@Dom@Xml@Data@W.c)
 *     ?_XmlCreateTextNode@StoreFrontNotificationHelper@@AEAAJV?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@34@PEAUHSTRING__@@@Z @ 0x18034BC34 (-_XmlCreateTextNode@StoreFrontNotificationHelper@@AEAAJV-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@.c)
 * Callees:
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z @ 0x18000C77C (-ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z.c)
 *     ?get@?$static_lazy@VStoreFrontHelperTelemetry@@@details@wil@@QEAAPEAVStoreFrontHelperTelemetry@@P6AXXZ@Z @ 0x180046A38 (-get@-$static_lazy@VStoreFrontHelperTelemetry@@@details@wil@@QEAAPEAVStoreFrontHelperTelemetry@@.c)
 */

void StoreFrontHelperTelemetry::TraceLoggingInfo(char *a1, ...)
{
  wil::TraceLoggingProvider *v1; // rax
  va_list va; // [rsp+48h] [rbp+10h] BYREF

  va_start(va, a1);
  v1 = (wil::TraceLoggingProvider *)wil::details::static_lazy<StoreFrontHelperTelemetry>::get(
                                      a1,
                                      _lambda_31c68e6e7fe6304ff24fb5a0b337fe11_::_lambda_invoker_cdecl_);
  wil::TraceLoggingProvider::ReportTraceLoggingMessage(v1, a1, va);
}
