/*
 * XREFs of ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 * Callers:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?ExecuteMoveMouseWindowManagement@CMouseProcessor@@QEAAXXZ
 *     ?FreezeChangeNotify@tagPROCESSINFO@@SAXPEAPEAU_EPROCESS@@K@Z
 *     ?GetQueueForCurrentNode@CTouchProcessor@@AEAAPEAUtagQ@@PEAUtagTHREADINFO@@HIHPEBUCPointerInfoNode@@@Z
 *     ?GreGetDCPoint@@YAHPEAUHDC__@@IPEAU_POINTL@@@Z
 *     ?HandleConvertToGui@Win32JobObject@@YAXPEAUtagPROCESSINFO@@@Z
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagDomLock@@@Z
 *     ?SetDPIinSetup@@YAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?SetPointerFrameTargetWindows@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@_KIPEAH@Z
 *     ?SetUIRestrictions@Win32JobObject@@YAXPEAU_JOBOBJECT_BASIC_PROCESS_ID_LIST@@@Z
 *     ?SyncAndTestFreeze@tagPROCESSINFO@@QEAA_NXZ
 *     ?Terminated@Win32JobObject@@YAXK@Z
 *     ?UserProcessDestroyCallout@@YAXPEAU_W32PROCESS@@@Z
 *     ApiSetEditionGetLogicalPointForMouseCaptureButtonEvent
 *     CheckOrAcquireDwmStateLock
 *     DestroyProcessInfo
 *     DestroyThreadsObjects
 *     DrvCleanupRemoteGraphicsDevices
 *     DrvIsNotUsingGraphicsDevice
 *     DrvNotifySessionStateChange
 *     DrvSessionHasAnyGraphicsDevice
 *     DrvUpdateRemoteGraphicsDeviceList
 *     HandleInputDestDestruction
 *     HMAllocObjectEx
 *     HMMarkObjectDestroy
 *     InitUserScreen
 *     NtUserRegisterTouchPadCapable
 *     PostEvent
 *     PostThreadEvent
 * Callees:
 *     <none>
 */

bool IS_USERCRIT_OWNED_AT_ALL(void)
{
  return (*(_DWORD *)(PsGetCurrentThreadWin32Thread() + 24) & 0xC) != 0;
}
