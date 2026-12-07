/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_d
 * Callers:
 *     ?AddDelayZoneToList@DelayZonePalmRejection@@QEAAKPEAXUtagRECT@@01H@Z
 *     ?BuildValueDeviceUsages@@YAHKPEAPEAUtagINPUT_INJECTION_VALUE@@PEAK@Z
 *     ?Close@IOCPDispatcher@@QEAAX_N@Z
 *     ?CommitRimCompleteFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAURIMCOMPLETEFRAME@@_N1@Z
 *     ?CreateCoreMsgPort@CoreMessagingKPort@@QEAAJXZ
 *     ?CreateCoreMsgPort@InputExtensibilityCallout@@AEAAJXZ
 *     ?CreateHandles@CRIMBase@@IEAAJQEBW4DispatcherHandleName@1@_KP6AXPEAURIMDevChangeStruct@@@ZPEAX@Z
 *     ?CreateIocpHandleForUserMode@IOCPDispatcher@@QEAAPEAXXZ
 *     ?DbgDumpNode@@YAXKPEAUtagRIMPOINTERINFONODE@@@Z
 *     ?ForceMouseOwner@CMouseProcessor@@QEAAXPEBUtagINPUTDEST@@K@Z
 *     ?Get@CContentRects@@AEAA_NIPEAUtagRECT@@PEAI@Z
 *     ?GetTransform@CDesktopInputSink@@SA_NPEAUtagINPUT_TRANSFORM@@@Z
 *     ?Initialize@CoreMessagingKPort@@SAJXZ
 *     ?InitializeInputGlobals@@YAJXZ
 *     ?ivSendForegroundUpdate@IVForegroundSync@@YAXPEAUHWND__@@W4ACTIVATIONOBJECTSTATECHANGE_REASON@@@Z
 *     ?KeyboardIoControl@CKeyboardSensor@@QEAAXW4KeyboardControlCodes@@@Z
 *     ?OnDirectStartDeviceClassNotification@CBaseInput@@AEAAJXZ
 *     ?OnRemoteOpenNotification@CBaseInput@@AEAAJXZ
 *     ?PopulatePointerInfoNode@CTouchProcessor@@QEAAHPEAUCPointerInputFrame@@PEAUCPointerInfoNode@@K@Z
 *     ?ProcessEnterLeave@CTouchProcessor@@IEAAHPEBUCPointerInputFrame@@PEAUCPointerInfoNode@@@Z
 *     ?ProcessInput@CMouseProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_MOUSE_INPUT_DATA@@K_N@Z
 *     ?RemoveDelayZoneFromListInternal@DelayZonePalmRejection@@AEAA_NPEAPEAUCPalmRejectZoneInfo@@@Z
 *     ?ResolveInputSinkToINPUTDEST@CSpatialProcessor@@KA_NPEAXKPEAUtagINPUTDEST@@@Z
 *     ?RIMIDEInjectPartialFrameFromPointerInfo@@YAJPEAURawInputManagerDeviceObject@@PEAUtagPOINTER_TYPE_INFO@@III@Z
 *     ?rimOnCheckPointerDeviceMonitors@@YAXPEAXPEAUtagMONITOR@@@Z
 *     ?SendMessageToEndpoint@CoreMessagingKPort@@QEBAJW4COREMESSAGINGK_ENDPOINT_ID@@PEBXI@Z
 *     ?Set@CContentRects@@AEAA_NIPEBUtagRECT@@@Z
 *     ?SetDPIinSetup@@YAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?SetupIOCPForDispatcherHandle@IOCPDispatcher@@AEAAPEAXPEAX0W4WaitCompletionPacketPurpose@@I@Z
 *     ?StopAndEndInertia@CTouchProcessor@@QEAAHIPEAX@Z
 *     ?VerifyDWMApiSetImplementation@@YAJXZ
 *     NtRIMAddInputObserver
 *     NtRIMUpdateInputObserverRegistration
 *     NtUserCreateSyntheticPointerDevice2
 *     NtUserInjectDeviceInput
 *     NtUserInjectGenericHidInput
 *     NtUserInjectKeyboardInput
 *     NtUserInjectMouseInput
 *     NtUserInjectPointerInput
 *     NtUserReportInertia
 *     NtUserSetProcessLaunchForegroundPolicy
 *     ProcessFreezeChangeNotify
 *     RIMAbArbitratePointerDeviceFrame
 *     rimAbSuppressLowerRankActivityForFrame
 *     RIMActivatePointerDeviceDeadzone
 *     RIMAddInjectionDeviceOfType
 *     RIMAddInputOfType
 *     RIMAddNonPnpDeviceOfType
 *     RIMAddNonPnpDeviceOfTypeUsingSuppliedFileHandle
 *     RIMAddSimulatedPointerDeviceData
 *     RIMAllocateHidConfigDesc
 *     RIMAreSiblingDevices
 *     rimBlockingDeviceIoControlFile
 *     rimConfidenceBitPolicyUpdateStateAndApply
 *     RIMConfigureDeviceFeedback
 *     RIMConfigureTouchpadClickForceSensitivity
 *     RIMCreatePointerDeviceDeadzone
 *     RIMDestroyPointerDeviceDeadzone
 *     RIMDeviceClassNotifyAsyncWorkItem
 *     RIMDeviceIoControl
 *     RIMDeviceNotifyAsyncWorkItem
 *     RIMDeviceNotifyUsingAsyncInputWork
 *     rimDigitizerActiveBitPolicyUpdateStateAndApply
 *     RIMDirectPnpRemoveDevicesOfType
 *     RIMDirectStartDeviceClassNotifications
 *     RIMDirectStartStopDeviceRead
 *     RIMDirectStopDeviceClassNotifications
 *     rimDoRimDevChange
 *     RIMEnableMonitorMappingForDevice
 *     rimExtractScantime
 *     RIMFreeInputBuffer
 *     RIMGetDeviceParent
 *     RIMGetDevicePreparsedData
 *     RIMGetDeviceProperties
 *     RIMGetDownContactCount
 *     RIMGetMaxCountFeatureDetails
 *     RIMGetMouseDeviceHardwareId
 *     RIMGetPanelId
 *     RIMGetPhysicalDeviceRect
 *     RIMGetProductString
 *     RIMGetSourceProcessId
 *     RIMHandleTTMDeviceArrival
 *     RIMHandleTTMDeviceInput
 *     RIMHandleTTMDeviceRemoval
 *     RIMHidGetPreparsedData
 *     RIMIDE_InjectGenericHidInput
 *     RIMIDECreateDeviceInstancePath
 *     RIMIDEFillContactUsageValues
 *     RIMIDEInjectKeyboardFromKeybdInputStruct
 *     RIMIDEInjectMouseFromMouseInputStruct
 *     RIMIDEValidateKeybdInputStruct
 *     RIMInjectInput
 *     RIMIsPrimaryPointerDeviceDown
 *     rimNullXYPolicyUpdateStateAndApply
 *     rimObsAddInputObserver
 *     rimObsCheckForObservationPermissions
 *     rimObsDeliverInputToObserver
 *     rimObsPopInputMessage
 *     rimObsPushInputMessage
 *     rimObsStartStopDeviceRead
 *     rimObsUpdateInputObserverRegistration
 *     RIMOnAsyncWorkItemNotification
 *     RIMOnPnpNotification
 *     RIMOnTimerNotification
 *     rimPointerTransitionsPolicyUpdateStateAndApply
 *     rimProcessDeviceBufferAndStartRead
 *     rimProcessPointerDeviceContact
 *     RIMQueueAndSignalAsyncWorkItem
 *     RIMReadInput
 *     RIMRefreshDeviceAttributes
 *     RIMRegisterForInputWithCallbacks
 *     RIMReleasePointerDeviceInfo
 *     RIMRemoveInjectionDevice
 *     RIMResetPointerDevices
 *     RIMSendLatencyMgtDeviceRequest
 *     RIMStartPointerDeviceFrame
 *     RIMUnregisterCurrentProcessForInput
 *     RIMUnregisterForInput
 *     RIMUpdatePointerDeviceDeadzoneOrigin
 *     traceFrame
 *     UserKSTWait
 *     Win32kBaseDriverEntry
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_d(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        UCHAR a5,
        ULONG MessageFlags,
        USHORT MessageNumber,
        GUID *MessageGuid,
        ...)
{
  NTSTATUS result; // eax
  va_list va; // [rsp+90h] [rbp+48h] BYREF

  va_start(va, MessageGuid);
  if ( a2 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, GUID *, _QWORD, char *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               MessageGuid,
               MessageNumber,
               va,
               4LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(a4, a5, MessageFlags, MessageGuid, MessageNumber, va, 4LL, 0LL);
  }
  return result;
}
