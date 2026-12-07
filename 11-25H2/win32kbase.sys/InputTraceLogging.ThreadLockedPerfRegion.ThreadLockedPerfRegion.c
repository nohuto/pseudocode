/*
 * XREFs of ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 * Callers:
 *     ?Dispatch@IOCPDispatcher@@QEAAXW4WaitCompletionPacketPurpose@@K@Z
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 *     ?OnAsyncWorkItemNotification@CBaseInput@@AEAAJXZ
 *     ?OnDelayZonePalmRejectionTimerNotification@CHidInput@@EEAAJXZ
 *     ?OnDirectStartDeviceClassNotification@CBaseInput@@AEAAJXZ
 *     ?OnDirectStartStopReadNotification@CHidInput@@EEAAJXZ
 *     ?OnDispatcherObjectSignaled@CBaseInput@@AEAAJPEAX@Z
 *     ?OnFlushDelayZonePalmRejectInputTimerNotification@CHidInput@@EEAAJXZ
 *     ?OnMouseCursorUpdateNotification@CMouseSensor@@EEAAJXZ
 *     ?OnPnpNotification@CBaseInput@@AEAAJXZ
 *     ?OnPTPDeferredMouseInputTimer@CHidInput@@EEAAJXZ
 *     ?OnPTPInertiaHandleEvent@CHidInput@@EEAAJXZ
 *     ?OnPTPInertiaTimerNotification@CHidInput@@EEAAJXZ
 *     ?OnPTPMarshalNotification@CHidInput@@EEAAJXZ
 *     ?OnPTPTimerNotification@CHidInput@@EEAAJXZ
 *     ?OnRawMouseThrottlingTimer@CMouseSensor@@EEAAJXZ
 *     ?OnReadNotification@CBaseInput@@AEAAJXZ
 *     ?OnRemoteCloseNotification@CBaseInput@@AEAAJXZ
 *     ?OnRemoteOpenNotification@CBaseInput@@AEAAJXZ
 *     ?OnTimerNotification@CBaseInput@@AEAAJXZ
 *     ?OnTouchSynthesizeNotification@CHidInput@@EEAAJXZ
 *     ?ProcessInput@CMouseProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_MOUSE_INPUT_DATA@@K_N@Z
 *     ?ProcessInput@CTouchProcessor@@QEAAXPEAX0KHHPEA_N@Z
 *     ?ProcessMouseInputData@CMouseProcessor@@AEAAXPEAVMouseInputDataEx@1@PEAUMouseInputProcessingState@@AEAU_MousePacketPerf@@PEBU_MOUSE_INPUT_DATA@@PEBUtagUIPI_INFO_INT@@@Z
 *     ?ProcessMouseQueue@CPTPProcessor@@SAXXZ
 *     ?ProcessTouchpadInput@CTouchProcessor@@QEAAXPEAUCPointerInputFrame@@HH@Z
 *     ?UserModeCallout@MouseInterceptState@CMouseProcessor@@QEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEBU_MouseInterceptorData@@PEAU_MouseProcessorData@@@Z
 *     ?xxxProcessMouseEvent@CMouseProcessor@@QEAAXXZ
 *     ApiSetClientCallDitThread
 *     HandleMITWakeSignal
 *     InvokeMouseCursorPositionCallout
 *     NtMITDispatchCompletion
 *     NtMITSynthesizeMouseInput
 *     NtMITSynthesizeTouchInput
 *     NtUserDownlevelTouchpad
 *     NtUserInjectDeviceInput
 *     NtUserInjectGenericHidInput
 *     NtUserInjectKeyboardInput
 *     NtUserInjectMouseInput
 *     NtUserInjectPointerInput
 *     rimDoProcessAnyPointerDeviceInput
 *     rimInputApc
 *     UserKSTWait
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Win32AllocateFromPagedLookasideListImpl@@YAPEAXPEAX@Z
 */

void ***__fastcall InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(
        void ***this,
        const char *a2,
        const struct InputTraceLogging::ThreadLockedPerfRegion *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  char *v12; // rax
  _QWORD *v13; // rbx
  struct tagTHREADINFO *v14; // rax
  const GUID *v16; // r8
  const GUID *v17; // r9
  void *v18; // [rsp+40h] [rbp+8h] BYREF

  *this = 0LL;
  if ( (unsigned int)dword_1402ADF38 > 6 && (qword_1402ADF48 & 1) != 0 && (qword_1402ADF50 & 1) == qword_1402ADF50 )
  {
    if ( PtiCurrent() )
    {
      UserSessionState = W32GetUserSessionState(v7, v6, v8);
      v12 = Win32AllocateFromPagedLookasideListImpl(*(char **)(UserSessionState + 20528), v10, v11);
      *this = (void **)v12;
      if ( v12 )
      {
        *(_QWORD *)v12 = a2;
        (*this)[5] = 0LL;
        if ( a3 && *(_QWORD *)a3 )
        {
          *(_OWORD *)(*this + 3) = *(_OWORD *)(*(_QWORD *)a3 + 8LL);
          (*this)[5] = *this + 3;
        }
        EtwActivityIdControl(3u, (LPGUID)(*this + 1));
        if ( (unsigned int)dword_1402ADF38 > 6 && (qword_1402ADF48 & 1) != 0 && (qword_1402ADF50 & 1) == qword_1402ADF50 )
        {
          v16 = (const GUID *)(*this + 1);
          v17 = (const GUID *)(*this)[5];
          v18 = **this;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            (__int64)&dword_1402ADF38,
            byte_14028684D,
            v16,
            v17,
            &v18);
        }
        v13 = *this + 6;
        v14 = PtiCurrent();
        *v13 = *((_QWORD *)v14 + 48);
        *((_QWORD *)v14 + 48) = v13;
        v13[2] = _lambda_d164783eb83be554e1610dcbf87b8416_::_lambda_invoker_cdecl_;
        v13[1] = this;
      }
    }
  }
  return this;
}
