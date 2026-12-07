/*
 * XREFs of ??0MONITOR_MGR@@QEAA@PEAVADAPTER_DISPLAY@@@Z
 * Callers:
 *     ?Initialize@ADAPTER_DISPLAY@@QEAAJXZ
 * Callees:
 *     ??0USB4_POWERON_WORK_QUEUE@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?reset@?$unique_ptr@VUSB4_POWERON_WORK_QUEUE@@U?$default_delete@VUSB4_POWERON_WORK_QUEUE@@@wistd@@@wistd@@QEAAXPEAVUSB4_POWERON_WORK_QUEUE@@@Z
 *     Feature_Usb4PerAdapterPowerQueue__private_IsEnabledDeviceUsageNoInline
 */

MONITOR_MGR *__fastcall MONITOR_MGR::MONITOR_MGR(MONITOR_MGR *this, struct ADAPTER_DISPLAY *a2)
{
  USB4_POWERON_WORK_QUEUE *v2; // rdi
  __int64 v5; // rax
  _DWORD *v6; // rax
  KIRQL v7; // al
  _QWORD *v8; // rdx
  _QWORD *v9; // rcx
  USB4_POWERON_WORK_QUEUE *v10; // rax

  *((_DWORD *)this + 22) = -1;
  *(_QWORD *)this = &MONITOR_MGR::`vftable'{for `DxgMonitor::IMonitorAdapterInterface'};
  v2 = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 1) = &MONITOR_MGR::`vftable'{for `DxgMonitor::IMonitorEventSource'};
  *((_DWORD *)this + 4) = 16777217;
  *((_QWORD *)this + 6) = (char *)this + 40;
  *((_QWORD *)this + 5) = (char *)this + 40;
  *((_WORD *)this + 10) = 0;
  *((_QWORD *)this + 8) = (char *)this + 56;
  *((_QWORD *)this + 7) = (char *)this + 56;
  *((_QWORD *)this + 10) = (char *)this + 72;
  *((_QWORD *)this + 9) = (char *)this + 72;
  *((_QWORD *)this + 3) = a2;
  *((_DWORD *)this + 8) = 0;
  *((_BYTE *)this + 92) = 1;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_DWORD *)this + 37) = -1;
  *((_QWORD *)this + 17) = 0LL;
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 38) = 1;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 20) = 5000LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_DWORD *)this + 50) = 0;
  *((_DWORD *)this + 51) = -1;
  *((_DWORD *)this + 52) = 1;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_DWORD *)this + 62) = 0;
  *((_DWORD *)this + 63) = -1;
  *((_DWORD *)this + 64) = 1;
  *((_QWORD *)this + 94) = 0LL;
  *((_DWORD *)this + 66) = 0;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 70;
  }
  v5 = WdLogNewEntry5_WdTrace();
  *(_QWORD *)(v5 + 24) = this;
  *(_QWORD *)(v5 + 32) = *((_QWORD *)a2 + 2);
  WdLogGlobalForLineNumber = 72;
  v6 = operator new(0x30uLL, 0x4D677844u, POOL_FLAG_NON_PAGED);
  *((_QWORD *)this + 94) = v6;
  if ( v6 )
  {
    v6[4] = 1;
    *(_DWORD *)(*((_QWORD *)this + 94) + 20LL) = 0;
    KeInitializeEvent((PRKEVENT)(*((_QWORD *)this + 94) + 24LL), NotificationEvent, 1u);
    v7 = KeAcquireSpinLockRaiseToDpc(&MONITOR_MGR::_MonitorPendingEventTraceLock);
    v8 = (_QWORD *)qword_14016C7A0;
    v9 = (_QWORD *)*((_QWORD *)this + 94);
    if ( *(struct _LIST_ENTRY **)qword_14016C7A0 != &MONITOR_MGR::_MonitorPendingEventTraceHead )
    {
      __fastfail(3u);
    }
    v9[1] = qword_14016C7A0;
    *v9 = &MONITOR_MGR::_MonitorPendingEventTraceHead;
    *v8 = v9;
    qword_14016C7A0 = (__int64)v9;
    KeReleaseSpinLock(&MONITOR_MGR::_MonitorPendingEventTraceLock, v7);
  }
  if ( (unsigned int)Feature_Usb4PerAdapterPowerQueue__private_IsEnabledDeviceUsageNoInline() )
  {
    v10 = (USB4_POWERON_WORK_QUEUE *)operator new(0x68uLL, 0x4D677844u, POOL_FLAG_NON_PAGED);
    if ( v10 )
    {
      v2 = USB4_POWERON_WORK_QUEUE::USB4_POWERON_WORK_QUEUE(v10);
    }
    wistd::unique_ptr<USB4_POWERON_WORK_QUEUE,wistd::default_delete<USB4_POWERON_WORK_QUEUE>>::reset(
      (USB4_POWERON_WORK_QUEUE **)this + 12,
      v2);
  }
  return this;
}
