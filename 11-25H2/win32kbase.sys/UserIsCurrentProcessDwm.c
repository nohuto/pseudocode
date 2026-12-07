/*
 * XREFs of UserIsCurrentProcessDwm
 * Callers:
 *     ??0CApplicationChannel@DirectComposition@@IEAA@PEAVCConnection@1@_NI@Z
 *     ?BeginFrame@CConnection@DirectComposition@@QEAAJAEBUCOMPOSITION_FRAME_INFO@@PEA_K@Z
 *     ?CitpSetCompositionInfo@@YAJPEAT_CIT_SI_INFOFLAGS@@PEAT_CIT_SI_INFO@@@Z
 *     ?Create@CConnection@DirectComposition@@SAJ_NPEAXPEAPEAUHDCOMPOSITIONCONNECTION__@@@Z
 *     ?DrvCheckRemoteSessionRemoteAdapterAccess@@YAJU_LUID@@@Z
 *     ?DrvGetDriverAccelerationsLevel@@YAKPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?DrvGetRegistryHandleFromDeviceMap@@YAPEAXPEAUtagGRAPHICS_DEVICE@@W4_DISP_DRIVER_REGISTRY_TYPE@@PEBKPEAGKPEAJ@Z
 *     ?DxgkEngOpenAdapterFromHdc@@YAJPEAU_D3DKMT_OPENADAPTERFROMHDC@@@Z
 *     ?KernelCreateCompositionInputSink@CompositionInputObject@@SAJPEBUCOMPOSITION_INPUT_SINK_V2@@PEAPEAX@Z
 *     DrvEnumDisplayDevices
 *     DrvpDisplayConfigGetDisplayDeviceInfo
 *     GreSfmGetNotificationTokens
 *     GreSfmOpenTokenEvent
 *     NtDCompositionBeginFrame
 *     NtDCompositionCommitChannel
 *     NtDCompositionCommitSynchronizationObject
 *     NtDCompositionDuplicateHandleToProcess
 *     NtDCompositionUpdatePointerCapture
 *     NtQueryCompositionInputQueueAndTransform
 *     NtQueryCompositionInputSink
 *     NtUpdateInputSinkTransforms
 *     NtUserCheckProcessSession
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall UserIsCurrentProcessDwm(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx

  v3 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 58040);
  return PsGetCurrentProcess() == v3;
}
