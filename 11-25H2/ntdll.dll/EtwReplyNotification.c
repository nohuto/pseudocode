/*
 * XREFs of EtwReplyNotification
 * Callers:
 *     EtwDeliverDataBlock
 * Callees:
 *     NtTraceControl
 *     RtlNtStatusToDosError
 */

ULONG EtwReplyNotification(PETW_NOTIFICATION_HEADER Notification)
{
  ULONG NotificationSize; // r8d
  ULONG v2; // ebx
  NTSTATUS v3; // eax
  ULONG ReturnLength; // [rsp+40h] [rbp+8h] BYREF

  NotificationSize = Notification->NotificationSize;
  v2 = 0;
  ReturnLength = 0;
  v3 = NtTraceControl(EtwSendReplyDataBlock, Notification, NotificationSize, 0LL, 0, &ReturnLength);
  if ( v3 )
  {
    return RtlNtStatusToDosError(v3);
  }
  return v2;
}
