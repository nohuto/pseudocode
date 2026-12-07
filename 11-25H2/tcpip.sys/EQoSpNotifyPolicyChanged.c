/*
 * XREFs of EQoSpNotifyPolicyChanged
 * Callers:
 *     EQoSpIncrementPolicyEpoch
 * Callees:
 *     EQoSpDecrementNotificationWorkItemReference
 *     RoReferenceEx
 *     WPP_SF_
 */

void EQoSpNotifyPolicyChanged()
{
  _IO_WORKITEM *WorkItem; // rbx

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
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
        {
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0x1Au, (__int64)&WPP_714794c21a4a3831b4a190373b774195_Traceguids);
        }
      }
      KeReleaseSpinLockFromDpcLevel(&EQoSpNotificationLock);
      EQoSpDecrementNotificationWorkItemReference();
    }
    else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && WPP_GLOBAL_Control->Level >= 3u
           && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x19u, (__int64)&WPP_714794c21a4a3831b4a190373b774195_Traceguids);
    }
  }
}
