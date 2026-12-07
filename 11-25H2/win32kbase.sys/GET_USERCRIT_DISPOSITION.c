/*
 * XREFs of ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 * Callers:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?ExecuteMoveMouseWindowManagement@CMouseProcessor@@QEAAXXZ
 *     ?FreezeChangeNotify@tagPROCESSINFO@@SAXPEAPEAU_EPROCESS@@K@Z
 *     ?GetQueueForCurrentNode@CTouchProcessor@@AEAAPEAUtagQ@@PEAUtagTHREADINFO@@HIHPEBUCPointerInfoNode@@@Z
 *     ?GreGetDCPoint@@YAHPEAUHDC__@@IPEAU_POINTL@@@Z
 *     ?HandleConvertToGui@Win32JobObject@@YAXPEAUtagPROCESSINFO@@@Z
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_SHAREDONLY@@YA_NXZ
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagDomLock@@@Z
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 *     ?SetDPIinSetup@@YAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?SetPointerFrameTargetWindows@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@_KIPEAH@Z
 *     ?SetUIRestrictions@Win32JobObject@@YAXPEAU_JOBOBJECT_BASIC_PROCESS_ID_LIST@@@Z
 *     ?SyncAndTestFreeze@tagPROCESSINFO@@QEAA_NXZ
 *     ?Terminated@Win32JobObject@@YAXK@Z
 *     ?UserProcessDestroyCallout@@YAXPEAU_W32PROCESS@@@Z
 *     _FindProp
 *     _HMPheFromObject
 *     ApiSetEditionGetLogicalPointForMouseCaptureButtonEvent
 *     CheckOrAcquireDwmStateLock
 *     DestroyProcessInfo
 *     DestroyThreadsObjects
 *     DrvCleanupRemoteGraphicsDevices
 *     DrvEnumDisplaySettings
 *     DrvIsNotUsingGraphicsDevice
 *     DrvNotifySessionStateChange
 *     DrvSessionHasAnyGraphicsDevice
 *     DrvUpdateRemoteGraphicsDeviceList
 *     HandleInputDestDestruction
 *     HMAllocObjectEx
 *     HMMarkObjectDestroy
 *     HMUnlockObject
 *     HMUnlockObjectInternal
 *     InitUserScreen
 *     NtUserRegisterTouchPadCapable
 *     PostEvent
 *     PostThreadEvent
 *     RealGetProp
 *     ReferenceDwmApiPort
 *     RIMAddToActiveDevices
 *     RIMFreeSpecificDev
 *     rimHandleAnyPnpRemovePendingDevices
 *     RIMProcessAnyPointerDeviceInput
 *     rimProcessHidInput
 *     RIMRemoveFromActiveDevices
 *     UserIsUserCritSecIn
 *     xxxEnumDisplayMonitors
 * Callees:
 *     Feature_VailBugcheck__private_IsEnabledDeviceUsageNoInline
 */

__int64 GET_USERCRIT_DISPOSITION()
{
  __int64 CurrentThreadWin32Thread; // rbx

  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread();
  if ( CurrentThreadWin32Thread || !(unsigned int)Feature_VailBugcheck__private_IsEnabledDeviceUsageNoInline() )
  {
    return (*(_DWORD *)(CurrentThreadWin32Thread + 24) >> 2) & 3;
  }
  else
  {
    return 0LL;
  }
}
