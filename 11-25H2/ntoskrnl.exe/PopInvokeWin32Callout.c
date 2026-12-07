/*
 * XREFs of PopInvokeWin32Callout
 * Callers:
 *     PopBroadcastSessionInfo
 *     PopControlMonitor
 *     PopDispatchStateCallout
 *     PopEventCalloutDispatch
 *     PopLidSwitchChangeCallback
 *     PopPowerRequestCallbackDisplayRequired
 *     PopSendSessionInfo
 *     PopUserPresentSetWorker
 *     PoSessionBuiltinPanelState
 *     PoSessionEngagementUpdate
 *     PoSessionPowerControl
 * Callees:
 *     memset_0
 *     PdcCreateWatchdogAroundClientCall
 *     PopDiagTraceWin32kCalloutEnd
 *     PopDiagTraceWin32kCalloutStart
 *     PopInvokeWin32CalloutWithWatchdog
 *     PopIsStateTransitionBlockingThread
 *     PsGetNextSession
 *     PsGetSessionId
 *     ZwPowerInformation
 */

__int64 __fastcall PopInvokeWin32Callout(int a1, __int128 *a2, int a3, int *a4)
{
  int v4; // edi
  unsigned int v9; // esi
  bool IsStateTransitionBlockingThread; // bl
  int *v11; // r9
  int v12; // r8d
  __int64 v13; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD *NextSession; // rbx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // r12
  __int64 OutputBuffer; // [rsp+38h] [rbp-39h] BYREF
  int InputBuffer; // [rsp+48h] [rbp-29h] BYREF
  __int64 v23; // [rsp+50h] [rbp-21h]
  char v24; // [rsp+A0h] [rbp+2Fh]
  int SessionId; // [rsp+F0h] [rbp+7Fh] BYREF

  v4 = 0;
  SessionId = 0;
  memset_0(&InputBuffer, 0, 0x60uLL);
  v9 = 0;
  OutputBuffer = 0LL;
  IsStateTransitionBlockingThread = PopIsStateTransitionBlockingThread();
  PopDiagTraceWin32kCalloutStart(a1, (__int64)a2, a3, a4 != 0LL, a4);
  if ( !IsStateTransitionBlockingThread )
  {
    InputBuffer = 21;
    if ( ZwPowerInformation(PowerInformationInternal, &InputBuffer, 0x60u, &OutputBuffer, 8u) < 0 )
    {
      v4 = 1;
      goto LABEL_9;
    }
  }
  if ( a3 )
  {
    if ( a3 == 1 )
    {
      v11 = a4;
      v12 = 1;
    }
    else
    {
      NextSession = PsGetNextSession(0LL);
      if ( NextSession )
      {
        v20 = PdcCreateWatchdogAroundClientCall(v16, v15, v18, v19);
        do
        {
          if ( *(_QWORD *)(NextSession[93] + 160LL) == v20 )
          {
            SessionId = PsGetSessionId((__int64)NextSession);
            v9 = PopInvokeWin32CalloutWithWatchdog(a1, a2, 1, &SessionId, OutputBuffer);
          }
          NextSession = PsGetNextSession(NextSession);
        }
        while ( NextSession );
        goto LABEL_7;
      }
      v11 = 0LL;
      v12 = 2;
    }
  }
  else
  {
    v11 = 0LL;
    v12 = 0;
  }
  v9 = PopInvokeWin32CalloutWithWatchdog(a1, a2, v12, v11, OutputBuffer);
LABEL_7:
  v13 = OutputBuffer;
  if ( OutputBuffer )
  {
    memset_0(&InputBuffer, 0, 0x60uLL);
    InputBuffer = 21;
    v23 = v13;
    v24 = 1;
    ZwPowerInformation(PowerInformationInternal, &InputBuffer, 0x60u, 0LL, 0);
  }
LABEL_9:
  PopDiagTraceWin32kCalloutEnd(a1, (__int64)a2, v9, v4);
  return v9;
}
