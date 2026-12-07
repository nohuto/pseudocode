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
  int v4; // ebx
  int v5; // esi
  int v6; // ebp
  void *ProcessID; // rax
  __int64 v8; // r9
  int v9; // r10d
  int v10; // r11d
  DXGCONTEXT *i; // rbx
  int v12; // [rsp+28h] [rbp-50h]
  int v13; // [rsp+38h] [rbp-40h]
  int v14; // [rsp+40h] [rbp-38h]
  int v15; // [rsp+48h] [rbp-30h]
  int v16; // [rsp+58h] [rbp-20h]

  if ( bTracingEnabled )
  {
    v4 = *((unsigned __int8 *)this + 1914);
    v5 = *((unsigned __int8 *)this + 1913);
    v6 = *((_DWORD *)this + 116);
    ProcessID = DXGPROCESS::GetProcessID(*((DXGPROCESS **)this + 5));
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
    {
      v16 = v9;
      v15 = v10;
      v14 = v4;
      v13 = v5;
      v12 = v6;
      McTemplateK0ppqpttqpqp_EtwWriteTransfer(
        *((_QWORD *)this + 2),
        &EventReportDevice,
        a3,
        ProcessID,
        *(_QWORD *)(*((_QWORD *)this + 2) + 16LL),
        v12,
        this,
        v13,
        v14,
        v15,
        a3,
        v16,
        v8);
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
