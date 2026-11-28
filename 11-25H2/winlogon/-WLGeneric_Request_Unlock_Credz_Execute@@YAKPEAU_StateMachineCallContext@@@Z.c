/*
 * XREFs of ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140018180
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x140011B80 (WPP_SF_S.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x140014160 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?IsUserManagerServiceAvailable@@YAHXZ @ 0x1400142B0 (-IsUserManagerServiceAvailable@@YAHXZ.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x1400148E0 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x14001503C (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAJW4WinLogonActivityType@@@Z @ 0x140015A00 (-StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAJW4WinLogonActivityType@@@Z.c)
 *     SignalManagerSetSignal @ 0x140016B10 (SignalManagerSetSignal.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140017AE0 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z @ 0x140017CD0 (-GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140017E20 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140018040 (-ToResetTimeout@@YAKXZ.c)
 *     ??$WluiRequestCredentials@W4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEAW4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140018D0C (--$WluiRequestCredentials@W4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvide.c)
 *     WluiRequestCredentials @ 0x140018DE8 (WluiRequestCredentials.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14001A0D8 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?WluiFreeMemory@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14001A0E8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-WluiFreeMemory@@YAX0@ZU-.c)
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x14001A2B0 (-SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x14001A7A4 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z.c)
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140032E10 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140034040 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140043C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_dd @ 0x140064B90 (WPP_SF_dd.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x140065370 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     memset_0 @ 0x140067040 (memset_0.c)
 *     IsWinLogonExtPresent @ 0x140067DD4 (IsWinLogonExtPresent.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?WluiFreeMemory@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1400737F4 (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-WluiFreeMemory@@YAX0@ZPEAG@details@wil@@SAXPE.c)
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z @ 0x140075394 (-SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z.c)
 *     ?SetWebDialogUri@CGlobalStore@@QEAAKPEBG@Z @ 0x1400756FC (-SetWebDialogUri@CGlobalStore@@QEAAKPEBG@Z.c)
 *     WPP_SF_Dllll @ 0x14007AFA8 (WPP_SF_Dllll.c)
 *     WPP_SF_lll @ 0x14007B028 (WPP_SF_lll.c)
 */

__int64 __fastcall WLGeneric_Request_Unlock_Credz_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v2; // r14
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
  unsigned int LogonDialogTimeout; // eax
  int v14; // r8d
  void *v15; // rdi
  __int64 v16; // rbx
  CUser *v17; // rcx
  __int64 v18; // rdx
  HANDLE ProcessHeap; // rax
  char *v20; // rax
  NTSTATUS v21; // eax
  HANDLE v22; // rax
  unsigned int v23; // ebx
  void *v24; // rdi
  __int64 v25; // rsi
  CUser *v26; // rcx
  __int64 v27; // rdx
  HANDLE v28; // rax
  char *v29; // rax
  NTSTATUS v30; // eax
  HANDLE v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rdx
  int v34; // edi
  CUser *v35; // rcx
  unsigned int v36; // edi
  void *v37; // rdi
  HANDLE v38; // rax
  unsigned int v39; // eax
  CGlobalStore *v40; // rdi
  const char *v41; // r9
  int v42; // eax
  unsigned int v43; // eax
  int started; // eax
  int OutputBufferLength; // [rsp+20h] [rbp-248h]
  int v47; // [rsp+40h] [rbp-228h] BYREF
  unsigned int v48; // [rsp+44h] [rbp-224h] BYREF
  int v49; // [rsp+48h] [rbp-220h] BYREF
  unsigned __int16 *v50; // [rsp+50h] [rbp-218h] BYREF
  void *v51; // [rsp+58h] [rbp-210h] BYREF
  unsigned int v52; // [rsp+60h] [rbp-208h] BYREF
  int v53; // [rsp+64h] [rbp-204h] BYREF
  __int128 v54; // [rsp+68h] [rbp-200h] BYREF
  LPVOID lpMem; // [rsp+78h] [rbp-1F0h]
  int v56; // [rsp+80h] [rbp-1E8h] BYREF
  unsigned int v57; // [rsp+84h] [rbp-1E4h]
  int v58; // [rsp+88h] [rbp-1E0h]
  char *v59; // [rsp+90h] [rbp-1D8h]
  char *v60; // [rsp+98h] [rbp-1D0h]
  __int64 v61; // [rsp+A0h] [rbp-1C8h]
  __int64 v62; // [rsp+A8h] [rbp-1C0h]
  __int128 InputBuffer; // [rsp+B0h] [rbp-1B8h] BYREF
  __int128 v64; // [rsp+C0h] [rbp-1A8h]
  __int128 v65; // [rsp+D0h] [rbp-198h] BYREF
  __int128 v66; // [rsp+E0h] [rbp-188h]
  __int128 v67; // [rsp+F0h] [rbp-178h] BYREF
  __int64 v68; // [rsp+100h] [rbp-168h]
  _OSVERSIONINFOW VersionInformation; // [rsp+110h] [rbp-158h] BYREF
  char v70; // [rsp+22Ah] [rbp-3Eh]
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v2 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v3 = 0;
  v48 = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v50);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v51);
  v4 = 0;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 48LL, &WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
  }
  v54 = 0LL;
  lpMem = 0LL;
  if ( (unsigned int)IsSASRequired(v2) )
  {
    v3 = 1;
    v49 = 1;
  }
  else if ( g_fNeedLockIgnoreEvent && !byte_1400E3D49 )
  {
    WLEventWrite(&WLDiagEvt_LockIgnore_Stop);
  }
  g_fNeedLockIgnoreEvent = 0;
  byte_1400E3D49 = 0;
  v5 = *((_DWORD *)v2 + 13);
  if ( v5 == -1073741276 || v5 == -1073741714 && *((_DWORD *)v2 + 14) == -1073741711 )
  {
    v3 |= 2u;
    v49 = v3;
  }
  v6 = v3 | 0x10;
  v49 = v6;
  v7 = *(_DWORD *)(*((_QWORD *)v2 + 4) + 528LL);
  v58 = v7;
  if ( (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() )
  {
    if ( (unsigned int)(v7 - 1) > 1 )
      goto LABEL_32;
  }
  else
  {
    v52 = 0;
    memset_0(&VersionInformation, 0, 0x11CuLL);
    CMachine::RegQueryDWORD(
      v8,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      (const WCHAR *)L"DisableBackButton",
      0,
      (BYTE *)&v52);
    VersionInformation.dwOSVersionInfoSize = 284;
    if ( !v52
      || !GetVersionExW(&VersionInformation)
      || v70 != 1
      || (*(_DWORD *)(*((_QWORD *)v2 + 2) + 148LL) == 1 || !(unsigned __int8)IsWinLogonExtPresent()
        ? (v9 = 1)
        : (v9 = 0),
          v9
       || !IsUserManagerServiceAvailable()
       || (v10 = *((_QWORD *)v2 + 2), RtlGetActiveConsoleId() != *(_DWORD *)(v10 + 88))
       || (unsigned int)CMachine::GetMachinePolicy(*((CMachine **)v2 + 1), (const WCHAR *)L"HideFastUserSwitching", 0)
       || (v11 = (unsigned int)CMachine::GetMachinePolicy(
                                 *((CMachine **)v2 + 1),
                                 (const WCHAR *)L"DontDisplayLastUserName",
                                 0) == 0,
           v12 = 1,
           !v11)) )
    {
      v12 = 0;
    }
    if ( !v12 )
      goto LABEL_32;
  }
  v6 |= 8u;
  v49 = v6;
LABEL_32:
  *((_DWORD *)a1 + 6) = 1;
  while ( 1 )
  {
    *(_QWORD *)&v64 = 0LL;
    LogonDialogTimeout = CSession::GetLogonDialogTimeout(*((CSession **)v2 + 2), v2, 0);
    v67 = 0LL;
    v68 = v64;
    ToSetTimeout(LogonDialogTimeout, (__int64)&v67);
    InputBuffer = 0LL;
    v64 = 0LL;
    v15 = 0LL;
    v59 = 0LL;
    v61 = 0LL;
    v16 = *((_QWORD *)v2 + 2);
    if ( !v16 )
      goto LABEL_50;
    if ( RtlGetActiveConsoleId() == *(_DWORD *)(v16 + 88) )
    {
      v61 = 60LL;
      ProcessHeap = GetProcessHeap();
      v20 = (char *)HeapAlloc(ProcessHeap, 8u, 0x3CuLL);
      v15 = v20;
      v59 = v20;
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
        DWORD2(v64) = 17;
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
            (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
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
          v18 = 153LL;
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
        v18 = 152LL;
LABEL_39:
        WPP_SF_(*((_QWORD *)v17 + 2), v18, &WPP_8db7074c3a363144fa3225136116bd81_Traceguids);
      }
    }
LABEL_50:
    if ( v15 )
    {
      v22 = GetProcessHeap();
      HeapFree(v22, 0, v15);
      v59 = 0LL;
    }
    if ( v51 )
      wil::details::close_invoke_helper<1,void (*)(void *),&void WluiFreeMemory(void *),unsigned short *>::close_reset(v51);
    v51 = 0LL;
    if ( v50 )
      wil::details::close_invoke_helper<1,void (*)(void *),&void WluiFreeMemory(void *),unsigned short *>::close_reset(v50);
    v50 = 0LL;
    v23 = WluiRequestCredentials(
            1,
            v6,
            v14,
            *(_QWORD *)(*(_QWORD *)v2 + 128LL),
            (__int64)&v54,
            (__int64)&v48,
            (__int64)&v50,
            (__int64)&v51);
    v47 = v23;
    v65 = 0LL;
    v66 = 0LL;
    v24 = 0LL;
    v60 = 0LL;
    v62 = 0LL;
    v25 = *((_QWORD *)v2 + 2);
    if ( !v25 )
      goto LABEL_73;
    if ( RtlGetActiveConsoleId() == *(_DWORD *)(v25 + 88) )
    {
      v62 = 60LL;
      v28 = GetProcessHeap();
      v29 = (char *)HeapAlloc(v28, 8u, 0x3CuLL);
      v24 = v29;
      v60 = v29;
      if ( v29 )
      {
        *(_DWORD *)v29 = 1;
        *(_QWORD *)(v29 + 4) = 60LL;
        *(_OWORD *)(v29 + 12) = *(_OWORD *)L"WluiRequestCredentials";
        *(_OWORD *)(v29 + 28) = *(_OWORD *)L"estCredentials";
        *(_QWORD *)(v29 + 44) = *(_QWORD *)L"ntials";
        *((_DWORD *)v29 + 13) = *(_DWORD *)L"ls";
        *((_WORD *)v29 + 28) = 0;
        DWORD2(v66) = 17;
        *(_QWORD *)&v65 = v29;
        *((_QWORD *)&v65 + 1) = 60LL;
        v30 = NtPowerInformation(UpdateBlackBoxRecorder, &v65, 0x20u, 0LL, 0);
        if ( v30 >= 0 )
          goto LABEL_73;
        v26 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x9Au,
            (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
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
          v27 = 153LL;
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
        v27 = 152LL;
LABEL_62:
        WPP_SF_(*((_QWORD *)v26 + 2), v27, &WPP_8db7074c3a363144fa3225136116bd81_Traceguids);
LABEL_73:
        v26 = WPP_GLOBAL_Control;
      }
    }
    if ( v24 )
    {
      v31 = GetProcessHeap();
      HeapFree(v31, 0, v24);
      v60 = 0LL;
      v26 = WPP_GLOBAL_Control;
    }
    if ( v26 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v26 + 28) & 1) != 0 && *((_BYTE *)v26 + 25) >= 4u )
    {
      if ( lpMem || (v32 = 1LL, DWORD2(v54)) )
        v32 = 0LL;
      OutputBufferLength = v48 != 0;
      WPP_SF_Dllll(*((_QWORD *)v26 + 2), v32, v50 == 0LL, v23);
    }
    v56 = 1;
    WinlogonProvider::WluiRequestCredentials<enum _WLUI_REQUEST_REASON,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
      &v56,
      &v49,
      &v47);
    ToResetTimeout();
    if ( v23 )
      goto LABEL_126;
    if ( !v48 )
      break;
    v53 = 1;
    if ( lpMem || DWORD2(v54) )
      MicrosoftTelemetryAssertTriggeredNoArgs();
    if ( v50 )
      MicrosoftTelemetryAssertTriggeredNoArgs();
    if ( v51 )
      MicrosoftTelemetryAssertTriggeredNoArgs();
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x32u,
        (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids,
        v48);
    }
    v33 = v48;
    v48 |= 0x10000u;
    LODWORD(v33) = v48;
    v34 = HandlePowerRequestFromLogonUI(v2, v33, 1LL, &v53);
    v47 = v34;
    if ( !v34 )
      goto LABEL_101;
    v35 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      OutputBufferLength = v34;
      WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 51LL, &WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids, v48);
LABEL_101:
      v35 = WPP_GLOBAL_Control;
    }
    if ( v34 || v53 )
    {
      v23 = 1223;
      v47 = 1223;
      goto LABEL_127;
    }
    v36 = 0;
    v57 = 0;
    while ( v36 < 0x19 )
    {
      if ( !*((_DWORD *)a1 + 6) )
      {
        v23 = 995;
        v47 = 995;
        goto LABEL_127;
      }
      Sleep(0x12Cu);
      v57 = ++v36;
      v35 = WPP_GLOBAL_Control;
    }
  }
  if ( lpMem && DWORD2(v54) )
  {
    if ( v50 )
      MicrosoftTelemetryAssertTriggeredNoArgs();
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      OutputBufferLength = ((unsigned int)v54 >> 2) & 1;
      WPP_SF_lll(*((_QWORD *)WPP_GLOBAL_Control + 2), 52LL, &WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
    }
    v23 = CGlobalStore::SetCredentials(*(CGlobalStore **)v2, (struct _CRED_PROV_CREDENTIAL *)&v54);
    v47 = v23;
    memset(lpMem, 0, DWORD2(v54));
    v37 = lpMem;
    v38 = GetProcessHeap();
    HeapFree(v38, 0, v37);
    v4 = 1;
    if ( v51 )
    {
      v39 = CGlobalStore::SetCredentialContext(*(_QWORD *)v2, v51, 0LL);
      goto LABEL_125;
    }
  }
  else if ( v50 )
  {
    if ( (unsigned int)(v58 - 1) <= 1 )
    {
      v39 = CGlobalStore::SetWebDialogUri(*(CGlobalStore **)v2, v50);
LABEL_125:
      v47 = v39;
      v23 = v39;
    }
    else
    {
      v23 = 13;
      v47 = 13;
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
  }
LABEL_126:
  v35 = WPP_GLOBAL_Control;
LABEL_127:
  v40 = *(CGlobalStore **)v2;
  v41 = *(const char **)(*(_QWORD *)v2 + 128LL);
  if ( v41 )
  {
    if ( v35 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v35 + 28) & 4) != 0 && *((_BYTE *)v35 + 25) >= 4u )
      WPP_SF_S(*((_QWORD *)v35 + 2), 0x1Bu, (__int64)&WPP_bba41b86eff236b897a2824d2759dac3_Traceguids, v41);
    UHHeapFree((char *)v40 + 128);
    *((_QWORD *)v40 + 16) = 0LL;
    v35 = WPP_GLOBAL_Control;
  }
  v42 = *((_DWORD *)v2 + 13);
  if ( v42 == -1073741276 || v42 == -1073741714 && *((_DWORD *)v2 + 14) == -1073741711 )
  {
    *((_DWORD *)v2 + 14) = 0;
    v35 = WPP_GLOBAL_Control;
  }
  switch ( v23 )
  {
    case 0xDu:
      goto LABEL_150;
    case 0u:
      if ( !v4 )
      {
        v43 = WlStateMachineSetSignal(0x27u, 0LL);
        goto LABEL_152;
      }
      v23 = WlStateMachineSetSignal(0x25u, 0LL);
      started = CGlobalStore::StartGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)v2, 1);
      if ( started < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x5BF,
          (unsigned int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\lock.cxx",
          (const char *)(unsigned int)started,
          OutputBufferLength);
      break;
    case 0x3E3u:
      break;
    case 0x4C7u:
LABEL_150:
      v23 = 13;
      if ( ::lpMem )
      {
        v43 = SignalManagerSetSignal(
                *(PRTL_CRITICAL_SECTION *)::lpMem,
                0x26u,
                *(_QWORD *)(*((_QWORD *)::lpMem + 4) + 304LL),
                0LL);
        goto LABEL_152;
      }
      break;
    default:
      if ( v35 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v35 + 7) & 0x4000) != 0 && *((_BYTE *)v35 + 25) >= 2u )
        WPP_SF_d(*((_QWORD *)v35 + 2), 0x35u, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids, v23);
      v43 = WlStateMachineSetSignal(0x26u, 0LL);
LABEL_152:
      v23 = v43;
      break;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v51);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v50);
  return v23;
}
