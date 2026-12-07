/*
 * XREFs of SshpSessionManagerSendControlEvent
 * Callers:
 *     SshpSessionManagerTraceSystemStart
 *     SshSessionManagerTraceAcDcStateChange
 *     SshSessionManagerTraceBatteryCountChange
 *     SshSessionManagerTraceCsEnterReason
 *     SshSessionManagerTraceCsExitReason
 *     SshSessionManagerTraceDirtyTransition
 *     SshSessionManagerTracePreSleepNotification
 *     SshSessionManagerTraceShutdownAction
 *     SshSessionManagerTraceSystemStop
 * Callees:
 *     Feature_SleepStudySlimControlEtl__private_ReportDeviceUsage
 *     SshpSessionManagerSendControlEventSlimEtl
 */

__int64 __fastcall SshpSessionManagerSendControlEvent(__int64 a1, unsigned int a2, __int64 a3)
{
  Feature_SleepStudySlimControlEtl__private_ReportDeviceUsage();
  return SshpSessionManagerSendControlEventSlimEtl(a1, a2, a3);
}
