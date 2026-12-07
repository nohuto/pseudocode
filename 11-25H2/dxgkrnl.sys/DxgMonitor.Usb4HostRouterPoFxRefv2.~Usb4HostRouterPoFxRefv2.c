/*
 * XREFs of ??1Usb4HostRouterPoFxRefv2@DxgMonitor@@UEAA@XZ
 * Callers:
 *     ??_EUsb4HostRouterPoFxRefv2@DxgMonitor@@UEAAPEAXI@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAU_DEVICE_OBJECT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1DXGFASTMUTEX@@QEAA@XZ
 *     ??1ReferenceCounted@@UEAA@XZ
 *     ?OnCleanup@Usb4HostRouterPoFxRefv2@DxgMonitor@@QEAAXXZ
 *     _tlgKeywordOn
 *     Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DxgMonitor::Usb4HostRouterPoFxRefv2::~Usb4HostRouterPoFxRefv2(
        DxgMonitor::Usb4HostRouterPoFxRefv2 *this)
{
  bool v1; // zf
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  DxgMonitor::Usb4HostRouterPoFxRefv2 *v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_BYTE *)this + 40) == 0;
  *(_QWORD *)this = &DxgMonitor::Usb4HostRouterPoFxRefv2::`vftable';
  if ( !v1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 862;
  }
  if ( *((_QWORD *)this + 4) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 863;
  }
  DxgMonitor::Usb4HostRouterPoFxRefv2::OnCleanup(this);
  if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline()
    && (unsigned int)dword_14016A5B8 > 5
    && tlgKeywordOn((__int64)&dword_14016A5B8, 4096LL) )
  {
    v6 = this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      v3,
      byte_14014AE5F,
      v4,
      v5,
      (__int64)&v6);
  }
  DXGFASTMUTEX::~DXGFASTMUTEX((DxgMonitor::Usb4HostRouterPoFxRefv2 *)((char *)this + 48));
  wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>((DxgkCompositionObject **)this + 4);
  ReferenceCounted::~ReferenceCounted(this);
}
