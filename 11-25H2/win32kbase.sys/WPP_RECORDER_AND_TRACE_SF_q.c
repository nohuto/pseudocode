/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_q
 * Callers:
 *     ?ApplyRimDevBackedDeviceSummaryInformation@CBaseInput@@AEAAXW4_RIM_DEVICE_TYPE@@@Z
 *     ?CheckandDeliverContainerInput@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@HH@Z
 *     ?dumpLeaks@@YAHPEAU_LIST_ENTRY@@PEAD@Z
 *     ?dumpRimDevLeaksAndCleanup@@YAHPEAU_LIST_ENTRY@@PEAD@Z
 *     ?GetPointerInfoInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GKKPEAUtagPOINTER_INFO@@@Z
 *     ?ivSendForegroundUpdate@IVForegroundSync@@YAXPEAUHWND__@@W4ACTIVATIONOBJECTSTATECHANGE_REASON@@@Z
 *     ?OnDeviceRemoval@DelayZonePalmRejection@@QEAAXPEAX@Z
 *     ?ReferenceMsgData@CTouchProcessor@@AEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 *     ?RemoveEdgeZonesForDevice@DelayZonePalmRejection@@QEAA_NPEAX@Z
 *     ?ResolveDcompHitTestResultToInputDest@CSpatialProcessor@@CA?AVCInputDest@@AEBU_InputHitTestResult@@K_K@Z
 *     ?ResolveInputSinkToINPUTDEST@CSpatialProcessor@@KA_NPEAXKPEAUtagINPUTDEST@@@Z
 *     ?RIMDeviceCallback_Destroyed@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 *     ?RIMDeviceCallback_QueryRemove@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 *     ?RIMDeviceCallback_Reset@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 *     ?SatisfyNonPointerInputSinkInfoRequest@CSpatialProcessor@@KAXAEBU_InputHitTestResult@@@Z
 *     ?Set@CDesktopInputSink@@AEAA_NPEAXAEBU_LUID@@@Z
 *     ?UnreferenceMsgData@CTouchProcessor@@AEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 *     _lambda_582b8f6c2adcb4f93748b9238ad10f12_::operator()
 *     InitCreateUserCrit
 *     NtUserCreateSyntheticPointerDevice2
 *     NtUserReportInertia
 *     RawInputManagerObjectDelete
 *     RIMAddToActiveDevices
 *     RIMAllocateHidDesc
 *     RIMCreateHidDesc
 *     RIMDeliverDeviceResetRequest
 *     RIMDeviceClassNotifyAsyncWorkItem
 *     rimDeviceResetApc
 *     RIMFindSiblingMouseDeviceWorker
 *     RIMFindSiblingPointerDeviceForMouseWorker
 *     RIMGetMaxCountFeatureDetails
 *     RIMGetPointerInputType
 *     rimHandleAnyPnpRemovePendingDevices
 *     RIMHidGetCaps
 *     RIMHidGetPreparsedData
 *     RIMIDECreateHIDDesc
 *     RIMIDERemoveInjectionDevice
 *     RIMMarkSiblingMouseDevice
 *     rimObsDeliverInputToObserver
 *     rimObsObserveNextInput
 *     rimObsPopInputMessage
 *     rimObsPushInputMessage
 *     rimObsUpdateInputObserverRegistration
 *     RIMOnAsyncWorkItemNotification
 *     RIMOnPnpNotification
 *     rimOnPnpRemoveCompleteInUserCrit
 *     RIMReadInput
 *     RIMRegisterForInputWithCallbacks
 *     RIMRemoveFromActiveDevices
 *     rimResetPnpRemovePendingStateBits
 *     RIMSignalAllPriorPnpWorkToCompleteWaiters
 *     RIMTransferInjectionDeviceDataFifoToDataBuffer
 *     RIMUnregisterForInput
 *     Win32JobObject::_anonymous_namespace_::DeleteW32Job
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_q(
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
               8LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(a4, a5, MessageFlags, MessageGuid, MessageNumber, va, 8LL, 0LL);
  }
  return result;
}
