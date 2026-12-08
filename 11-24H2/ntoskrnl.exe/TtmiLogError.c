/*
 * XREFs of TtmiLogError
 * Callers:
 *     TtmDispatchApi
 *     TtmiAcquireCurrentSession
 *     TtmiAssignDevice
 *     TtmiCreateEventQueue
 *     TtmiCreateTerminal
 *     TtmInitCurrentSession
 *     TtmiOpenDefaultTerminal
 *     TtmiPublishDeviceEnumerationEvents
 *     TtmiRetrieveEventFromQueue
 *     TtmiSessionsRundown
 *     TtmiSetDisplayPowerRequest
 *     TtmiSetInputWakeCapability
 *     TtmiTerminalMonitorControl
 *     TtmiWriteEnumerationEventsToQueue
 *     TtmiWriteEventToAllQueues
 *     TtmiWriteEventToSingleQueue
 *     TtmNotifyConsoleUserPresent
 *     TtmNotifyDeviceArrival
 *     TtmNotifyDeviceDeparture
 *     TtmNotifyDeviceInput
 *     TtmNotifyLowPowerStateExited
 *     TtmNotifySessionDisplayBurst
 *     TtmNotifySessionDisplayRequiredChange
 *     TtmNotifySessionPowerRequestDeleted
 *     TtmNotifySessionPowerStateChange
 *     TtmNotifySessionTerminalInput
 *     TtmpAcquireSessionById
 *     TtmpAcquireSessionFromTerminalHandle
 *     TtmpCallAssignedToTerminal
 *     TtmpCallSetDisplayState
 *     TtmpCallSetInputMode
 *     TtmpCommitTerminalDisplayStateUpdateWorker
 *     TtmpDispatchAssignDevice
 *     TtmpDispatchCreateEventQueue
 *     TtmpDispatchCreateTerminal
 *     TtmpDispatchEvacuateDevices
 *     TtmpDispatchGetTerminalEvent
 *     TtmpDispatchOpenTerminal
 *     TtmpDispatchSetDefaultDeviceAssignment
 *     TtmpDispatchSetDisplayPowerRequest
 *     TtmpDispatchSetDisplayState
 *     TtmpDispatchSetDisplayTimeouts
 *     TtmpDispatchSetInputWakeCapability
 *     TtmpFindPowerRequestEntryById
 *     TtmpInsertPowerRequestToSession
 *     TtmpPushTerminalState
 *     TtmpQueueTerminalDisplayStateOntoDevice
 *     TtmpSetDisplayRequestEnded
 *     TtmpUpdateDisplayRequiredPowerRequest
 *     TtmpUpdatePowerRequestAttribute
 *     TtmpWriteDisplayRequiredPowerRequestUpdatedEvent
 *     TtmSessionMonitorControl
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     PsGetSessionIdEx
 */

void __fastcall TtmiLogError(const CHAR *a1, int a2, int a3, int a4)
{
  int SessionId; // eax
  int v9; // r8d
  int v10; // [rsp+30h] [rbp-49h] BYREF
  int v11; // [rsp+34h] [rbp-45h] BYREF
  int v12; // [rsp+38h] [rbp-41h] BYREF
  int v13; // [rsp+3Ch] [rbp-3Dh] BYREF
  struct _EVENT_DATA_DESCRIPTOR v14[2]; // [rsp+40h] [rbp-39h] BYREF
  int *v15; // [rsp+60h] [rbp-19h]
  int v16; // [rsp+68h] [rbp-11h]
  int v17; // [rsp+6Ch] [rbp-Dh]
  _BYTE v18[16]; // [rsp+70h] [rbp-9h] BYREF
  int *v19; // [rsp+80h] [rbp+7h]
  int v20; // [rsp+88h] [rbp+Fh]
  int v21; // [rsp+8Ch] [rbp+13h]
  int *v22; // [rsp+90h] [rbp+17h]
  int v23; // [rsp+98h] [rbp+1Fh]
  int v24; // [rsp+9Ch] [rbp+23h]
  int *v25; // [rsp+A0h] [rbp+27h]
  int v26; // [rsp+A8h] [rbp+2Fh]
  int v27; // [rsp+ACh] [rbp+33h]

  if ( TtmpBreakOnError
    && (!dword_140FD91E4 || dword_140FD91E4 == a2)
    && (!dword_140FD91E8 || dword_140FD91E8 == a3)
    && (!dword_140FD91EC || dword_140FD91EC == a4) )
  {
    __debugbreak();
  }
  if ( (unsigned int)dword_140FD98C8 > 5 && tlgKeywordOn((__int64)&dword_140FD98C8, 2LL) )
  {
    SessionId = PsGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
    v17 = 0;
    v10 = SessionId;
    v16 = 4;
    v15 = &v10;
    tlgCreate1Sz_char((__int64)v18, a1);
    v21 = 0;
    v24 = 0;
    v27 = 0;
    v19 = &v11;
    v20 = v9;
    v22 = &v12;
    v25 = &v13;
    v23 = v9;
    v26 = v9;
    v11 = a2;
    v12 = a3;
    v13 = a4;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140FD98C8, (unsigned __int8 *)&word_1400520FE, 0LL, 0LL, 7u, v14);
  }
}
