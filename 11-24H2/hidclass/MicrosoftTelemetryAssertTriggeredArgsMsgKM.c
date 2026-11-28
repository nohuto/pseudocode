/*
 * XREFs of MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x18001E884
 * Callers:
 *     HidpIrpMajorRead @ 0x1800066B0 (HidpIrpMajorRead.c)
 *     HidpIrpMajorClose @ 0x1800074E4 (HidpIrpMajorClose.c)
 *     HidpProcessInterruptReport @ 0x180011750 (HidpProcessInterruptReport.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1800146E4 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpInterruptReadComplete @ 0x18001B0E0 (HidpInterruptReadComplete.c)
 *     AllCollectionPDOsInitialized @ 0x18001CE28 (AllCollectionPDOsInitialized.c)
 *     AllCollectionPDOsRemoved @ 0x18001D7E4 (AllCollectionPDOsRemoved.c)
 *     HidpCollectionFreeUnreadReports @ 0x18001DC24 (HidpCollectionFreeUnreadReports.c)
 *     HIDSM_LogUnhandledEvent @ 0x1800268F4 (HIDSM_LogUnhandledEvent.c)
 *     HIDSM_CheckingIfShouldDoFullTransientDx @ 0x180026C20 (HIDSM_CheckingIfShouldDoFullTransientDx.c)
 *     HidpFdoRemoveDevice @ 0x18003B844 (HidpFdoRemoveDevice.c)
 *     HidpPdoPnp @ 0x18003CB58 (HidpPdoPnp.c)
 *     HidpFdoCreateCollectionPdos @ 0x18003F038 (HidpFdoCreateCollectionPdos.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x18001AAF8 (MicrosoftTelemetryAssertTriggeredWorker.c)
 */

void __fastcall MicrosoftTelemetryAssertTriggeredArgsMsgKM(__int64 a1, int a2, int a3, __int64 a4)
{
  unsigned __int64 retaddr; // [rsp+38h] [rbp+0h]

  MicrosoftTelemetryAssertTriggeredWorker(retaddr, 1LL, (__int64)"HidClass", a2, a3, a4);
}
