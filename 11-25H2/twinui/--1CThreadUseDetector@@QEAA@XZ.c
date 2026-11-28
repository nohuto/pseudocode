/*
 * XREFs of ??1CThreadUseDetector@@QEAA@XZ @ 0x1800AD8A0
 * Callers:
 *     ?RegisterDevicePosture@CImmersiveWindowMessageService@@EEAAJXZ @ 0x1800309A0 (-RegisterDevicePosture@CImmersiveWindowMessageService@@EEAAJXZ.c)
 *     ?RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIPEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x1800ED400 (-RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIPEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKE.c)
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x180147B10 (-CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4.c)
 *     ?SetChromeManagerReference@EnterpriseChromeServiceProvider@@UEAAJPEAUIEnterpriseChromeManager@@@Z @ 0x1801DA5E0 (-SetChromeManagerReference@EnterpriseChromeServiceProvider@@UEAAJPEAUIEnterpriseChromeManager@@@.c)
 *     ?TryMoveForegroundToBadgeWindow@EnterpriseChromeServiceProvider@@UEAAJXZ @ 0x1801DA920 (-TryMoveForegroundToBadgeWindow@EnterpriseChromeServiceProvider@@UEAAJXZ.c)
 *     ?Destroy@EnterpriseChromeManager@@UEAAJXZ @ 0x1801DB100 (-Destroy@EnterpriseChromeManager@@UEAAJXZ.c)
 *     ?OnApplicationViewChanged@EnterpriseChromeManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1801DB470 (-OnApplicationViewChanged@EnterpriseChromeManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW.c)
 *     ?PerformDelayedInitialization@CImmersiveMonitorManager@@EEAAJXZ @ 0x180272BF0 (-PerformDelayedInitialization@CImmersiveMonitorManager@@EEAAJXZ.c)
 *     ?s_RetryReconciliationTimerProc@CImmersiveMonitorManager@@CAXPEAUHWND__@@I_KK@Z @ 0x1802734D0 (-s_RetryReconciliationTimerProc@CImmersiveMonitorManager@@CAXPEAUHWND__@@I_KK@Z.c)
 *     ?InAppBackResult@WinRTInAppBackHandler@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x180313DD0 (-InAppBackResult@WinRTInAppBackHandler@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z.c)
 *     ?UnregisterDevicePosture@CImmersiveWindowMessageService@@EEAAJXZ @ 0x180365920 (-UnregisterDevicePosture@CImmersiveWindowMessageService@@EEAAJXZ.c)
 *     ?UnrequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x180365990 (-UnrequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJK@Z.c)
 *     _CImmersiveWindowMessageService::RegisterDevicePosture_::_1_::dtor$0 @ 0x1803B642B (_CImmersiveWindowMessageService--RegisterDevicePosture_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::Register_::_1_::dtor$0 @ 0x1803B65E9 (_CImmersiveWindowMessageService--Register_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::RequestWTSSessionNotification_::_1_::dtor$0 @ 0x1803B669E (_CImmersiveWindowMessageService--RequestWTSSessionNotification_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::UnrequestWTSSessionNotification_::_1_::dtor$0 @ 0x1803B66D0 (_CImmersiveWindowMessageService--UnrequestWTSSessionNotification_--_1_--dtor$0.c)
 *     _CImmersiveMonitorManager::PublishServices_::_1_::dtor$0 @ 0x1803B8618 (_CImmersiveMonitorManager--PublishServices_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::RequestHotkeys_::_1_::dtor$0 @ 0x1803B8835 (_CImmersiveWindowMessageService--RequestHotkeys_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CThreadUseDetector::~CThreadUseDetector(LPCRITICAL_SECTION *this)
{
  if ( *((int *)this + 2) >= 0 )
    LeaveCriticalSection(*this);
}
