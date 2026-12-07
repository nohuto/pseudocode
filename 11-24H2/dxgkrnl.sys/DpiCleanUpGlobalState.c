/*
 * XREFs of DpiCleanUpGlobalState
 * Callers:
 *     DxgkUnload
 * Callees:
 *     ??1DISPLAY_MUX_MGR@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     DpiPdoPollingWorkItem
 *     Feature_ForceMonitorDetectionOnUsbTunnelStateChange__private_IsEnabledDeviceUsageNoInline
 */

void DpiCleanUpGlobalState()
{
  DISPLAY_MUX_MGR *v0; // rbx

  KeCancelTimer(&stru_14016C110);
  DpiPdoPollingWorkItem(g_pDriverObject, (PVOID)1);
  KeFlushQueuedDpcs();
  if ( qword_14016C190 )
  {
    IoFreeWorkItem(qword_14016C190);
  }
  if ( (unsigned int)Feature_ForceMonitorDetectionOnUsbTunnelStateChange__private_IsEnabledDeviceUsageNoInline()
    && qword_14016C1C0 )
  {
    ExUnsubscribeWnfStateChange();
    qword_14016C1C0 = 0LL;
  }
  ExDeleteNPagedLookasideList(&stru_14016C000);
  if ( qword_14016C1B0 )
  {
    ExFreePoolWithTag(qword_14016C1B0, 0);
    qword_14016C1B0 = 0LL;
  }
  ExDeleteNPagedLookasideList(&Lookaside);
  if ( Mutex )
  {
    ExFreePoolWithTag(Mutex, 0);
    Mutex = 0LL;
  }
  if ( NotificationEntry )
  {
    IoUnregisterPlugPlayNotificationEx(NotificationEntry);
    NotificationEntry = 0LL;
  }
  v0 = qword_14016C590;
  if ( qword_14016C590 )
  {
    DISPLAY_MUX_MGR::~DISPLAY_MUX_MGR(qword_14016C590);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v0);
    qword_14016C590 = 0LL;
  }
}
