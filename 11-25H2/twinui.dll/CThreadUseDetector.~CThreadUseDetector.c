/*
 * XREFs of ??1CThreadUseDetector@@QEAA@XZ
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z
 *     ?Destroy@EnterpriseChromeManager@@UEAAJXZ
 *     ?InAppBackResult@WinRTInAppBackHandler@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z
 *     ?OnApplicationViewChanged@EnterpriseChromeManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?PerformDelayedInitialization@CImmersiveMonitorManager@@EEAAJXZ
 *     ?RegisterDevicePosture@CImmersiveWindowMessageService@@EEAAJXZ
 *     ?RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIPEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z
 *     ?s_RetryReconciliationTimerProc@CImmersiveMonitorManager@@CAXPEAUHWND__@@I_KK@Z
 *     ?SetChromeManagerReference@EnterpriseChromeServiceProvider@@UEAAJPEAUIEnterpriseChromeManager@@@Z
 *     ?TryMoveForegroundToBadgeWindow@EnterpriseChromeServiceProvider@@UEAAJXZ
 *     ?UnregisterDevicePosture@CImmersiveWindowMessageService@@EEAAJXZ
 *     ?UnrequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJK@Z
 *     _CImmersiveMonitorManager::PublishServices_::_1_::dtor$0
 *     _CImmersiveWindowMessageService::Register_::_1_::dtor$0
 *     _CImmersiveWindowMessageService::RegisterDevicePosture_::_1_::dtor$0
 *     _CImmersiveWindowMessageService::RequestHotkeys_::_1_::dtor$0
 *     _CImmersiveWindowMessageService::RequestWTSSessionNotification_::_1_::dtor$0
 *     _CImmersiveWindowMessageService::UnrequestWTSSessionNotification_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall CThreadUseDetector::~CThreadUseDetector(LPCRITICAL_SECTION *this)
{
  if ( *((int *)this + 2) >= 0 )
  {
    LeaveCriticalSection(*this);
  }
}
