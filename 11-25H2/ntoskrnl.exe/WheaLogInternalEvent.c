/*
 * XREFs of WheaLogInternalEvent
 * Callers:
 *     HalpCmciHandler
 *     HalpCmcLogPollingTimeoutEvent
 *     HalpCmcWorkerRoutine
 *     HalpInitGenericErrorSourceEntry
 *     HalpInitGenericErrorSourceEntryV2
 *     IoSaveBugCheckProgress
 *     IoSaveBugCheckRecoveryStatus
 *     KiBugCheckProgressCpusFrozen
 *     KiMcheckAlternateReturn
 *     PspVsmLogBugCheckCallback
 *     WheaAddErrorSource
 *     WheaAttemptRowOffline
 *     WheapAttemptPhysicalPageOffline
 *     WheapCallInUsePageNotificationCallbacks
 *     WheapClearPoison
 *     WheapCreateRecordFromGenericErrorData
 *     WheaPersistBadPageToRegistry
 *     WheapExecuteRowFailureCheck
 *     WheapInitErrorReportDeviceDriver
 *     WheapLogInitEvent
 *     WheapOfflinePage
 *     WheapOfflineRow
 *     WheapOpenPolicyRegistryKey
 *     WheapPfaLogPageMonitorRemoval
 *     WheapProcessOfflineList
 *     WheapProcessWaitingETWEvents
 *     WheapTrackPendingPage
 *     WheaRegChangeNotifyCallback
 *     WheaRemoveErrorSource
 *     WheaRemoveErrorSourceDeviceDriver
 *     WheaReportHwError
 * Callees:
 *     __security_check_cookie
 *     EtwWriteEx
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     memmove
 *     NtPowerInformation
 *     WheaIsCriticalState
 *     WheaSelLogEvent
 */

void WheaLogInternalEvent(PWHEA_EVENT_LOG_ENTRY Entry)
{
  _WHEA_EVENT_LOG_ENTRY_FLAGS *p_Flags; // rbx
  _WHEA_EVENT_LOG_ENTRY_FLAGS v2; // eax
  unsigned int *p_Length; // rsi
  __int64 v5; // rax
  __int64 PayloadLength; // rax
  unsigned int v7; // esi
  _QWORD *v8; // rbx
  _QWORD *v9; // rax
  _QWORD InputBuffer[4]; // [rsp+48h] [rbp-49h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+68h] [rbp-29h] BYREF
  unsigned int *p_OwnerTag; // [rsp+78h] [rbp-19h]
  __int64 v13; // [rsp+80h] [rbp-11h]
  _WHEA_EVENT_LOG_ENTRY_ID *p_Id; // [rsp+88h] [rbp-9h]
  __int64 v15; // [rsp+90h] [rbp-1h]
  _WHEA_EVENT_LOG_ENTRY_FLAGS *v16; // [rsp+98h] [rbp+7h]
  __int64 v17; // [rsp+A0h] [rbp+Fh]
  unsigned int *v18; // [rsp+A8h] [rbp+17h]
  __int64 v19; // [rsp+B0h] [rbp+1Fh]
  PWHEA_EVENT_LOG_ENTRY v20; // [rsp+B8h] [rbp+27h]
  unsigned int v21; // [rsp+C0h] [rbp+2Fh]
  int v22; // [rsp+C4h] [rbp+33h]

  p_Flags = &Entry->Header.Flags;
  v2.0 = ($26E95845B33B84F42665E352BF23E268)Entry->Header.Flags;
  p_Length = &Entry->Header.Length;
  if ( (*(_BYTE *)&v2.0 & 4) != 0 )
  {
    v5 = *p_Length;
    InputBuffer[0] = Entry;
    InputBuffer[1] = v5;
    InputBuffer[2] = 0LL;
    InputBuffer[3] = 15LL;
    NtPowerInformation(UpdateBlackBoxRecorder, InputBuffer, 0x20u, 0LL, 0);
    p_Flags->AsULONG &= ~4u;
    v2.0 = p_Flags->0;
  }
  if ( (*(_BYTE *)&v2.0 & 8) != 0 )
  {
    WheaSelLogEvent(Entry);
    p_Flags->AsULONG &= ~8u;
    v2.0 = p_Flags->0;
  }
  if ( WheapEventingInitialized )
  {
    if ( (*(_BYTE *)&v2.0 & 2) != 0 && !WheaIsCriticalState() )
    {
      UserData.Ptr = (ULONGLONG)&Entry->Header.Type;
      *(_QWORD *)&UserData.Size = 4LL;
      p_OwnerTag = &Entry->Header.OwnerTag;
      v13 = 4LL;
      p_Id = &Entry->Header.Id;
      v21 = *p_Length;
      v15 = 4LL;
      v16 = p_Flags;
      v17 = 4LL;
      v18 = p_Length;
      v19 = 4LL;
      v20 = Entry;
      v22 = 0;
      EtwWriteEx(WheapEtwHandle, &EVENT_WHEA_LOG_ENTRY, 0LL, 0, 0LL, 0LL, 6u, &UserData);
    }
  }
  else if ( KeGetCurrentIrql() < 2u )
  {
    KeWaitForSingleObject(&WheapDeferredInternalLogsEventLock, Executive, 0, 0, 0LL);
    PayloadLength = Entry->Header.PayloadLength;
    v7 = PayloadLength + WheapDeferredEventTotalBytes + 48;
    if ( v7 < 0x1000 )
    {
      v8 = (_QWORD *)((char *)&WheapDeferredEventBuffer + (unsigned int)WheapDeferredEventTotalBytes);
      memmove(v8 + 2, Entry, PayloadLength + 32);
      v9 = qword_140EF80B8;
      WheapDeferredEventTotalBytes = v7;
      if ( (_UNKNOWN *)*qword_140EF80B8 != &WheapDeferredInternalLogs )
      {
        __fastfail(3u);
      }
      *v8 = &WheapDeferredInternalLogs;
      v8[1] = v9;
      *v9 = v8;
      qword_140EF80B8 = v8;
    }
    KeSetEvent(&WheapDeferredInternalLogsEventLock, 0, 0);
  }
}
