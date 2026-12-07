/*
 * XREFs of PopNotifyConsoleUserPresent
 * Callers:
 *     NtSetThreadExecutionState
 *     PopSetSystemAwayMode
 *     PopUserPresentSetWorker
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     memset_0
 *     PopDiagTraceNotifyConsoleUserPresent
 *     PopDiagTraceWin32kCalloutStart
 *     PopInvokeWin32CalloutWithWatchdog
 *     PopIsStateTransitionBlockingThread
 *     RtlGetActiveConsoleId
 *     TtmIsEnabled
 *     TtmNotifyConsoleUserPresent
 *     ZwPowerInformation
 */

char __fastcall PopNotifyConsoleUserPresent(char a1, unsigned int a2)
{
  ULONG ActiveConsoleId; // eax
  int v5; // r15d
  int v6; // r14d
  bool IsStateTransitionBlockingThread; // bl
  int v8; // eax
  __int64 v9; // rbx
  char v10; // di
  unsigned int v12; // [rsp+30h] [rbp-D0h] BYREF
  int v13; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v14; // [rsp+3Ch] [rbp-C4h]
  int v15; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+48h] [rbp-B8h] BYREF
  __int64 OutputBuffer; // [rsp+50h] [rbp-B0h] BYREF
  __int128 *v18; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v19; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v20; // [rsp+70h] [rbp-90h]
  __int128 v21; // [rsp+80h] [rbp-80h]
  __int64 v22; // [rsp+90h] [rbp-70h]
  int InputBuffer; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v24; // [rsp+A8h] [rbp-58h]
  char v25; // [rsp+F8h] [rbp-8h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+100h] [rbp+0h] BYREF
  int *v27; // [rsp+110h] [rbp+10h]
  int v28; // [rsp+118h] [rbp+18h]
  int v29; // [rsp+11Ch] [rbp+1Ch]
  int *v30; // [rsp+120h] [rbp+20h]
  int v31; // [rsp+128h] [rbp+28h]
  int v32; // [rsp+12Ch] [rbp+2Ch]

  LOBYTE(v14) = 0;
  v13 = 0;
  LODWORD(v22) = 0;
  ActiveConsoleId = -1;
  v19 = 0LL;
  v12 = -1;
  v20 = 0LL;
  v21 = 0LL;
  if ( PsWin32CalloutsEstablished )
  {
    ActiveConsoleId = RtlGetActiveConsoleId();
    v12 = ActiveConsoleId;
    if ( ActiveConsoleId == -1 )
    {
      v10 = 2;
    }
    else
    {
      if ( TtmIsEnabled() )
      {
        TtmNotifyConsoleUserPresent(v12, a2);
      }
      else
      {
        DWORD2(v21) = 0;
        v22 = 0LL;
        BYTE4(v20) = 0;
        LOBYTE(v13) = a1;
        v14 = a2;
        LODWORD(v20) = 1;
        DWORD2(v20) = 8;
        *(_QWORD *)&v21 = &v13;
        memset_0(&InputBuffer, 0, 0x60uLL);
        v5 = 0;
        v6 = 0;
        OutputBuffer = 0LL;
        IsStateTransitionBlockingThread = PopIsStateTransitionBlockingThread();
        PopDiagTraceWin32kCalloutStart(5, (__int64)&v19, 1u, 1, (int *)&v12);
        if ( IsStateTransitionBlockingThread
          || (InputBuffer = 21, ZwPowerInformation(PowerInformationInternal, &InputBuffer, 0x60u, &OutputBuffer, 8u) >= 0) )
        {
          v8 = PopInvokeWin32CalloutWithWatchdog(5, &v19, 1, (int *)&v12, OutputBuffer);
          v9 = OutputBuffer;
          v5 = v8;
          if ( OutputBuffer )
          {
            memset_0(&InputBuffer, 0, 0x60uLL);
            InputBuffer = 21;
            v24 = v9;
            v25 = 1;
            ZwPowerInformation(PowerInformationInternal, &InputBuffer, 0x60u, 0LL, 0);
          }
        }
        else
        {
          v6 = 1;
        }
        v18 = &v19;
        v16 = v6;
        v15 = v5;
        if ( PopDiagHandleRegistered && EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_WIN32_INFO_CALLOUT_END) )
        {
          UserData.Reserved = 0;
          v29 = 0;
          v32 = 0;
          UserData.Ptr = (ULONGLONG)&v18;
          v28 = 4;
          v27 = &v15;
          v30 = &v16;
          v31 = 4;
          UserData.Size = 8;
          EtwWrite(PopDiagHandle, &POP_ETW_EVENT_WIN32_INFO_CALLOUT_END, 0LL, 3u, &UserData);
        }
      }
      ActiveConsoleId = v12;
      v10 = 0;
    }
  }
  else
  {
    v10 = 1;
  }
  return PopDiagTraceNotifyConsoleUserPresent(v10, ActiveConsoleId, a1, a2);
}
