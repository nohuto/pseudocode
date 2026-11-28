/*
 * XREFs of EQoSpNotifyPolicyChangedWorkItemRoutine @ 0x14016EF10
 * Callers:
 *     <none>
 * Callees:
 *     EQoSpDecrementNotificationWorkItemReference @ 0x14016E83C (EQoSpDecrementNotificationWorkItemReference.c)
 *     UQoSNotifyPolicyChanged @ 0x140170B4C (UQoSNotifyPolicyChanged.c)
 */

void __fastcall EQoSpNotifyPolicyChangedWorkItemRoutine(PVOID IoObject, PVOID Context, PIO_WORKITEM IoWorkItem)
{
  int v3; // ebx
  KIRQL v5; // dl
  bool i; // zf
  __int64 v7; // rdx
  __int64 v8; // rcx

  v3 = EQoSPolicyEpoch;
  UQoSNotifyPolicyChanged(IoObject, Context);
  v5 = KeAcquireSpinLockRaiseToDpc(&EQoSpNotificationLock);
  for ( i = v3 == EQoSPolicyEpoch; ; i = v3 == EQoSPolicyEpoch )
  {
    EQoSpNotificationEpoch = v3;
    if ( i )
      break;
    KeReleaseSpinLock(&EQoSpNotificationLock, v5);
    v3 = EQoSPolicyEpoch;
    UQoSNotifyPolicyChanged(v8, v7);
    v5 = KeAcquireSpinLockRaiseToDpc(&EQoSpNotificationLock);
  }
  EQoSpNotificationWorkItemQueued = 0;
  KeReleaseSpinLock(&EQoSpNotificationLock, v5);
  IoFreeWorkItem(IoWorkItem);
  EQoSpDecrementNotificationWorkItemReference();
}
