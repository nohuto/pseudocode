/*
 * XREFs of ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$WluiRequestCredentials@W4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEAW4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?WluiFreeMemory@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?WluiFreeMemory@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?IsUserManagerServiceAvailable@@YAHXZ
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z
 *     ?SetWebDialogUri@CGlobalStore@@QEAAKPEBG@Z
 *     ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAJW4WinLogonActivityType@@@Z
 *     ?ToResetTimeout@@YAKXZ
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     __security_check_cookie
 *     IsWinLogonExtPresent
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 *     SignalManagerSetSignal
 *     UHHeapFree
 *     WluiRequestCredentials
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_dd
 *     WPP_SF_Dllll
 *     WPP_SF_lll
 *     WPP_SF_S
 */

__int64 __fastcall WLGeneric_Request_Unlock_Credz_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // r14
  int v3; // r15d
  char v4; // r12
  int v5; // eax
  int v6; // r15d
  int v7; // edi
  CMachine *v8; // rcx
  int v9; // eax
  __int64 v10; // rdi
  bool v11; // zf
  int v12; // eax
  int LogonDialogTimeout; // eax
  __int64 v14; // r8
  void *v15; // rdi
  __int64 v16; // rbx
  CUser *v17; // rcx
  unsigned __int16 v18; // dx
  HANDLE ProcessHeap; // rax
  char *v20; // rax
  NTSTATUS v21; // eax
  HANDLE v22; // rax
  unsigned int v23; // ebx
  void *v24; // rdi
  __int64 v25; // rsi
  CUser *v26; // rcx
  unsigned __int16 v27; // dx
  HANDLE v28; // rax
  char *v29; // rax
  NTSTATUS v30; // eax
  HANDLE v31; // rax
  __int64 v32; // rdx
  ULONG v33; // edi
  CUser *v34; // rcx
  unsigned int v35; // edi
  void *v36; // rdi
  HANDLE v37; // rax
  unsigned int v38; // eax
  HANDLE *v39; // rdi
  const char *v40; // r9
  int v41; // eax
  unsigned int v42; // eax
  int started; // eax
  ULONG OutputBufferLength[2]; // [rsp+20h] [rbp-248h]
  __int64 v46; // [rsp+28h] [rbp-240h]
  __int64 v47; // [rsp+30h] [rbp-238h]
  __int64 v48; // [rsp+38h] [rbp-230h]
  __int64 v49; // [rsp+40h] [rbp-228h] BYREF
  __int64 v50; // [rsp+48h] [rbp-220h] BYREF
  unsigned __int16 *v51; // [rsp+50h] [rbp-218h] BYREF
  void *v52; // [rsp+58h] [rbp-210h] BYREF
  unsigned int v53; // [rsp+60h] [rbp-208h] BYREF
  int v54; // [rsp+64h] [rbp-204h] BYREF
  __int128 v55; // [rsp+68h] [rbp-200h] BYREF
  LPVOID lpMem; // [rsp+78h] [rbp-1F0h]
  int v57; // [rsp+80h] [rbp-1E8h] BYREF
  unsigned int v58; // [rsp+84h] [rbp-1E4h]
  int v59; // [rsp+88h] [rbp-1E0h]
  char *v60; // [rsp+90h] [rbp-1D8h]
  char *v61; // [rsp+98h] [rbp-1D0h]
  __int64 v62; // [rsp+A0h] [rbp-1C8h]
  __int64 v63; // [rsp+A8h] [rbp-1C0h]
  __int128 InputBuffer; // [rsp+B0h] [rbp-1B8h] BYREF
  __int128 v65; // [rsp+C0h] [rbp-1A8h]
  __int128 v66; // [rsp+D0h] [rbp-198h] BYREF
  __int128 v67; // [rsp+E0h] [rbp-188h]
  __int128 v68; // [rsp+F0h] [rbp-178h] BYREF
  __int64 v69; // [rsp+100h] [rbp-168h]
  _OSVERSIONINFOW VersionInformation; // [rsp+110h] [rbp-158h] BYREF
  char v71; // [rsp+22Ah] [rbp-3Eh]
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v2 = *((_QWORD *)a1 + 1);
  v3 = 0;
  HIDWORD(v49) = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v51);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v52);
  v4 = 0;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x30u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
  }
  v55 = 0LL;
  lpMem = 0LL;
  if ( (unsigned int)IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v2) )
  {
    v3 = 1;
    LODWORD(v50) = 1;
  }
  else if ( g_fNeedLockIgnoreEvent && !byte_1400E3CF1 )
  {
    WLEventWrite(&WLDiagEvt_LockIgnore_Stop);
  }
  g_fNeedLockIgnoreEvent = 0;
  byte_1400E3CF1 = 0;
  v5 = *(_DWORD *)(v2 + 52);
  if ( v5 == -1073741276 || v5 == -1073741714 && *(_DWORD *)(v2 + 56) == -1073741711 )
  {
    v3 |= 2u;
    LODWORD(v50) = v3;
  }
  v6 = v3 | 0x10;
  LODWORD(v50) = v6;
  v7 = *(_DWORD *)(*(_QWORD *)(v2 + 32) + 528LL);
  v59 = v7;
  if ( (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() )
  {
    if ( (unsigned int)(v7 - 1) > 1 )
    {
      goto LABEL_32;
    }
  }
  else
  {
    v53 = 0;
    memset_0(&VersionInformation, 0, 0x11CuLL);
    CMachine::RegQueryDWORD(
      v8,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      L"DisableBackButton",
      0,
      (BYTE *)&v53);
    VersionInformation.dwOSVersionInfoSize = 284;
    if ( !v53
      || !GetVersionExW(&VersionInformation)
      || v71 != 1
      || (*(_DWORD *)(*(_QWORD *)(v2 + 16) + 148LL) == 1 || !IsWinLogonExtPresent() ? (v9 = 1) : (v9 = 0),
          v9
       || !IsUserManagerServiceAvailable()
       || (v10 = *(_QWORD *)(v2 + 16), RtlGetActiveConsoleId() != *(_DWORD *)(v10 + 88))
       || (unsigned int)CMachine::GetMachinePolicy(*(CMachine **)(v2 + 8), L"HideFastUserSwitching", 0)
       || (v11 = (unsigned int)CMachine::GetMachinePolicy(*(CMachine **)(v2 + 8), L"DontDisplayLastUserName", 0) == 0,
           v12 = 1,
           !v11)) )
    {
      v12 = 0;
    }
    if ( !v12 )
    {
      goto LABEL_32;
    }
  }
  v6 |= 8u;
  LODWORD(v50) = v6;
LABEL_32:
  *((_DWORD *)a1 + 6) = 1;
  while ( 1 )
  {
    *(_QWORD *)&v65 = 0LL;
    LogonDialogTimeout = CSession::GetLogonDialogTimeout(*(CSession **)(v2 + 16), (struct _WLSM_GLOBAL_CONTEXT *)v2, 0);
    v68 = 0LL;
    v69 = v65;
    ToSetTimeout(LogonDialogTimeout, (__int64)&v68);
    InputBuffer = 0LL;
    v65 = 0LL;
    v15 = 0LL;
    v60 = 0LL;
    v62 = 0LL;
    v16 = *(_QWORD *)(v2 + 16);
    if ( !v16 )
    {
      goto LABEL_50;
    }
    if ( RtlGetActiveConsoleId() == *(_DWORD *)(v16 + 88) )
    {
      v62 = 60LL;
      ProcessHeap = GetProcessHeap();
      v20 = (char *)HeapAlloc(ProcessHeap, 8u, 0x3CuLL);
      v15 = v20;
      v60 = v20;
      if ( v20 )
      {
        *(_DWORD *)v20 = 1;
        *((_DWORD *)v20 + 1) = 60;
        *((_DWORD *)v20 + 2) = 1;
        *(_OWORD *)(v20 + 12) = *(_OWORD *)L"WluiRequestCredentials";
        *(_OWORD *)(v20 + 28) = *(_OWORD *)L"estCredentials";
        *(_QWORD *)(v20 + 44) = *(_QWORD *)L"ntials";
        *((_DWORD *)v20 + 13) = *(_DWORD *)L"ls";
        *((_WORD *)v20 + 28) = 0;
        DWORD2(v65) = 17;
        *(_QWORD *)&InputBuffer = v20;
        *((_QWORD *)&InputBuffer + 1) = 60LL;
        v21 = NtPowerInformation(UpdateBlackBoxRecorder, &InputBuffer, 0x20u, 0LL, 0);
        if ( v21 < 0
          && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x9Au,
            (__int64)&WPP_932ba2c18fdb30d97cb25d59969001c0_Traceguids,
            v21);
        }
      }
      else
      {
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v18 = 153;
          goto LABEL_39;
        }
      }
    }
    else
    {
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v18 = 152;
LABEL_39:
        WPP_SF_(*((_QWORD *)v17 + 2), v18, (__int64)&WPP_932ba2c18fdb30d97cb25d59969001c0_Traceguids);
      }
    }
LABEL_50:
    if ( v15 )
    {
      v22 = GetProcessHeap();
      HeapFree(v22, 0, v15);
      v60 = 0LL;
    }
    if ( v52 )
    {
      wil::details::close_invoke_helper<1,void (*)(void *),&void WluiFreeMemory(void *),unsigned short *>::close_reset(v52);
    }
    v52 = 0LL;
    if ( v51 )
    {
      wil::details::close_invoke_helper<1,void (*)(void *),&void WluiFreeMemory(void *),unsigned short *>::close_reset(v51);
    }
    v51 = 0LL;
    v23 = WluiRequestCredentials(
            1,
            v6,
            v14,
            *(_QWORD *)(*(_QWORD *)v2 + 128LL),
            (__int64)&v55,
            (_DWORD *)&v49 + 1,
            &v51,
            &v52);
    LODWORD(v49) = v23;
    v66 = 0LL;
    v67 = 0LL;
    v24 = 0LL;
    v61 = 0LL;
    v63 = 0LL;
    v25 = *(_QWORD *)(v2 + 16);
    if ( !v25 )
    {
      goto LABEL_73;
    }
    if ( RtlGetActiveConsoleId() == *(_DWORD *)(v25 + 88) )
    {
      v63 = 60LL;
      v28 = GetProcessHeap();
      v29 = (char *)HeapAlloc(v28, 8u, 0x3CuLL);
      v24 = v29;
      v61 = v29;
      if ( v29 )
      {
        *(_DWORD *)v29 = 1;
        *(_QWORD *)(v29 + 4) = 60LL;
        *(_OWORD *)(v29 + 12) = *(_OWORD *)L"WluiRequestCredentials";
        *(_OWORD *)(v29 + 28) = *(_OWORD *)L"estCredentials";
        *(_QWORD *)(v29 + 44) = *(_QWORD *)L"ntials";
        *((_DWORD *)v29 + 13) = *(_DWORD *)L"ls";
        *((_WORD *)v29 + 28) = 0;
        DWORD2(v67) = 17;
        *(_QWORD *)&v66 = v29;
        *((_QWORD *)&v66 + 1) = 60LL;
        v30 = NtPowerInformation(UpdateBlackBoxRecorder, &v66, 0x20u, 0LL, 0);
        if ( v30 >= 0 )
        {
          goto LABEL_73;
        }
        v26 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x9Au,
            (__int64)&WPP_932ba2c18fdb30d97cb25d59969001c0_Traceguids,
            v30);
          goto LABEL_73;
        }
      }
      else
      {
        v26 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v27 = 153;
          goto LABEL_62;
        }
      }
    }
    else
    {
      v26 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v27 = 152;
LABEL_62:
        WPP_SF_(*((_QWORD *)v26 + 2), v27, (__int64)&WPP_932ba2c18fdb30d97cb25d59969001c0_Traceguids);
LABEL_73:
        v26 = WPP_GLOBAL_Control;
      }
    }
    if ( v24 )
    {
      v31 = GetProcessHeap();
      HeapFree(v31, 0, v24);
      v61 = 0LL;
      v26 = WPP_GLOBAL_Control;
    }
    if ( v26 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v26 + 28) & 1) != 0 && *((_BYTE *)v26 + 25) >= 4u )
    {
      if ( lpMem || (v32 = 1LL, DWORD2(v55)) )
      {
        v32 = 0LL;
      }
      LODWORD(v48) = v52 == 0LL;
      LODWORD(v47) = v51 == 0LL;
      LODWORD(v46) = v32;
      OutputBufferLength[0] = HIDWORD(v49) != 0;
      WPP_SF_Dllll(*((_QWORD *)v26 + 2), v32, v51 == 0LL, v23, *(_QWORD *)OutputBufferLength, v46, v47, v48, v49, v50);
    }
    v57 = 1;
    WinlogonProvider::WluiRequestCredentials<enum _WLUI_REQUEST_REASON,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
      &v57,
      (int *)&v50,
      (int *)&v49);
    ToResetTimeout();
    if ( v23 )
    {
      goto LABEL_126;
    }
    if ( !HIDWORD(v49) )
    {
      break;
    }
    v54 = 1;
    if ( lpMem || DWORD2(v55) )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    if ( v51 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    if ( v52 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x32u,
        (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids,
        SHIDWORD(v49));
    }
    HIDWORD(v49) |= 0x10000u;
    v33 = HandlePowerRequestFromLogonUI(v2, SHIDWORD(v49), 1, &v54);
    LODWORD(v49) = v33;
    if ( !v33 )
    {
      goto LABEL_101;
    }
    v34 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      OutputBufferLength[0] = v33;
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x33u,
        (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids,
        SHIDWORD(v49),
        *(_QWORD *)OutputBufferLength);
LABEL_101:
      v34 = WPP_GLOBAL_Control;
    }
    if ( v33 || v54 )
    {
      v23 = 1223;
      LODWORD(v49) = 1223;
      goto LABEL_127;
    }
    v35 = 0;
    v58 = 0;
    while ( v35 < 0x19 )
    {
      if ( !*((_DWORD *)a1 + 6) )
      {
        v23 = 995;
        LODWORD(v49) = 995;
        goto LABEL_127;
      }
      Sleep(0x12Cu);
      v58 = ++v35;
      v34 = WPP_GLOBAL_Control;
    }
  }
  if ( lpMem && DWORD2(v55) )
  {
    if ( v51 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      LODWORD(v46) = ((unsigned int)v55 >> 3) & 1;
      OutputBufferLength[0] = ((unsigned int)v55 >> 2) & 1;
      WPP_SF_lll(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x34u,
        (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids,
        v55,
        *(_QWORD *)OutputBufferLength,
        v46);
    }
    v23 = CGlobalStore::SetCredentials(*(HANDLE **)v2, (struct _CRED_PROV_CREDENTIAL *)&v55);
    LODWORD(v49) = v23;
    memset(lpMem, 0, DWORD2(v55));
    v36 = lpMem;
    v37 = GetProcessHeap();
    HeapFree(v37, 0, v36);
    v4 = 1;
    if ( v52 )
    {
      v38 = CGlobalStore::SetCredentialContext(*(_QWORD *)v2, v52, 0);
      goto LABEL_125;
    }
  }
  else if ( v51 )
  {
    if ( (unsigned int)(v59 - 1) <= 1 )
    {
      v38 = CGlobalStore::SetWebDialogUri(*(CGlobalStore **)v2, v51);
LABEL_125:
      LODWORD(v49) = v38;
      v23 = v38;
    }
    else
    {
      v23 = 13;
      LODWORD(v49) = 13;
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
  }
LABEL_126:
  v34 = WPP_GLOBAL_Control;
LABEL_127:
  v39 = *(HANDLE **)v2;
  v40 = *(const char **)(*(_QWORD *)v2 + 128LL);
  if ( v40 )
  {
    if ( v34 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v34 + 28) & 4) != 0 && *((_BYTE *)v34 + 25) >= 4u )
    {
      WPP_SF_S(*((_QWORD *)v34 + 2), 0x1Bu, (__int64)&WPP_bba41b86eff236b897a2824d2759dac3_Traceguids, v40);
    }
    UHHeapFree(v39 + 16);
    v39[16] = 0LL;
    v34 = WPP_GLOBAL_Control;
  }
  v41 = *(_DWORD *)(v2 + 52);
  if ( v41 == -1073741276 || v41 == -1073741714 && *(_DWORD *)(v2 + 56) == -1073741711 )
  {
    *(_DWORD *)(v2 + 56) = 0;
    v34 = WPP_GLOBAL_Control;
  }
  switch ( v23 )
  {
    case 0xDu:
      goto LABEL_150;
    case 0u:
      if ( !v4 )
      {
        v42 = WlStateMachineSetSignal(0x27u, 0LL);
        goto LABEL_152;
      }
      v23 = WlStateMachineSetSignal(0x25u, 0LL);
      started = CGlobalStore::StartGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)v2, 1);
      if ( started < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1471LL,
          (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\lock.cxx",
          (const char *)(unsigned int)started);
      }
      break;
    case 0x3E3u:
      break;
    case 0x4C7u:
LABEL_150:
      v23 = 13;
      if ( ::lpMem )
      {
        v42 = SignalManagerSetSignal(
                *(PRTL_CRITICAL_SECTION *)::lpMem,
                0x26u,
                *(_QWORD *)(*((_QWORD *)::lpMem + 4) + 304LL),
                0LL);
        goto LABEL_152;
      }
      break;
    default:
      if ( v34 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v34 + 7) & 0x4000) != 0 && *((_BYTE *)v34 + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)v34 + 2), 0x35u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids, v23);
      }
      v42 = WlStateMachineSetSignal(0x26u, 0LL);
LABEL_152:
      v23 = v42;
      break;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v52);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v51);
  return v23;
}
