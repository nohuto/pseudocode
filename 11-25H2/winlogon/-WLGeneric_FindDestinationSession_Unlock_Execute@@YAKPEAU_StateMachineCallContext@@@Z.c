/*
 * XREFs of ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140083F00
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x14000BB90 (-StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4Win.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140032E10 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140034040 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x1400375D0 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x140037CE8 (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x1400380F4 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z @ 0x14003D4E0 (-FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140043C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z @ 0x140056DB0 (-ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z.c)
 *     WPP_SF_dd @ 0x140064B90 (WPP_SF_dd.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     memset_0 @ 0x140067040 (memset_0.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140068FC4 (IsWinStationConnectAndLockDesktopPresent.c)
 *     ?CleanupCredentialContextReg@@YAXXZ @ 0x14009A158 (-CleanupCredentialContextReg@@YAXXZ.c)
 *     ?SetCredentialContextReg@@YAXPEBG@Z @ 0x14009C6C0 (-SetCredentialContextReg@@YAXPEBG@Z.c)
 *     WmsgSendReconnectionUpdateMessage @ 0x1400AAA64 (WmsgSendReconnectionUpdateMessage.c)
 */

__int64 __fastcall WLGeneric_FindDestinationSession_Unlock_Execute(struct _StateMachineCallContext *a1)
{
  int v1; // r15d
  __int64 *v2; // r14
  CUser *v3; // rcx
  ULONG *v4; // rdx
  ULONG v5; // ebx
  unsigned __int16 v6; // dx
  int v7; // r9d
  DWORD LastError; // eax
  int NegotiatePackage; // eax
  CUser *v10; // rcx
  unsigned __int16 v11; // dx
  const void *v12; // rcx
  DWORD v13; // eax
  DWORD v14; // eax
  NTSTATUS v15; // r9d
  __int64 v16; // rdx
  __int64 v17; // rcx
  RPC_STATUS updated; // eax
  CGlobalStore *v19; // rbx
  BOOL IsBoundToConsole; // eax
  int v21; // eax
  DWORD v22; // eax
  NTSTATUS ProtocolStatus; // [rsp+50h] [rbp-188h] BYREF
  int v25; // [rsp+54h] [rbp-184h] BYREF
  DWORD ReturnLength; // [rsp+58h] [rbp-180h] BYREF
  ULONG AuthenticationPackage; // [rsp+5Ch] [rbp-17Ch] BYREF
  ULONG ReturnBufferLength; // [rsp+60h] [rbp-178h] BYREF
  HANDLE LsaHandle; // [rsp+68h] [rbp-170h] BYREF
  PVOID ProtocolReturnBuffer; // [rsp+70h] [rbp-168h] BYREF
  __int128 v31; // [rsp+78h] [rbp-160h] BYREF
  HANDLE TokenHandle; // [rsp+88h] [rbp-150h]
  __int128 v33; // [rsp+90h] [rbp-148h] BYREF
  __int128 v34; // [rsp+A0h] [rbp-138h]
  _BYTE v35[64]; // [rsp+B0h] [rbp-128h]
  _OWORD v36[6]; // [rsp+F0h] [rbp-E8h] BYREF
  _BYTE ProtocolSubmitBuffer[24]; // [rsp+150h] [rbp-88h] BYREF
  int TokenInformation; // [rsp+168h] [rbp-70h] BYREF
  __int128 v39; // [rsp+16Ch] [rbp-6Ch]
  __int128 v40; // [rsp+17Ch] [rbp-5Ch]
  __int128 v41; // [rsp+18Ch] [rbp-4Ch]
  int v42; // [rsp+19Ch] [rbp-3Ch]
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  v1 = 0;
  v2 = (__int64 *)*((_QWORD *)a1 + 1);
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x91u, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
    v3 = WPP_GLOBAL_Control;
  }
  v4 = (ULONG *)v2[2];
  v5 = v4[74];
  if ( v5 == -1 )
  {
    v1 = 87;
    if ( v3 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x1000) != 0 && *((_BYTE *)v3 + 25) >= 2u )
    {
      v6 = 146;
LABEL_10:
      WPP_SF_(*((_QWORD *)v3 + 2), v6, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
      goto LABEL_79;
    }
    goto LABEL_79;
  }
  v7 = v4[96];
  if ( !v7 )
  {
    if ( !WTSConnectSessionW(v5, v4[22], (PWSTR)&pPassword, 0) )
    {
      LastError = GetLastError();
      v1 = LastError;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x93u,
          (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
          LastError);
      }
      goto LABEL_79;
    }
    goto LABEL_17;
  }
  if ( v3 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x1000) != 0 && *((_BYTE *)v3 + 25) >= 4u )
    WPP_SF_d(*((_QWORD *)v3 + 2), 0x94u, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids, v7);
  CSession::ResetAutoLock(v2[2], 2LL, v5);
  if ( IsWinStationConnectAndLockDesktopPresent() )
  {
    v12 = *(const void **)(*v2 + 120);
    if ( v12 )
      SetCredentialContextReg(v12);
    if ( !(unsigned __int8)WinStationConnectAndLockDesktop(0LL, v5) )
    {
      v13 = GetLastError();
      v1 = v13;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x96u,
          (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
          v13);
      }
      CleanupCredentialContextReg();
      goto LABEL_79;
    }
LABEL_17:
    WLEventWrite(&WLDiagEvt_UnlockSuccess_Stop);
    ProtocolStatus = 0;
    AuthenticationPackage = 0;
    ReturnBufferLength = 0;
    ReturnLength = 0;
    ProtocolReturnBuffer = 0LL;
    LsaHandle = 0LL;
    TokenInformation = 0;
    v39 = 0LL;
    v40 = 0LL;
    v41 = 0LL;
    v42 = 0;
    v31 = 0LL;
    TokenHandle = 0LL;
    memset(ProtocolSubmitBuffer, 0, sizeof(ProtocolSubmitBuffer));
    NegotiatePackage = CGlobalStore::GetLsaHandle((CGlobalStore *)*v2, &LsaHandle);
    if ( NegotiatePackage )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_66;
      }
      v11 = 151;
    }
    else
    {
      NegotiatePackage = CGlobalStore::GetNegotiatePackage((CGlobalStore *)*v2, &AuthenticationPackage);
      if ( NegotiatePackage )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_66;
        }
        v11 = 152;
      }
      else
      {
        if ( (unsigned __int8)WinStationQueryInformationW(0LL, v5, 14LL, &v31, 24, &ReturnLength) )
        {
          if ( GetTokenInformation(TokenHandle, TokenStatistics, &TokenInformation, 0x38u, &ReturnLength) )
          {
            *(_DWORD *)ProtocolSubmitBuffer = 1026;
            *(_DWORD *)&ProtocolSubmitBuffer[20] = 4;
            *(_QWORD *)&ProtocolSubmitBuffer[4] = *(_QWORD *)(v2[5] + 128);
            *(_QWORD *)&ProtocolSubmitBuffer[12] = *(_QWORD *)((char *)&v39 + 4);
            v15 = LsaCallAuthenticationPackage(
                    LsaHandle,
                    AuthenticationPackage,
                    ProtocolSubmitBuffer,
                    0x18u,
                    &ProtocolReturnBuffer,
                    &ReturnBufferLength,
                    &ProtocolStatus);
            if ( v15 < 0 || ProtocolStatus < 0 )
            {
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x9Bu,
                  (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
                  v15);
              }
            }
            else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                   && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                   && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x9Cu,
                (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
            }
          }
          else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                 && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v14 = GetLastError();
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x9Au,
              (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
              v14);
          }
          CloseHandle(TokenHandle);
          goto LABEL_66;
        }
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
LABEL_66:
          LODWORD(v33) = 0;
          memset_0((char *)&v33 + 4, 0, 0x5CuLL);
          v25 = 0;
          v16 = v2[5];
          v17 = *(_QWORD *)(v16 + 240);
          *(_QWORD *)&v33 = *(_QWORD *)(v17 + 16);
          *((_QWORD *)&v33 + 1) = *(_QWORD *)(v17 + 32);
          v34 = *(_OWORD *)(v17 + 40);
          *(_DWORD *)&v35[56] = *(_DWORD *)(v17 + 152);
          *(_QWORD *)v35 = *(_QWORD *)(v16 + 252);
          *(_OWORD *)&v35[8] = *(_OWORD *)(v16 + 176);
          *(_OWORD *)&v35[24] = *(_OWORD *)(v16 + 192);
          *(_OWORD *)&v35[40] = *(_OWORD *)(v16 + 208);
          v36[0] = v33;
          v36[1] = v34;
          v36[2] = *(_OWORD *)v35;
          v36[3] = *(_OWORD *)&v35[16];
          v36[4] = *(_OWORD *)&v35[32];
          v36[5] = *(_OWORD *)&v35[48];
          updated = WmsgSendReconnectionUpdateMessage(v5, v36, &v25);
          if ( updated )
            v25 = I_RpcMapWin32Status(updated);
          if ( v25 >= 0 )
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x9Eu,
                (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
            }
          }
          else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                 && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x9Du,
              (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
              v25);
          }
          v19 = (CGlobalStore *)*v2;
          IsBoundToConsole = CSession::IsBoundToConsole((CSession *)v2[2]);
          v21 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(
                  (RTL_SRWLOCK *)v19,
                  *(_DWORD *)(v2[2] + 88),
                  1,
                  1,
                  !IsBoundToConsole,
                  0,
                  0,
                  0,
                  0);
          if ( v21 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xF1B,
              (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\logon.cxx",
              (const char *)(unsigned int)v21);
          goto LABEL_79;
        }
        NegotiatePackage = GetLastError();
        v10 = WPP_GLOBAL_Control;
        v11 = 153;
      }
    }
    WPP_SF_d(*((_QWORD *)v10 + 2), v11, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids, NegotiatePackage);
    goto LABEL_66;
  }
  v1 = 5;
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v6 = 149;
    goto LABEL_10;
  }
LABEL_79:
  if ( v1 )
  {
    if ( !WTSDisconnectSession(0LL, 0xFFFFFFFF, 0) )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v22 = GetLastError();
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x9Fu,
          (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
          v22);
      }
      *(_DWORD *)(v2[1] + 92) = 0;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xA0u, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
      }
    }
    WLEventWrite(&WLDiagEvt_UnlockFailure_Stop);
  }
  CGlobalStore::FreeCredentialContext(*v2, 0);
  return WlStateMachineSetSignal(0, 0LL);
}
