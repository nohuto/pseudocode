/*
 * XREFs of ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 * Callers:
 *     ?Dispatch@IOCPDispatcher@@QEAAXW4WaitCompletionPacketPurpose@@K@Z
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 *     ?OnDelayZonePalmRejectionTimerNotification@CHidInput@@EEAAJXZ
 *     ?OnPTPDeferredMouseInputTimer@CHidInput@@EEAAJXZ
 *     ?OnPTPInertiaHandleEvent@CHidInput@@EEAAJXZ
 *     ?OnPTPMarshalNotification@CHidInput@@EEAAJXZ
 *     ?OnRemoteOpenNotification@CBaseInput@@AEAAJXZ
 *     ?OnTouchSynthesizeNotification@CHidInput@@EEAAJXZ
 *     ?ProcessInput@CMouseProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_MOUSE_INPUT_DATA@@K_N@Z
 *     ?ProcessInput@CTouchProcessor@@QEAAXPEAX0KHHPEA_N@Z
 *     ?ProcessMouseInputData@CMouseProcessor@@AEAAXPEAVMouseInputDataEx@1@PEAUMouseInputProcessingState@@AEAU_MousePacketPerf@@PEBU_MOUSE_INPUT_DATA@@PEBUtagUIPI_INFO_INT@@@Z
 *     ?ProcessMouseQueue@CPTPProcessor@@SAXXZ
 *     ?ProcessTouchpadInput@CTouchProcessor@@QEAAXPEAUCPointerInputFrame@@HH@Z
 *     ?UserModeCallout@MouseInterceptState@CMouseProcessor@@QEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEBU_MouseInterceptorData@@PEAU_MouseProcessorData@@@Z
 *     ?xxxProcessMouseEvent@CMouseProcessor@@QEAAXXZ
 *     NtMITDispatchCompletion
 *     NtMITSynthesizeMouseInput
 *     NtMITSynthesizeTouchInput
 *     NtUserInjectDeviceInput
 *     NtUserInjectGenericHidInput
 *     NtUserInjectMouseInput
 *     NtUserInjectPointerInput
 *     rimDoProcessAnyPointerDeviceInput
 * Callees:
 *     ?Cleanup@ThreadLockedPerfRegion@InputTraceLogging@@AEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

void __fastcall InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(void ***this)
{
  void **v1; // rdi
  struct tagTHREADINFO *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8

  v1 = *this;
  if ( *this )
  {
    v3 = PtiCurrent();
    v4 = (__int64)v1[6];
    *((_QWORD *)v3 + 48) = v4;
    InputTraceLogging::ThreadLockedPerfRegion::Cleanup(this, v4, v5);
  }
}
