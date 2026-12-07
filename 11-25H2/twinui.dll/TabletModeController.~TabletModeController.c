/*
 * XREFs of ??1TabletModeController@@UEAA@XZ
 * Callers:
 *     ??_ETabletModeController@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@UITabletModeController@@UITabletModeController2@@UITabletModeControllerPriv@@UIImmersiveWindowMessageNotification@@UIImmersiveMonitorNotification@@UIImmersiveSessionIdleNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAA@XZ
 *     ??1CGITRegistrationList@@QEAA@XZ
 *     ??1TMCSwitchMode@TabletModeControllerTelemetry@@QEAA@XZ
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall TabletModeController::~TabletModeController(TabletModeController *this)
{
  Concurrency::details::_RefCounter *v2; // rcx
  void *v3; // rcx
  volatile int *v4; // rdx

  v2 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 100);
  if ( v2 )
  {
    Concurrency::details::_RefCounter::_Destroy(v2);
  }
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease((volatile signed __int32 **)this + 98);
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>((HKEY *)this + 96);
  CGITRegistrationList::~CGITRegistrationList((TabletModeController *)((char *)this + 712));
  v3 = (void *)*((_QWORD *)this + 84);
  if ( v3 )
  {
    CoTaskMemFree(v3);
    *((_QWORD *)this + 84) = 0LL;
  }
  *((_QWORD *)this + 85) = 0LL;
  *((_QWORD *)this + 87) = 0LL;
  CGITRegistrationList::~CGITRegistrationList((TabletModeController *)((char *)this + 624));
  TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode((volatile signed __int32 **)this + 32);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 30);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 29);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 25);
  *((_DWORD *)this + 47) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,ITabletModeController,ITabletModeController2,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,ITabletModeController,ITabletModeController2,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>(
    this,
    v4);
}
