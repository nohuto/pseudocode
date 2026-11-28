/*
 * XREFs of ??0CGITRegistrationList@@QEAA@XZ @ 0x18005FA7C
 * Callers:
 *     ??0CAppCrusher@@QEAA@XZ @ 0x1800186FC (--0CAppCrusher@@QEAA@XZ.c)
 *     ??0CSyncIAMEventHandler@@QEAA@XZ @ 0x18002A038 (--0CSyncIAMEventHandler@@QEAA@XZ.c)
 *     ??0CImmersiveSettingsCache@@QEAA@XZ @ 0x18005E918 (--0CImmersiveSettingsCache@@QEAA@XZ.c)
 *     ??0CImmersiveProxyMonitor@@QEAA@PEAUProxyMonitorInfo@@KPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x18005F2A0 (--0CImmersiveProxyMonitor@@QEAA@PEAUProxyMonitorInfo@@KPEAV-$CCoSimpleArray@UPENDING_DISPLAY_CHA.c)
 *     ??0CRudeWindowManager@@QEAA@XZ @ 0x18005F4FC (--0CRudeWindowManager@@QEAA@XZ.c)
 *     ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x18005F5A8 (-_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ??0CImmersiveMonitorManager@@QEAA@XZ @ 0x1800ABA0C (--0CImmersiveMonitorManager@@QEAA@XZ.c)
 *     ??0GlobalRudeWindowNotifications@@QEAA@XZ @ 0x180102338 (--0GlobalRudeWindowNotifications@@QEAA@XZ.c)
 *     ??0CImmersiveMonitorNotificationServiceProxy@@QEAA@XZ @ 0x1801040C8 (--0CImmersiveMonitorNotificationServiceProxy@@QEAA@XZ.c)
 *     ??0CCompatibilityPolicyManager@@QEAA@XZ @ 0x180177818 (--0CCompatibilityPolicyManager@@QEAA@XZ.c)
 *     ??0CInputHostLayout@@QEAA@XZ @ 0x180248FA4 (--0CInputHostLayout@@QEAA@XZ.c)
 *     ??0CImmersiveMonitor@@QEAA@PEBUImmersiveMonitorInfo@@KPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x1802729A4 (--0CImmersiveMonitor@@QEAA@PEBUImmersiveMonitorInfo@@KPEAV-$CCoSimpleArray@UPENDING_DISPLAY_CHAN.c)
 *     ??0EDPNotificationHost@@QEAA@XZ @ 0x1802D5BF4 (--0EDPNotificationHost@@QEAA@XZ.c)
 *     ??0ShellTargetingTracker@@QEAA@XZ @ 0x180310180 (--0ShellTargetingTracker@@QEAA@XZ.c)
 *     ??0TabletModeController@@QEAA@XZ @ 0x18035A4A4 (--0TabletModeController@@QEAA@XZ.c)
 * Callees:
 *     InitializeSRWLock_0 @ 0x18011346D (InitializeSRWLock_0.c)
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
