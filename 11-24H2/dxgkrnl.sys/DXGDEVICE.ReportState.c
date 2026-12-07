/*
 * XREFs of ?ReportState@DXGDEVICE@@QEAAXXZ
 * Callers:
 *     ?ReportState@ADAPTER_RENDER@@QEAAXXZ
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetProcessID@DXGPROCESS@@QEBAQEAXXZ
 *     ?ReportDeviceAllocations@DXGDEVICE@@QEAAXXZ
 *     ?ReportDeviceResources@DXGDEVICE@@QEAAXXZ
 *     ?ReportDeviceSyncObjects@DXGDEVICE@@QEAAXXZ
 *     ?ReportState@DXGCONTEXT@@QEAAXXZ
 *     ?VidMmReportContextAllocList@VIDMM_EXPORT@@QEAAXPEAVDXGDEVICE@@PEAU_LIST_ENTRY@@@Z
 *     _guard_dispatch_icall
 *     McTemplateK0ppqpttqpqp_EtwWriteTransfer
 */

void __fastcall DXGDEVICE::ReportState(DXGDEVICE *this, __int64 a2, __int64 a3)
{
  DXGPROCESS *v4; // rbx
  __int64 v5; // rsi
  int v6; // ebp
  int v7; // r14d
  int v8; // r15d
  int v9; // r12d
  int v10; // r13d
  __int64 ProcessID; // rax
  __int64 v12; // rcx
  DXGCONTEXT *i; // rbx

  if ( bTracingEnabled )
  {
    v4 = (DXGPROCESS *)*((_QWORD *)this + 5);
    v5 = *((_QWORD *)this + 14);
    v6 = *((_DWORD *)this + 118);
    v7 = *((_DWORD *)this + 117);
    v8 = *((unsigned __int8 *)this + 1914);
    v9 = *((unsigned __int8 *)this + 1913);
    v10 = *((_DWORD *)this + 116);
    ProcessID = DXGPROCESS::GetProcessID(v4);
    v12 = *((_QWORD *)this + 2);
    a3 = *(_QWORD *)(v12 + 16);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
    {
      McTemplateK0ppqpttqpqp_EtwWriteTransfer(
        v12,
        &EventReportDevice,
        a3,
        ProcessID,
        a3,
        v10,
        this,
        v9,
        v8,
        v7,
        v4,
        v6,
        v5);
    }
  }
  for ( i = (DXGCONTEXT *)*((_QWORD *)this + 62); i != (DXGDEVICE *)((char *)this + 496) && i; i = *(DXGCONTEXT **)i )
  {
    DXGCONTEXT::ReportState(i, a2, a3);
  }
  if ( *((_QWORD *)this + 99) )
  {
    (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL) + 48LL))();
  }
  if ( *((_QWORD *)this + 100) )
  {
    (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 736LL) + 8LL) + 128LL))();
  }
  DXGDEVICE::ReportDeviceAllocations((struct _KTHREAD **)this);
  DXGDEVICE::ReportDeviceResources((struct _KTHREAD **)this);
  DXGDEVICE::ReportDeviceSyncObjects((ADAPTER_RENDER **)this);
  if ( (*((_BYTE *)this + 1917) & 1) == 0 )
  {
    DXGPUSHLOCK::AcquireExclusive((DXGDEVICE *)((char *)this + 808));
    VIDMM_EXPORT::VidMmReportContextAllocList(
      *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
      this,
      (struct _LIST_ENTRY *)((char *)this + 840));
    *((_QWORD *)this + 102) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 101, 0);
    KeLeaveCriticalRegion();
  }
}
