/*
 * XREFs of ?Cleanup@ThreadLockedPerfRegion@InputTraceLogging@@AEAAXXZ
 * Callers:
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?_lambda_invoker_cdecl_@_lambda_d164783eb83be554e1610dcbf87b8416_@@CA@PEAX@Z
 *     ?Dispatch@IOCPDispatcher@@QEAAXW4WaitCompletionPacketPurpose@@K@Z
 *     ?OnAsyncWorkItemNotification@CBaseInput@@AEAAJXZ
 *     ?OnDirectStartDeviceClassNotification@CBaseInput@@AEAAJXZ
 *     ?OnDirectStartStopReadNotification@CHidInput@@EEAAJXZ
 *     ?OnDispatcherObjectSignaled@CBaseInput@@AEAAJPEAX@Z
 *     ?OnFlushDelayZonePalmRejectInputTimerNotification@CHidInput@@EEAAJXZ
 *     ?OnMouseCursorUpdateNotification@CMouseSensor@@EEAAJXZ
 *     ?OnPnpNotification@CBaseInput@@AEAAJXZ
 *     ?OnPTPInertiaTimerNotification@CHidInput@@EEAAJXZ
 *     ?OnPTPTimerNotification@CHidInput@@EEAAJXZ
 *     ?OnRawMouseThrottlingTimer@CMouseSensor@@EEAAJXZ
 *     ?OnReadNotification@CBaseInput@@AEAAJXZ
 *     ?OnRemoteCloseNotification@CBaseInput@@AEAAJXZ
 *     ?OnTimerNotification@CBaseInput@@AEAAJXZ
 *     ?ProcessTouchpadInput@CTouchProcessor@@QEAAXPEAUCPointerInputFrame@@HH@Z
 *     ApiSetClientCallDitThread
 *     HandleMITWakeSignal
 *     InvokeMouseCursorPositionCallout
 *     NtMITDispatchCompletion
 *     NtUserDownlevelTouchpad
 *     NtUserInjectKeyboardInput
 *     rimInputApc
 *     UserKSTWait
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ?Win32FreeToPagedLookasideListImpl@@YAXPEAX0@Z
 */

void __fastcall InputTraceLogging::ThreadLockedPerfRegion::Cleanup(void ***this, __int64 a2, __int64 a3)
{
  void **v4; // rbx
  __int64 UserSessionState; // rax
  __int64 v6; // r8
  const GUID *v7; // r8
  const GUID *v8; // r9
  void *v9; // [rsp+40h] [rbp+8h] BYREF

  if ( (unsigned int)dword_1402ACF00 > 6 && (qword_1402ACF10 & 1) != 0 && (qword_1402ACF18 & 1) == qword_1402ACF18 )
  {
    v7 = (const GUID *)(*this + 1);
    v8 = (const GUID *)(*this)[5];
    v9 = **this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      (__int64)&dword_1402ACF00,
      byte_14028582B,
      v7,
      v8,
      &v9);
  }
  v4 = *this;
  UserSessionState = W32GetUserSessionState(this, a2, a3);
  Win32FreeToPagedLookasideListImpl(*(char **)(UserSessionState + 20528), (char *)v4, v6);
}
