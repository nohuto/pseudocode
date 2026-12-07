/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_D
 * Callers:
 *     ?_HashTHQAText@@YAHPEAEKPEAPEAEPEAK@Z
 *     ?_VerifyTHQBlob@@YAHGGPEAE0@Z
 *     ?BuildSignatureFeatureReport@@YAJPEAU_HIDP_CAPS@@PEAU_HIDP_VALUE_CAPS@@PEAU_DEVICE_OBJECT@@PEAU_FILE_OBJECT@@PEAPEAD4@Z
 *     ?ClearPriorityFloor@tagTHREADINFO@@QEAAXW4tagThreadPriorityFloor@@@Z
 *     ?CreateNode@CTouchProcessor@@AEAAPEAUCInputPointerNode@@GKIG@Z
 *     ?DeboostAllProcesses@ForegroundBoost@@YAXXZ
 *     ?EnsureValid@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@QEBAXXZ
 *     ?ForwardInputToManipulationThread@CTouchProcessor@@QEAAXPEBUCPointerInputFrame@@W4MIT_INPUT_INTEROP_CALLBACK@@@Z
 *     ?GetPointerFrameTimesInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GIPEAUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 *     ?GetPointerInfoInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GKKPEAUtagPOINTER_INFO@@@Z
 *     ?GetPointerTransform@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GIPEAUtagINPUT_TRANSFORM@@@Z
 *     ?GetPsProcessWindowState@tagPROCESSINFO@@QEBA?AW4_PS_PROCESS_WINDOW_STATE@@W4GetWindowStatePolicy@1@@Z
 *     ?InitProcessUipiInfo@tagPROCESSINFO@@QEAAJPEAXK@Z
 *     ?IsDeviceOnRegistryList@@YAHU_UNICODE_STRING@@0H@Z
 *     ?IsHIDMouseDeviceRelative@@YAHPEAU_FILE_OBJECT@@PEAU_DEVICE_OBJECT@@PEAUDEVICEINFO@@@Z
 *     ?KeyboardIoControl@CKeyboardSensor@@QEAAXW4KeyboardControlCodes@@@Z
 *     ?RetrieveAndVerifySignature@@YAHPEAU_DEVICE_OBJECT@@PEAU_FILE_OBJECT@@GPEAU_HIDP_VALUE_CAPS@@PEAU_HIDP_CAPS@@PEAU_HIDP_PREPARSED_DATA@@U_HID_COLLECTION_INFORMATION@@GPEAK@Z
 *     ?RetrieveSegmentedBlob@@YAJPEAU_DEVICE_OBJECT@@PEAU_FILE_OBJECT@@PEAPEAD2PEAU_HIDP_CAPS@@PEAU_HIDP_PREPARSED_DATA@@U_HIDP_VALUE_CAPS@@@Z
 *     ?SyncBoostAllProcesses@ForegroundBoost@@YAXXZ
 *     ?UpdateProcessPriorityForSpinning@ForegroundBoost@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxUserChangeDisplaySettingsInternal@@YAJPEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAUtagDESKTOP@@KPEAXW4_MODE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ForegroundBoost::_anonymous_namespace_::SetForegroundPriorityProcess
 *     ForegroundBoost::_anonymous_namespace_::SetProcessPriorityByClassWithPolicy
 *     NtMapVisualRelativePoints
 *     NtRIMAddInputObserver
 *     NtRIMUpdateInputObserverRegistration
 *     NtUserCreateSyntheticPointerDevice2
 *     NtUserInjectDeviceInput
 *     NtUserInjectGenericHidInput
 *     NtUserInjectKeyboardInput
 *     NtUserInjectMouseInput
 *     NtUserInjectPointerInput
 *     NtUserMapPointsByVisualIdentifier
 *     NtUserReportInertia
 *     NtUserSetProcessLaunchForegroundPolicy
 *     ProcessKeyboardInputWorker
 *     RIMAllocateHidConfigDesc
 *     RIMAllocateHidDesc
 *     RIMApiSetValidateDeviceSignature
 *     rimExtractPointerDeviceUsages
 *     RIMIDECreateDeviceInstancePath
 *     RIMIDEValidateKeybdInputStruct
 *     RIMIDEValidateMouseInputStruct
 *     RIMInsertSimulatedContactEndStateInFrame
 *     rimInsertSimulatedContactKeepAliveStateInFrame
 *     rimObsAddInputObserver
 *     rimProcessDeviceBufferAndStartRead
 *     RIMRegisterForInputWithCallbacks
 *     rimSignalReadComplete
 *     Win32JobObject::_anonymous_namespace_::ConfigureProcessRestrictions
 *     xxxInitProcessInfo
 *     xxxInternalToUnicode
 *     xxxRemoteConnect
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_D(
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
