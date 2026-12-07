/*
 * XREFs of RtlSubscribeWnfStateChangeNotification
 * Callers:
 *     <none>
 * Callees:
 *     RtlpSubscribeWnfStateChangeNotificationInternal
 */

NTSTATUS RtlSubscribeWnfStateChangeNotification(
        PWNF_USER_SUBSCRIPTION *SubscriptionHandle,
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_USER_CALLBACK Callback,
        PVOID CallbackContext,
        PCWNF_TYPE_ID TypeId,
        ULONG SerializationGroup,
        ULONG Flags)
{
  return RtlpSubscribeWnfStateChangeNotificationInternal(
           (PVOID *)SubscriptionHandle,
           *(_QWORD *)&StateName,
           ChangeStamp,
           (__int64)Callback,
           (__int64)CallbackContext,
           (__int64)TypeId,
           SerializationGroup,
           4,
           17);
}
