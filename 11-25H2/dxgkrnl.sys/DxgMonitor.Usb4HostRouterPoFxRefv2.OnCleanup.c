/*
 * XREFs of ?OnCleanup@Usb4HostRouterPoFxRefv2@DxgMonitor@@QEAAXXZ
 * Callers:
 *     ??1Usb4HostRouterPoFxRefv2@DxgMonitor@@UEAA@XZ
 *     ?_SweepParkedUsb4PoFxRefs@MONITOR_MGR@@AEAAXK@Z
 *     ?DestroyPowerConnectionWithUsb4Stack@MonitorUsb4State@DxgMonitor@@AEAAX_N@Z
 * Callees:
 *     ??0MUTEX_LOCK@@QEAA@AEAVDXGFASTMUTEX@@@Z
 *     ??1MUTEX_LOCK@@QEAA@XZ
 *     ?RemoveUsb4HRPowerRefInternal@Usb4HostRouterPoFxRefv2@DxgMonitor@@AEAAJXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_DEVICE_OBJECT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_DEVICE_OBJECT@@@Z
 */

void __fastcall DxgMonitor::Usb4HostRouterPoFxRefv2::OnCleanup(DxgMonitor::Usb4HostRouterPoFxRefv2 *this)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)&v2, (DxgMonitor::Usb4HostRouterPoFxRefv2 *)((char *)this + 48));
  DxgMonitor::Usb4HostRouterPoFxRefv2::RemoveUsb4HRPowerRefInternal(this);
  wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>::reset(
    (__int64 *)this + 4,
    0LL);
  MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)&v2);
}
