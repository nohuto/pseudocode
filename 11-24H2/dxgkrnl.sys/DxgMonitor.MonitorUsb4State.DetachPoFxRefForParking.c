/*
 * XREFs of ?DetachPoFxRefForParking@MonitorUsb4State@DxgMonitor@@QEAAPEAVUsb4HostRouterPoFxRefv2@2@XZ
 * Callers:
 *     ?_DestroyPhysicalMonitor@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_FILE_OBJECT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_FILE_OBJECT@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?IoUnregisterPlugPlayNotification@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 */

struct DxgMonitor::Usb4HostRouterPoFxRefv2 *__fastcall DxgMonitor::MonitorUsb4State::DetachPoFxRefForParking(
        DxgMonitor::MonitorUsb4State *this)
{
  struct DxgMonitor::Usb4HostRouterPoFxRefv2 *result; // rax

  if ( !*((_BYTE *)this + 8) || !*((_QWORD *)this + 10) )
  {
    return 0LL;
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long IoUnregisterPlugPlayNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    (__int64 *)this + 11,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>::reset(
    (DxgkCompositionObject **)this + 4,
    0LL);
  result = (struct DxgMonitor::Usb4HostRouterPoFxRefv2 *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  return result;
}
