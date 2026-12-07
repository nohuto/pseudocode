/*
 * XREFs of EtwpUnreferenceDataBlock
 * Callers:
 *     EtwpClearSessionAndUnreferenceEntry
 *     EtwpDeleteRegistrationObject
 *     EtwpEnableGuid
 *     EtwpNotifyDisallowedGuidChange
 *     EtwpNotifyGuid
 *     EtwpQueueReply
 *     EtwpReceiveNotification
 *     EtwpReceiveReplyDataBlock
 *     EtwpRundownNotifications
 *     SendCaptureStateNotificationsWorker
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall EtwpUnreferenceDataBlock(volatile signed __int32 *a1)
{
  if ( _InterlockedExchangeAdd(a1 + 2, 0xFFFFFFFF) == 1 )
  {
    ExFreePoolWithTag((PVOID)a1, 0);
  }
}
