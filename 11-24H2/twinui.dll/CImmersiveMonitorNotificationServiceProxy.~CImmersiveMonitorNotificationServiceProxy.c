/*
 * XREFs of ??1CImmersiveMonitorNotificationServiceProxy@@EEAA@XZ
 * Callers:
 *     ??_GCImmersiveMonitorNotificationServiceProxy@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@VCImmersiveShellComponentWithGITSite@@UIActivationErrorPopupFactory@@@Details@WRL@Microsoft@@UEAA@XZ
 *     ??1CGITRegistrationList@@QEAA@XZ
 *     ?CancelPendingComTaskPoolTasks@@YAXK_N@Z
 */

void __fastcall CImmersiveMonitorNotificationServiceProxy::~CImmersiveMonitorNotificationServiceProxy(
        CImmersiveMonitorNotificationServiceProxy *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IImmersiveMonitorNotificationService,IImmersiveMonitorNotification>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,IImmersiveMonitorNotificationService,IImmersiveMonitorNotification>>'};
  *((_QWORD *)this + 4) = &CImmersiveMonitorNotificationServiceProxy::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IImmersiveMonitorNotificationService,IImmersiveMonitorNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,IImmersiveMonitorNotificationService,IImmersiveMonitorNotification>>'};
  *((_QWORD *)this + 9) = &CImmersiveMonitorNotificationServiceProxy::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 10) = &CImmersiveMonitorNotificationServiceProxy::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 17) = &CImmersiveMonitorNotificationServiceProxy::`vftable'{for `IImmersiveMonitorNotificationService'};
  *((_QWORD *)this + 18) = &CImmersiveMonitorNotificationServiceProxy::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification>'};
  CancelPendingComTaskPoolTasks(*((_DWORD *)this + 40));
  v2 = (void *)*((_QWORD *)this + 29);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *((_QWORD *)this + 29) = 0LL;
  }
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  CGITRegistrationList::~CGITRegistrationList((CImmersiveMonitorNotificationServiceProxy *)((char *)this + 168));
  *((_DWORD *)this + 39) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,IActivationErrorPopupFactory>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,IActivationErrorPopupFactory>((__int64)this);
}
