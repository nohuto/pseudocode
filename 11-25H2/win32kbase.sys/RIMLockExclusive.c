/*
 * XREFs of RIMLockExclusive
 * Callers:
 *     ?_KeyboardIOControl@CKeyboardSensor@@AEAAXXZ
 *     ?DeliverKeyboardInputToRim@@YAXPEAU_IVKeyboardInputPacket@@PEAURawInputManagerObject@@PEAURIMDEV@@@Z
 *     ?DeliverMouseInputToRIM@@YAXPEBU_IVMouseInputPacket@@PEAURawInputManagerObject@@PEAURIMDEV@@@Z
 *     ?ivHandleKeyboardInputPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivHandleMouseInputPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivHandlePnpSyncPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivHandlePTPInertiaPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivHandleTouchInputPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivOnPacketReceived@CBaseInput@@KA_NPEBXKKPEAX1@Z
 *     ?RemoveRimDevice@VirtualTouchpadProcessor@@AEAAXPEAURawInputManagerDeviceObject@@@Z
 *     ?rimOnCheckPointerDeviceMonitors@@YAXPEAXPEAUtagMONITOR@@@Z
 *     ?RIMOnTTMDeviceAssignedToTerminal@@YAJ_KK@Z
 *     _lambda_015c32a42809731270cc377abf7a5008_::operator()
 *     _lambda_582b8f6c2adcb4f93748b9238ad10f12_::operator()
 *     _lambda_7a6e695e4bbda1c5a21d6a1dbf99806d_::_lambda_invoker_cdecl_
 *     _lambda_8f3320782816ca8c9a1fc4d0affefe2c_::_lambda_invoker_cdecl_
 *     CleanupRimDevObjInUserModeCallback
 *     NtRIMSetDeadzoneRotation
 *     NtUserRemoveInjectionDevice
 *     NtUserSetFeatureReportResponse
 *     RawInputManagerObjectDelete
 *     rimAbIsPointInGlobalPenDeadzone
 *     rimAbIsPointInPenDeadzone
 *     RIMAddInjectionDeviceOfType
 *     RIMAddInputOfType
 *     RIMAddNonPnpDeviceOfType
 *     RIMAddNonPnpDeviceOfTypeUsingSuppliedFileHandle
 *     rimAddToObTrackList
 *     rimApcIoUnregisterPlugPlayNotificationExWorker
 *     RIMApplyPTPConfigRemedyWorker
 *     rimCheckForExplicitRimConflictInProcess
 *     rimCheckForRegistrationConflicts
 *     RIMCreateDev
 *     rimCreateDev
 *     rimDereferenceDev
 *     rimDestroyDeadzone
 *     RIMDeviceClassNotifyAsyncWorkItem
 *     RIMDeviceIoControl
 *     rimDeviceResetApc
 *     RIMDirectPnpRemoveDevicesOfType
 *     RIMDirectStartDeviceClassNotifications
 *     RIMDirectStartStopDeviceRead
 *     RIMDirectStopDeviceClassNotifications
 *     rimDoHandleAnyPnpRemovePendingDevicesWorkItem
 *     rimDoRimDevChangeAsyncWorkItem
 *     rimDoSetInputModeWorkItem
 *     RIMEnableMonitorMappingForDevice
 *     rimFindReferencedRimObj
 *     RIMFindSiblingPointerDeviceForMouse
 *     RIMFindTouchDigitizerWithSize
 *     RIMFreeInputBuffer
 *     rimFreeSpecificDevFinal
 *     RIMFreeSpecificDevOnCreateFailure
 *     RIMGetDevicePreparsedData
 *     RIMGetDeviceProperties
 *     RIMGetDownContactCount
 *     RIMGetLastInvertedPenTime
 *     RIMGetPhysicalDeviceRect
 *     RIMGetSourceProcessId
 *     rimHandleAnyPnpRemovePendingDevices
 *     rimHandlePnpWaitersOnOwnedDevices
 *     RIMIDE_InjectGenericHidInput
 *     RIMIDEAdoptOrphanedRimDevs
 *     RIMIDEInjectDeviceInput
 *     RIMIDEInjectKeyboardInput
 *     RIMIDEInjectMouseInput
 *     RIMIDEProcessRemoveInjectionDevices
 *     RIMIDERemoveInjectionDevice
 *     RIMInitializeDeadzone
 *     RIMInjectInput
 *     rimInputApc
 *     RIMIsPrimaryPointerDeviceDown
 *     rimObsAddInputObserver
 *     rimObsCheckForRegistrationConflicts
 *     rimObsDeliverInputToObserver
 *     rimObsDeliverToNonExclusiveObservers
 *     rimObsObserveNextInput
 *     rimObsUpdateInputObserverRegistration
 *     RIMOnAsyncWorkItemNotification
 *     RIMOnDisplayStateChange
 *     rimOnPnpArrived
 *     RIMOnPnpNotification
 *     rimOnPnpRemoveCompleteInUserCrit
 *     RIMOnProcessDestroy
 *     RIMOnTimerNotification
 *     RIMQueueAndSignalAsyncWorkItem
 *     RIMRefreshDeviceAttributes
 *     RIMRegisterForInputWithCallbacks
 *     rimRemoveFromObTrackList
 *     RIMRemoveInjectionDevice
 *     RIMRemoveMouseOrKeyboardInjectionDevice
 *     RIMResetPointerDevices
 *     rimScheduleUserModeRimPnpRegistration
 *     RIMSetPointerDeviceInputSpace
 *     RIMSyncWalkRimObjList
 *     RIMUnregisterCurrentProcessForInput
 *     RIMUnregisterForInput
 *     RIMWatchDog
 *     RIMWatchDogTimerInit
 * Callees:
 *     <none>
 */

struct _KTHREAD *__fastcall RIMLockExclusive(PULONG_PTR PushLock)
{
  struct _KTHREAD *result; // rax

  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(PushLock, 0);
  result = KeGetCurrentThread();
  PushLock[1] = (unsigned __int64)result;
  return result;
}
