/*
 * XREFs of HMUnlockObject
 * Callers:
 *     ??$Win32HM_UnlockFromThread@$00@@YAPEAU_HEAD@@PEAUtagTHREADINFO@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_UnlockFromThread@$0A@@@YAPEAU_HEAD@@PEAUtagTHREADINFO@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??0CInputDest@@QEAA@AEBV0@@Z
 *     ??1CInputDest@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?AddProcess@Win32JobObject@@YAXPEAU_EPROCESS@@@Z
 *     ?DestroyHandleFirstPass@@YAXPEAU_HANDLEENTRY@@@Z
 *     ?DrvProcessWin32kEscape@@YAJPEAU_D3DKMT_ESCAPE@@@Z
 *     ?HandleTSRequest@CBaseInput@@QEAAXW4InputTSRequest@@@Z
 *     ?HMDestroyUnlockedObjectWorkerAtomic@@YAXPEAU_HANDLEENTRY@@@Z
 *     ?ivHandleKeyboardAsyncKeyStatePacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivHandleKeyboardStatesPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivOnNonInputPacketReceived@@YA_NPEBXKKPEAX1@Z
 *     ?LockKbdLayoutListHead@@YAPEAUtagKL@@PEAUtagWINDOWSTATION@@PEAU1@@Z
 *     ?OnDispatcherObjectSignaled@CBaseInput@@AEAAJPEAX@Z
 *     ?OnRIMDeviceDestroyed@CHidInput@@EEAA_NPEAURawInputManagerDeviceObject@@PEAUDEVICEINFO@@@Z
 *     ?ProcessPTPInertiaActions@CHidInput@@QEAA_NPEAX_K@Z
 *     ?RemoveInjectionDevicesForSessionUninitialize@CBaseInput@@SAXXZ
 *     ?SendIVWorkerThreadRequest@@YAJPEAU_IVWORKER_INIT@@@Z
 *     ?SetUIRestrictions@Win32JobObject@@YAXPEAU_JOBOBJECT_BASIC_PROCESS_ID_LIST@@@Z
 *     ?Terminated@Win32JobObject@@YAXK@Z
 *     ?UpdateSessionPowerState@@YAXHW4POWER_MONITOR_REQUEST_REASON@@@Z
 *     ?UserProcessDestroyCallout@@YAXPEAU_W32PROCESS@@@Z
 *     ?W32kEtwEnableCallbackWorker@@YAXPEBU_GUID@@K_K@Z
 *     ?Win32kNtUserCleanup@@YAHXZ
 *     ?xxxDwmProcessShutdown@@YAJH@Z
 *     ?xxxDwmProcessStartup@@YAJPEAX@Z
 *     ?xxxMKMouseMove@@YAHG@Z
 *     ?xxxMKMoveAccelCursorTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxMKMoveConstCursorTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 *     _lambda_003a05ce5104f89dcc953024da4d9dc6_::operator()
 *     _lambda_32f3cb84696a90cec3124b3263005914_::operator()
 *     DCompHitTest
 *     DereferenceUMenuObject
 *     DestroyExclusiveUserCritDeferredUnlockList
 *     DestroySharedUserCritDeferredUnlockList
 *     DestroyThreadsObjects
 *     DestroyUMenuObject
 *     HandleMITWakeSignal
 *     HMAssignmentLock
 *     HMAssignmentUnlock
 *     HMFreeObject
 *     HMRemoveHandleForObject
 *     HMUnlockDestroyObject
 *     IVWorkerThread
 *     NtConfigureInputSpace
 *     NtKSTInitialize
 *     NtMapVisualRelativePoints
 *     NtMITAccessibilityTimerNotification
 *     NtMITActivateInputProcessing
 *     NtMITConfigureVirtualTouchpad
 *     NtMITDeactivateInputProcessing
 *     NtMITDisableMouseIntercept
 *     NtMITEnableMouseIntercept
 *     NtMITInitMinuserThread
 *     NtMITMinuserWindowDestroyed
 *     NtMITPostMouseInputMessage
 *     NtMITPostThreadEventMessage
 *     NtMITPostWindowEventMessage
 *     NtMITSetInputCallbacks
 *     NtMITSetInputDelegationMode
 *     NtMITSynthesizeMouseInput
 *     NtMITSynthesizeTouchInput
 *     NtMITUninitMinuserThread
 *     NtRIMEnableMonitorMappingForDevice
 *     NtRIMOnTimerNotification
 *     NtRIMUnregisterForInput
 *     NtSetCursorInputSpace
 *     NtSetPointerDeviceInputSpace
 *     NtUserActivateKeyboardLayout
 *     NtUserCreateBaseWindow
 *     NtUserCreatePalmRejectionDelayZone
 *     NtUserCreateSyntheticPointerDevice2
 *     NtUserDestroyPalmRejectionDelayZone
 *     NtUserGetInputContainerId
 *     NtUserInitializeGenericHidInjection
 *     NtUserInitializeInputDeviceInjection
 *     NtUserInjectDeviceInput
 *     NtUserInjectMouseInput
 *     NtUserInjectPointerInput
 *     NtUserLoadKeyboardLayoutEx
 *     NtUserPostKeyboardInputMessage
 *     NtUserRegisterManipulationThread
 *     NtUserRemoveInjectionDevice
 *     NtUserSetForegroundRedirectionForActivationObject
 *     NtUserSetProcessMousewheelRoutingMode
 *     NtUserStopAndEndInertia
 *     NtUserUnloadKeyboardLayout
 *     NtUserUnregisterSessionPort
 *     PowerOffMonitor
 *     PowerResumeSuspendEvent
 *     RIMAddInjectionDeviceOfType
 *     UserPowerInfoCallout
 *     UserProcessTimerDelayCallout
 *     UserProcessTimerStatisticsCallout
 *     VideoPortCallout
 *     W32CalloutDispatchWorker
 *     Win32UserInitialize
 *     xxxDisplayDiagBlackScreenDetected
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_THREADLOCK@@@?$DomainShared@$$V@@QEAA@XZ
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?HMDestroyUnlockedObjectWorker@@YAXPEAU_HANDLEENTRY@@@Z
 *     __security_check_cookie
 *     LockIntoExclusiveUserCritDeferredUnlockList
 *     LockIntoSharedUserCritDeferredUnlockList
 */

__int64 __fastcall HMUnlockObject(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // edi
  __int64 UserSessionState; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdi
  char v10; // al
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  PERESOURCE *v21; // [rsp+20h] [rbp-48h] BYREF
  char v22; // [rsp+48h] [rbp-20h]

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 8), 0xFFFFFFFF) != 1 )
  {
    return a1;
  }
  v4 = *(_DWORD *)a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v9 = *(_QWORD *)(UserSessionState + 21072)
     + *(_DWORD *)(W32GetUserSessionState(v7, v6, v8) + 21080) * (unsigned int)(unsigned __int16)v4;
  v10 = *(_BYTE *)(v9 + 25);
  if ( (v10 & 1) != 0 && (v10 & 2) == 0 )
  {
    if ( (unsigned int)GET_USERCRIT_DISPOSITION() == 1 )
    {
      DomainShared<>::DomainExclusive<DLT_THREADLOCK>::ObjectLock<>::ObjectLock<>((__int64)&v21, v12, v14);
      LockIntoSharedUserCritDeferredUnlockList(a1, v19, v20);
      if ( v22 && v21 )
      {
        ExReleaseResourceAndLeaveCriticalRegion(*v21);
        return 0LL;
      }
    }
    else
    {
      v15 = W32GetUserSessionState(v13, v12, v14);
      v18 = *(_QWORD *)(v15 + 20952);
      if ( v18 && v9 != v18 && !*(_DWORD *)(v15 + 20948) )
      {
        ++*(_DWORD *)(v15 + 20960);
        LockIntoExclusiveUserCritDeferredUnlockList(a1);
        return 0LL;
      }
      HMDestroyUnlockedObjectWorker((struct _HANDLEENTRY *)v9, v16, v17);
    }
    return 0LL;
  }
  return a1;
}
