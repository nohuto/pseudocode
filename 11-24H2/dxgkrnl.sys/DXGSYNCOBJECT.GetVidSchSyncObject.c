/*
 * XREFs of ?GetVidSchSyncObject@DXGSYNCOBJECT@@QEAAPEAU_VIDSCH_SYNC_OBJECT@@PEAVADAPTER_RENDER@@@Z
 * Callers:
 *     ?AcquireMultiPlaneOverlay3FlipFences@DXGCONTEXT@@AEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@IPEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGSYNCOBJECTLOCK@@PEAVDXGSYNCOBJECTMUTEX@@3@Z
 *     ?CreatePeriodicFrameNotification@DXGSYNCOBJECT@@QEAAJPEAVDXGADAPTER@@00_KI@Z
 *     ?IsFenceObjectSignaled@@YAJIPEAVDXGPROCESS@@PEAVDXGCONTEXT@@PEAH@Z
 *     ?ReportAdapterObjectState@DXGADAPTERSYNCOBJECT@@QEAAXPEAVDXGSYNCOBJECT@@@Z
 *     ?SignalSynchronizationObjectFromCpu@@YAJPEAU_D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMCPU@@PEAVDXGPROCESS@@PEAVDXGDEVICE@@@Z
 *     ?SignalSynchronizationObjectInternal_Fixed@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_K_KPEBQEAXPEAVDXGPROCESS@@USIGNAL_SYNC_OBJ_FLAGS@@@Z
 *     ?SynchronizePresentToPrimary@DXGDEVICE@@QEAAXPEAVDXGCONTEXT@@PEAVDXGPRESENTMUTEX@@E@Z
 *     ?Update@MonitoredFenceHelper@@QEAAJPEAVDXGDEVICE@@_K1@Z
 *     ?VmBusIsSyncObjectSignaled@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkSignalSynchronizationObjectFromGpuByReference
 * Callees:
 *     <none>
 */

struct _VIDSCH_SYNC_OBJECT *__fastcall DXGSYNCOBJECT::GetVidSchSyncObject(
        DXGSYNCOBJECT *this,
        struct ADAPTER_RENDER *a2)
{
  char *v3; // r8
  char *i; // rax
  char *v5; // rcx

  if ( (*((_DWORD *)this + 102) & 4) == 0 )
  {
    return (struct _VIDSCH_SYNC_OBJECT *)*((_QWORD *)this + 57);
  }
  v3 = (char *)this + 424;
  for ( i = (char *)*((_QWORD *)this + 53); i != v3; i = *(char **)i )
  {
    v5 = i - 112;
    if ( !a2 || *((struct ADAPTER_RENDER **)v5 + 2) == a2 )
    {
      return (struct _VIDSCH_SYNC_OBJECT *)*((_QWORD *)v5 + 4);
    }
  }
  v5 = 0LL;
  return (struct _VIDSCH_SYNC_OBJECT *)*((_QWORD *)v5 + 4);
}
