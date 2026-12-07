/*
 * XREFs of ??0CGITRegistrationList@@QEAA@XZ
 * Callers:
 *     ??0CAppCrusher@@QEAA@XZ
 *     ??0CCompatibilityPolicyManager@@QEAA@XZ
 *     ??0CImmersiveMonitor@@QEAA@PEBUImmersiveMonitorInfo@@KPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z
 *     ??0CImmersiveMonitorManager@@QEAA@XZ
 *     ??0CImmersiveMonitorNotificationServiceProxy@@QEAA@XZ
 *     ??0CImmersiveProxyMonitor@@QEAA@PEAUProxyMonitorInfo@@KPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z
 *     ??0CImmersiveSettingsCache@@QEAA@XZ
 *     ??0CInputHostLayout@@QEAA@XZ
 *     ??0CRudeWindowManager@@QEAA@XZ
 *     ??0CSyncIAMEventHandler@@QEAA@XZ
 *     ??0EDPNotificationHost@@QEAA@XZ
 *     ??0GlobalRudeWindowNotifications@@QEAA@XZ
 *     ??0ShellTargetingTracker@@QEAA@XZ
 *     ??0TabletModeController@@QEAA@XZ
 *     ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     InitializeSRWLock_0
 */

CGITRegistrationList *__fastcall CGITRegistrationList::CGITRegistrationList(CGITRegistrationList *this)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  InitializeSRWLock_0((PSRWLOCK)this + 1);
  return this;
}
