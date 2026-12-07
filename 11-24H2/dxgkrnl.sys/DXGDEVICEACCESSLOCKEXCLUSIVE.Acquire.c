/*
 * XREFs of ?Acquire@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 * Callers:
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@H@Z
 *     ?DestroyAllContexts@DXGDEVICE@@QEAAXPEAVDXGDEVICEACCESSLOCKEXCLUSIVE@@@Z
 *     ?DestroyAllHwQueues@DXGCONTEXT@@QEAAXPEAVDXGDEVICEACCESSLOCKEXCLUSIVE@@@Z
 *     ?DestroyAllPagingQueues@DXGDEVICE@@QEAAXPEAVDXGDEVICEACCESSLOCKEXCLUSIVE@@@Z
 *     ?DxgkCreateSynchronizationObjectImpl@@YAJPEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@HPEAX2@Z
 *     ?DxgkOpenSyncObjectFromNtHandle2Impl@@YAJPEAU_D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2@@EEEPEAX@Z
 *     ?DxgkPinResourcesInternal@@YAJPEAU_D3DKMT_PINRESOURCES@@@Z
 *     ?NotifyProcessFreeze@DXGDEVICE@@QEAAXXZ
 *     ?NotifyProcessThaw@DXGDEVICE@@QEAAXXZ
 *     ?SignalSynchronizationObjectInternal_Fixed@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_K_KPEBQEAXPEAVDXGPROCESS@@USIGNAL_SYNC_OBJ_FLAGS@@@Z
 *     ?SubmitSignalSyncObjectsToHwQueue@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_KPEAVDXGPROCESS@@_N4@Z
 *     DxgkSetQueuedLimit
 *     NtDxgkUpdateTrackedWorkload
 * Callees:
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall DXGDEVICEACCESSLOCKEXCLUSIVE::Acquire(DXGDEVICEACCESSLOCKEXCLUSIVE *this)
{
  _KEVENT *v2; // rdi
  __int64 v3; // rdi
  _KEVENT *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8

  v2 = *(_KEVENT **)(*(_QWORD *)this + 16LL);
  if ( *(_DWORD *)(*(_QWORD *)this + 464LL) != 2 )
  {
    if ( KeReadStateEvent(v2 + 4) )
    {
      goto LABEL_3;
    }
    v4 = v2 + 4;
    goto LABEL_6;
  }
  if ( !KeReadStateEvent(v2 + 5) )
  {
    v4 = v2 + 5;
LABEL_6:
    KeWaitForSingleObject(v4, Executive, 0, 0, 0LL);
  }
LABEL_3:
  v3 = *(_QWORD *)this;
  KeEnterCriticalRegion();
  if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v3 + 136), 0) )
  {
    DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v3 + 16) + 16LL));
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v5, &EventBlockThread, v6, 40);
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v3 + 136), 1u);
    DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v3 + 16) + 16LL));
  }
  *((_DWORD *)this + 2) = 1;
}
