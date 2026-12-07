/*
 * XREFs of PowerConnectionEvent
 * Callers:
 *     SetConnectCompletedState
 *     SetConnectedState
 * Callees:
 *     ?ApplyAdaptiveSessionState@@YAXPEAU_PO_ADAPTIVE_SESSION_STATE@@@Z
 *     ?CheckFeature_Servicing_PDCAgentSessions_Enabled@@YAHXZ
 *     ?GetAdaptiveSessionContext@@YAXPEAU_PO_ADAPTIVE_SESSION_CONTEXT@@@Z
 *     ?SendConsoleDisplayWnf@@YAXH@Z
 *     ?SetInputModeWithCrit@@YAXW4_WIN32K_INPUT_MODE@@@Z
 *     ?UpdateLastInputTime@CInputGlobals@@QEAAX_KW4_LINP_SOURCE@@@Z
 *     __security_check_cookie
 *     Feature_AgentSessionsBaseSupport__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     wcsncmp
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall PowerConnectionEvent(__int64 a1, __int64 a2)
{
  int v2; // edi
  __int64 UserSessionState; // rbx
  int v4; // r14d
  int v5; // esi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  char v10; // bl
  char v11; // di
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rdx
  ULONG v18; // r8d
  __int128 *p_InputBuffer; // rdx
  POWER_INFORMATION_LEVEL v20; // ecx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int128 OutputBuffer; // [rsp+48h] [rbp-41h] BYREF
  __int128 InputBuffer; // [rsp+58h] [rbp-31h] BYREF
  __int128 v33; // [rsp+68h] [rbp-21h]
  __int64 v34; // [rsp+78h] [rbp-11h]
  __int128 v35; // [rsp+80h] [rbp-9h] BYREF
  __int128 v36; // [rsp+90h] [rbp+7h] BYREF
  __int128 v37; // [rsp+A0h] [rbp+17h]

  v2 = a1;
  InputBuffer = 0LL;
  v34 = 0LL;
  v33 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  OutputBuffer = 0LL;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v4 = *(_DWORD *)(UserSessionState + 2880);
  v5 = v2 != 0;
  if ( *(_DWORD *)(UserSessionState + 2740) != v5 )
  {
    if ( !(unsigned int)CheckFeature_Servicing_PDCAgentSessions_Enabled()
      && (unsigned int)Feature_AgentSessionsBaseSupport__private_IsEnabledDeviceUsageNoInline()
      && (v8 = W32GetUserSessionState(v7, v6), !wcsncmp((const wchar_t *)(v8 + 51632), L"D8D584DCE21F4BD4B923", 0x20uLL)) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
        || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v10 = 0;
      }
      v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v12 = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v10,
          v11,
          *(void **)(v12 + 56728),
          4u,
          3u,
          0xAu,
          &WPP_73390cd8341e31bae27d24647c3b5092_Traceguids);
      }
    }
    else
    {
      *(_DWORD *)(UserSessionState + 2740) = v5;
      if ( (unsigned int)CheckFeature_Servicing_PDCAgentSessions_Enabled() )
      {
        if ( v2 )
        {
          if ( *(_WORD *)(W32GetUserSessionState(v14, v13) + 56328) )
          {
            v15 = W32GetUserSessionState(v14, v13);
            v14 = 2 - (unsigned int)(wcsncmp((const wchar_t *)(v15 + 51632), L"D8D584DCE21F4BD4B923", 0x20uLL) != 0);
            *(_DWORD *)(UserSessionState + 2744) = v14;
          }
          else
          {
            *(_DWORD *)(UserSessionState + 2744) = 0;
          }
        }
        v16 = W32GetUserSessionState(v14, v13);
        CInputGlobals::UpdateLastInputTime(
          *(unsigned __int64 **)(v16 + 3056),
          (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
         * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
          0xFu);
        *(_QWORD *)&v35 = 98LL;
        *((_QWORD *)&v35 + 1) = (unsigned __int8)v5;
        v36 = 0LL;
        v37 = 0LL;
        HIDWORD(v35) = *(_DWORD *)(UserSessionState + 2744);
        GetAdaptiveSessionContext((struct _PO_ADAPTIVE_SESSION_CONTEXT *)&v36, v17);
        v18 = 48;
        p_InputBuffer = &v35;
        v20 = PowerInformationInternal;
      }
      else
      {
        v21 = W32GetUserSessionState(v14, v13);
        CInputGlobals::UpdateLastInputTime(
          *(unsigned __int64 **)(v21 + 3056),
          (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
         * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
          0xFu);
        InputBuffer = 0LL;
        LOBYTE(InputBuffer) = v2 != 0;
        v33 = 0LL;
        v34 = 0LL;
        BYTE1(InputBuffer) = *(_WORD *)(W32GetUserSessionState(v23, v22) + 56328) == 0;
        GetAdaptiveSessionContext((struct _PO_ADAPTIVE_SESSION_CONTEXT *)((char *)&InputBuffer + 8), v24);
        v18 = 40;
        p_InputBuffer = &InputBuffer;
        v20 = SessionConnectNotification;
      }
      if ( ZwPowerInformation(v20, p_InputBuffer, v18, &OutputBuffer, 0x10u) < 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2238);
      }
      if ( !*(_WORD *)(W32GetUserSessionState(v26, v25) + 56328)
        || *(_WORD *)(W32GetUserSessionState(v28, v27) + 56328) == 0xFFFF
        && !*(_WORD *)(W32GetUserSessionState(0xFFFFLL, v29) + 56624) )
      {
        SendConsoleDisplayWnf(v2 != 0 ? v4 : 0);
      }
      if ( !v2 )
      {
        if ( (_DWORD)OutputBuffer )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2257);
        }
        if ( DWORD2(OutputBuffer) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2258);
        }
        if ( BYTE12(OutputBuffer) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2259);
        }
      }
      ApplyAdaptiveSessionState((struct _PO_ADAPTIVE_SESSION_STATE *)&OutputBuffer, v29);
      if ( v2 && *(_BYTE *)(UserSessionState + 520) )
      {
        SetInputModeWithCrit(0LL, v30);
      }
    }
  }
}
