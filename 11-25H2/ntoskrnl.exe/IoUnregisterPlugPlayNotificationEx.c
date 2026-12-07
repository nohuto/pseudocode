/*
 * XREFs of IoUnregisterPlugPlayNotificationEx
 * Callers:
 *     PopCleanPowerLimitExtension
 * Callees:
 *     PnpUnregisterPlugPlayNotification
 */

NTSTATUS __stdcall IoUnregisterPlugPlayNotificationEx(PVOID NotificationEntry)
{
  return PnpUnregisterPlugPlayNotification(NotificationEntry, 1);
}
