/*
 * XREFs of RtlUnsubscribeWnfNotificationWithCompletionCallback
 * Callers:
 *     <none>
 * Callees:
 *     RtlUnsubscribeWnfStateChangeNotification
 */

NTSTATUS __fastcall RtlUnsubscribeWnfNotificationWithCompletionCallback(
        PWNF_USER_SUBSCRIPTION SubscriptionHandle,
        __int64 a2,
        __int64 a3)
{
  if ( *((_QWORD *)SubscriptionHandle + 12) )
  {
    return STATUS_ALREADY_REGISTERED;
  }
  *((_QWORD *)SubscriptionHandle + 12) = a2;
  *((_QWORD *)SubscriptionHandle + 13) = a3;
  return RtlUnsubscribeWnfStateChangeNotification(SubscriptionHandle);
}
