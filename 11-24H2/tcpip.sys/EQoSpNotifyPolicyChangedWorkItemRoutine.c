/*
 * XREFs of EQoSpNotifyPolicyChangedWorkItemRoutine
 * Callers:
 *     <none>
 * Callees:
 *     EQoSpDecrementNotificationWorkItemReference
 *     UQoSNotifyPolicyChanged
 */

void __fastcall EQoSpNotifyPolicyChangedWorkItemRoutine(PVOID IoObject, PVOID Context, PIO_WORKITEM IoWorkItem)
{
  int v3; // ebx
  KIRQL v5; // dl
  bool i; // zf

  v3 = EQoSPolicyEpoch;
  UQoSNotifyPolicyChanged();
  v5 = KeAcquireSpinLockRaiseToDpc(&EQoSpNotificationLock);
  for ( i = v3 == EQoSPolicyEpoch; ; i = v3 == EQoSPolicyEpoch )
  {
    EQoSpNotificationEpoch = v3;
    if ( i )
    {
      break;
    }
    KeReleaseSpinLock(&EQoSpNotificationLock, v5);
    v3 = EQoSPolicyEpoch;
    UQoSNotifyPolicyChanged();
    v5 = KeAcquireSpinLockRaiseToDpc(&EQoSpNotificationLock);
  }
  EQoSpNotificationWorkItemQueued = 0;
  KeReleaseSpinLock(&EQoSpNotificationLock, v5);
  IoFreeWorkItem(IoWorkItem);
  EQoSpDecrementNotificationWorkItemReference();
}
