/*
 * XREFs of ??1DesktopBlueLightReductionManager@@UEAA@XZ
 * Callers:
 *     ??_GDesktopBlueLightReductionManager@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@UIImmersiveWindowMessageNotification@@UIImmersiveMonitorNotification@@UIImmersiveSessionIdleNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAA@XZ
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 */

void __fastcall DesktopBlueLightReductionManager::~DesktopBlueLightReductionManager(
        DesktopBlueLightReductionManager *this)
{
  Concurrency::details::_RefCounter *v2; // rcx

  v2 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 23);
  if ( v2 )
  {
    Concurrency::details::_RefCounter::_Destroy(v2);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 22);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 21);
  *((_DWORD *)this + 41) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>(this);
}
