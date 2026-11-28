/*
 * XREFs of EQoSpNotifyPolicyChanged @ 0x14016EDCC
 * Callers:
 *     EQoSpIncrementPolicyEpoch @ 0x14016E968 (EQoSpIncrementPolicyEpoch.c)
 * Callees:
 *     RoReferenceEx @ 0x14004F644 (RoReferenceEx.c)
 *     WPP_SF_ @ 0x140145784 (WPP_SF_.c)
 *     EQoSpDecrementNotificationWorkItemReference @ 0x14016E83C (EQoSpDecrementNotificationWorkItemReference.c)
 */

void EQoSpNotifyPolicyChanged()
{
  struct _IO_WORKITEM *WorkItem; // rbx

  if ( UQoSClientsToNotifyForPolicyChange )
  {
    if ( RoReferenceEx(&EQoSpNotificationWorkItemReference) )
    {
      KeAcquireSpinLockAtDpcLevel(&EQoSpNotificationLock);
      if ( EQoSpNotificationEpoch != EQoSPolicyEpoch && !EQoSpNotificationWorkItemQueued )
      {
        WorkItem = IoAllocateWorkItem(TcpipDriverObject);
        if ( WorkItem )
        {
          EQoSpNotificationWorkItemQueued = 1;
          KeReleaseSpinLockFromDpcLevel(&EQoSpNotificationLock);
          IoQueueWorkItemEx(WorkItem, EQoSpNotifyPolicyChangedWorkItemRoutine, DelayedWorkQueue, 0LL);
          return;
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Au, (__int64)&WPP_714794c21a4a3831b4a190373b774195_Traceguids);
        }
      }
      KeReleaseSpinLockFromDpcLevel(&EQoSpNotificationLock);
      EQoSpDecrementNotificationWorkItemReference();
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x19u, (__int64)&WPP_714794c21a4a3831b4a190373b774195_Traceguids);
    }
  }
}
