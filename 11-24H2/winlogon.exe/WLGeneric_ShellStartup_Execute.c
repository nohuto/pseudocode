/*
 * XREFs of ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U4@U4@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@665@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UtilitySessionLsmIntegration@@@details@wil@@QEAA_NXZ
 *     ?_IsFirstToSetEvent@@YAKPEBGAEAH@Z
 *     ?AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@@Z
 *     ?IsComposableSession@CSession@@QEAAHXZ
 *     ?IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?QueryRemoteSessionInitialApplication@@YA?AW4_INITIAL_APP_QUERY_RESULT@@XZ
 *     ?RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetShellInformation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAGPEAX@Z
 *     ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z
 *     ?TSJobCallback@@YAXPEAXE@Z
 *     ?WLAlloc@@YAPEAX_K@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@PEBG@Z
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     IsWinLogonExtPresent
 *     IsWinStationConnectAndLockDesktopPresent
 *     memset_0
 *     SignalManagerSetSignal
 *     UHHeapFree
 *     WLGetTSActivityId
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_S
 *     WPP_SF_SD
 *     WPP_SF_sd
 */

__int64 __fastcall WLGeneric_ShellStartup_Execute(RTL_SRWLOCK *a1)
{
  CUser *v2; // rcx
  RTL_SRWLOCK **Ptr; // r13
  unsigned __int16 *v4; // r14
  char v5; // r15
  char v6; // bl
  unsigned int v7; // edi
  CUser *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  RTL_SRWLOCK *v12; // rdx
  int v13; // eax
  bool v14; // di
  int v15; // ecx
  bool v16; // si
  bool v17; // al
  NTSTATUS v18; // r14d
  __int64 v19; // rbx
  __int64 v20; // rcx
  const unsigned __int16 *v21; // rdx
  CGlobalStore *v22; // rcx
  int IsFirstToSetEvent; // eax
  bool v24; // si
  __int64 v25; // r8
  char *v26; // rbx
  PTP_TIMER **v27; // r12
  char v28; // r14
  CUser *v29; // rax
  unsigned int started; // eax
  unsigned __int16 v31; // dx
  int v32; // r9d
  HANDLE hProcess; // rcx
  HANDLE *v34; // r14
  HANDLE CurrentProcess; // rdi
  void *v36; // rbx
  HANDLE v37; // rax
  __int64 v38; // rdx
  __int64 v39; // r8
  HANDLE ProcessHeap; // rax
  __int64 v41; // rbx
  int v42; // ebx
  const GUID *v43; // r8
  RTL_SRWLOCK *v44; // rax
  unsigned int v45; // edi
  int v47; // eax
  void *ExplicitScope; // [rsp+78h] [rbp-CB8h]
  void *ExplicitScopea; // [rsp+78h] [rbp-CB8h]
  void *ExplicitScopeb; // [rsp+78h] [rbp-CB8h]
  void *ExplicitScopec; // [rsp+78h] [rbp-CB8h]
  char v52; // [rsp+B9h] [rbp-C77h]
  int v53; // [rsp+BCh] [rbp-C74h]
  int v54; // [rsp+BCh] [rbp-C74h]
  wchar_t *String; // [rsp+C0h] [rbp-C70h] BYREF
  bool Buffer; // [rsp+C8h] [rbp-C68h] BYREF
  char v57; // [rsp+C9h] [rbp-C67h]
  char v58; // [rsp+CAh] [rbp-C66h]
  char v59; // [rsp+CBh] [rbp-C65h]
  char v60; // [rsp+CCh] [rbp-C64h]
  bool v61; // [rsp+CDh] [rbp-C63h] BYREF
  bool v62; // [rsp+CEh] [rbp-C62h] BYREF
  bool v63; // [rsp+CFh] [rbp-C61h] BYREF
  unsigned int v64; // [rsp+D0h] [rbp-C60h] BYREF
  unsigned int v65; // [rsp+D4h] [rbp-C5Ch] BYREF
  int v66; // [rsp+D8h] [rbp-C58h] BYREF
  int v67; // [rsp+DCh] [rbp-C54h] BYREF
  int v68; // [rsp+E0h] [rbp-C50h] BYREF
  int v69; // [rsp+E4h] [rbp-C4Ch] BYREF
  struct _WINLOGON_JOB *v70; // [rsp+E8h] [rbp-C48h] BYREF
  RTL_SRWLOCK *v71[2]; // [rsp+F0h] [rbp-C40h] BYREF
  __int64 v72; // [rsp+100h] [rbp-C30h] BYREF
  int v73; // [rsp+108h] [rbp-C28h] BYREF
  int v74; // [rsp+10Ch] [rbp-C24h] BYREF
  NTSTATUS v75; // [rsp+110h] [rbp-C20h] BYREF
  struct _PROCESS_INFORMATION hObject; // [rsp+118h] [rbp-C18h] BYREF
  wchar_t *Context; // [rsp+130h] [rbp-C00h] BYREF
  char *v78; // [rsp+138h] [rbp-BF8h]
  GUID *p_RelatedActivityId; // [rsp+140h] [rbp-BF0h]
  RTL_SRWLOCK **v80; // [rsp+148h] [rbp-BE8h]
  __int64 v81; // [rsp+150h] [rbp-BE0h] BYREF
  RTL_SRWLOCK *v82; // [rsp+158h] [rbp-BD8h] BYREF
  HANDLE *v83; // [rsp+160h] [rbp-BD0h] BYREF
  __int64 v84; // [rsp+168h] [rbp-BC8h]
  __int64 v85; // [rsp+170h] [rbp-BC0h] BYREF
  EVENT_DESCRIPTOR *p_EventDescriptor; // [rsp+178h] [rbp-BB8h] BYREF
  struct _STARTUPINFOW v87; // [rsp+188h] [rbp-BA8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+1F8h] [rbp-B38h] BYREF
  __int64 v89; // [rsp+208h] [rbp-B28h]
  GUID RelatedActivityId; // [rsp+210h] [rbp-B20h] BYREF
  _BYTE v91[754]; // [rsp+228h] [rbp-B08h] BYREF
  _WORD v92[959]; // [rsp+51Ah] [rbp-816h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+C98h] [rbp-98h] BYREF
  void *v94; // [rsp+CA8h] [rbp-88h]
  int v95; // [rsp+CB0h] [rbp-80h]
  int v96; // [rsp+CB4h] [rbp-7Ch]
  GUID *v97; // [rsp+CB8h] [rbp-78h]
  __int64 v98; // [rsp+CC0h] [rbp-70h]
  __int64 *v99; // [rsp+CC8h] [rbp-68h]
  __int64 v100; // [rsp+CD0h] [rbp-60h]
  ULONG UserDataCount[2]; // [rsp+CD8h] [rbp-58h]
  PEVENT_DATA_DESCRIPTOR v102; // [rsp+CE0h] [rbp-50h]
  unsigned int *v103; // [rsp+CE8h] [rbp-48h]
  __int64 v104; // [rsp+CF0h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+D30h] [rbp+0h]

  v71[0] = a1;
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xD9u, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
  }
  Ptr = (RTL_SRWLOCK **)a1[1].Ptr;
  v80 = Ptr;
  memset(&v87, 0, sizeof(v87));
  memset(&hObject, 0, sizeof(hObject));
  v4 = 0LL;
  String = 0LL;
  v70 = 0LL;
  v59 = 0;
  v57 = 0;
  v5 = 0;
  v52 = 0;
  if ( !(unsigned __int8)WinStationReportLoggedOnCompleted((__int64)v2)
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDAu, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
  }
  v6 = 0;
  v60 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl)
    && (unsigned int)CSession::IsComposableSession((CSession *)Ptr[2]) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xDBu,
        (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
        (int)Ptr[2][11].Ptr);
    }
    v6 = 1;
    v60 = 1;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UtilitySessionLsmIntegration>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UtilitySessionLsmIntegration>::GetImpl'::`2'::impl) )
    {
      if ( (unsigned int)QueryRemoteSessionInitialApplication() == 1 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xDCu,
            (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
            (int)Ptr[2][11].Ptr);
        }
        WLGeneric_DelayedSwitchDesktop_Enter((struct _StateMachineCallContext *)a1);
        v7 = 0;
        v53 = 0;
        v8 = WPP_GLOBAL_Control;
        goto LABEL_156;
      }
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xDDu,
          (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
          (int)Ptr[2][11].Ptr);
      }
    }
  }
  v67 = 0;
  if ( GetSystemMetrics(4096) )
  {
    if ( IsWinStationConnectAndLockDesktopPresent() )
    {
      v73 = 0;
      LODWORD(ExplicitScope) = 4;
      if ( !(unsigned __int8)WinStationQueryInformationW(
                               0LL,
                               0xFFFFFFFFLL,
                               39LL,
                               (__int64)&v67,
                               (__int64)ExplicitScope,
                               (__int64)&v73) )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_35;
        }
        LODWORD(ExplicitScopea) = GetLastError();
        WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 2), v9, v10, v11, ExplicitScopea);
      }
    }
  }
  v8 = WPP_GLOBAL_Control;
LABEL_35:
  if ( v67 == 8 )
  {
    if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x1000) != 0 && *((_BYTE *)v8 + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)v8 + 2),
        0xDEu,
        (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
        (int)Ptr[2][11].Ptr);
      v8 = WPP_GLOBAL_Control;
    }
    v7 = 0;
    v53 = 0;
    goto LABEL_156;
  }
  if ( (unsigned int)CMachine::IsSiHostIntegrationEnabled(v8) && !v6 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDFu, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
    }
    WaitForSingleObject(Ptr[2][44].Ptr, (DWORD)Ptr[2][45].Ptr);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xE0u, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
    }
    v5 = 1;
  }
  v12 = Ptr[2];
  v13 = (int)v12[26].Ptr;
  v14 = v13 != 0;
  v15 = (int)v12[48].Ptr;
  v16 = v15 != 0;
  v17 = !v13 && v15;
  Buffer = v17;
  v68 = (int)v12[11].Ptr;
  v18 = RtlPublishWnfStateData(WNF_SHEL_LOCK_ON_LOGON, 0LL, &Buffer, 1u, &v68);
  wil::srwlock::lock_shared(*Ptr + 8, &v82);
  v81 = 0LL;
  if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity((__int64)*Ptr, &v81) >= 0 )
  {
    v19 = v81;
    if ( v81 )
    {
      EventDescriptor = 0LL;
      WLGetTSActivityId(&EventDescriptor);
      if ( (unsigned int)dword_1400E1778 > 5 && tlgKeywordOn((__int64)&dword_1400E1778, 0x200000000000LL) )
      {
        v74 = v68;
        v61 = v16;
        v62 = v14;
        v63 = Buffer;
        v75 = v18;
        v85 = 0x1000000LL;
        p_EventDescriptor = &EventDescriptor;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
          v20,
          byte_1400CD040,
          (const GUID *)(v19 + 8),
          (const GUID *)&EventDescriptor,
          (__int64 *)&p_EventDescriptor,
          (__int64)&v85,
          (__int64)&v75,
          (__int64)&v63,
          (__int64)&v62,
          (__int64)&v61,
          (__int64)&v74);
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v82);
  v52 = 1;
  g_fShellStartupReached = 1;
  v54 = CGlobalStore::RegAllocAndQueryWinlogonSZ(v22, v21, &String);
  v4 = String;
  if ( v54 || !*String )
  {
    if ( String )
    {
      UHHeapFree((void **)&String);
    }
    v4 = AllocAndExpandEnvironmentStrings(g_wszDefaultShellCommand);
    String = v4;
    if ( !v4 )
    {
      v7 = 14;
      v53 = 14;
      v8 = WPP_GLOBAL_Control;
      goto LABEL_156;
    }
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xE1u,
      (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
      (const char *)v4);
  }
  WLEventWrite(&WLEvt_ExecuteShellCommandList_Start, v4);
  v69 = 0;
  IsFirstToSetEvent = _IsFirstToSetEvent(L"Global\\WinLogon_FirstShellLaunch", &v69);
  if ( IsFirstToSetEvent
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xE2u,
      (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
      IsFirstToSetEvent);
  }
  if ( v69 && (g_Diagnostics_Status & 4) == 0 )
  {
    WLEventWrite(&WLDiagEvt_UserShellLaunch_Info);
    g_Diagnostics_Status |= 4u;
  }
  GetSystemTimeAsFileTime((LPFILETIME)&Ptr[2][8]);
  v24 = HIDWORD(Ptr[2][18].Ptr) == 1;
  v58 = v24;
  if ( !v24 )
  {
    memset_0(v91, 0, 0xA68uLL);
    v64 = 0;
    if ( IsWinStationConnectAndLockDesktopPresent() )
    {
      LODWORD(ExplicitScopeb) = 2664;
      if ( (unsigned __int8)WinStationQueryInformationW(
                              0LL,
                              0xFFFFFFFFLL,
                              1LL,
                              (__int64)v91,
                              (__int64)ExplicitScopeb,
                              (__int64)&v64) )
      {
        if ( v92[0] )
        {
          v25 = -1LL;
          do
          {
            ++v25;
          }
          while ( v92[v25] );
          if ( (unsigned int)_o__wcsnicmp((__int64)L"rdpinit.exe", (__int64)v92, v25) )
          {
            v24 = 1;
            v58 = 1;
          }
          else
          {
            v57 = 1;
          }
        }
      }
    }
  }
  v87.cb = 104;
  v87.dwFlags = 1;
  v87.wShowWindow = 2;
  v87.lpDesktop = L"Winsta0\\Default";
  if ( !IsWinLogonExtPresent() && !LODWORD(Ptr[2][48].Ptr) )
  {
    v87.wShowWindow = 1;
    WLGeneric_DelayedSwitchDesktop_Enter((struct _StateMachineCallContext *)a1);
  }
  Context = 0LL;
  v26 = (char *)wcstok(v4, L",", &Context);
  v78 = v26;
  v27 = (PTP_TIMER **)(Ptr + 4);
  v28 = 0;
  while ( 1 )
  {
    if ( !v26 )
    {
      if ( v5 )
      {
        SetShellInformation((struct _WLSM_GLOBAL_CONTEXT *)Ptr, 0LL, 0LL);
        v27 = (PTP_TIMER **)(Ptr + 4);
      }
      WLEventWrite(&WLEvt_ExecuteShellCommandList_Stop);
      CUser::StartDeferredPostAuthenticationWork(*v27, v38, v39);
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEAu, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
        v8 = WPP_GLOBAL_Control;
      }
      v7 = 0;
      v53 = 0;
      goto LABEL_155;
    }
    while ( (unsigned int)_o_iswspace(*(unsigned __int16 *)v26) )
    {
      v26 += 2;
      v78 = v26;
    }
    v27 = (PTP_TIMER **)(Ptr + 4);
    v7 = CUser::CreateProcessW((CUser *)Ptr[4], 0LL, v26, v24 ? 4 : 0, &v87, &hObject, 1);
    v53 = v7;
    if ( v7 )
    {
      if ( v24 || v57 || !*((_DWORD *)*v27 + 38) && GetLastError() != 2 )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control )
        {
          if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            LODWORD(ExplicitScopec) = GetLastError();
            WPP_SF_SD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xE3u,
              (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
              v26,
              ExplicitScopec);
            v8 = WPP_GLOBAL_Control;
          }
          if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x1000) != 0 && *((_BYTE *)v8 + 25) >= 2u )
          {
            LODWORD(ExplicitScopec) = v7;
            WPP_SF_SD(
              *((_QWORD *)v8 + 2),
              0xE4u,
              (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
              v26,
              ExplicitScopec);
            v8 = WPP_GLOBAL_Control;
          }
        }
        goto LABEL_155;
      }
      v29 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control )
      {
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          LODWORD(ExplicitScopec) = v7;
          WPP_SF_SD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xE5u,
            (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
            v26,
            ExplicitScopec);
          v29 = WPP_GLOBAL_Control;
        }
        if ( v29 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v29 + 7) & 0x1000) != 0 && *((_BYTE *)v29 + 25) >= 2u )
        {
          LODWORD(ExplicitScopec) = GetLastError();
          WPP_SF_SD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xE6u,
            (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
            v26,
            ExplicitScopec);
        }
      }
    }
    if ( !v24 )
    {
      if ( v5 )
      {
        SetShellInformation((struct _WLSM_GLOBAL_CONTEXT *)Ptr, (const BYTE *)v26, (__int64)hObject.hProcess);
        v5 = 0;
      }
      CloseHandle(hObject.hProcess);
      CloseHandle(hObject.hThread);
      goto LABEL_147;
    }
    started = StartProcessInJob(&hObject, 0, (_LUID **)&v70);
    v7 = started;
    v53 = started;
    if ( started )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v31 = 231;
        goto LABEL_114;
      }
      goto LABEL_155;
    }
    hProcess = hObject.hProcess;
    if ( hObject.hProcess )
    {
      if ( v5 )
      {
        SetShellInformation((struct _WLSM_GLOBAL_CONTEXT *)Ptr, (const BYTE *)v26, (__int64)hObject.hProcess);
        v5 = 0;
        hProcess = hObject.hProcess;
      }
      CloseHandle(hProcess);
    }
    if ( hObject.hThread )
    {
      CloseHandle(hObject.hThread);
    }
    if ( !v28 )
    {
      break;
    }
LABEL_147:
    v26 = (char *)wcstok(0LL, L",", &Context);
    v78 = v26;
  }
  v59 = 1;
  v34 = (HANDLE *)WLAlloc(0x28uLL);
  v83 = v34;
  if ( !v34 )
  {
    v7 = 14;
    v53 = 14;
    v8 = WPP_GLOBAL_Control;
    goto LABEL_155;
  }
  CurrentProcess = GetCurrentProcess();
  v36 = (void *)*((_QWORD *)v70 + 4);
  v37 = GetCurrentProcess();
  if ( !DuplicateHandle(v37, v36, CurrentProcess, v34 + 2, 0, 0, 2u) )
  {
    started = GetLastError();
    v7 = started;
    v53 = started;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v31 = 232;
LABEL_114:
      v32 = started;
LABEL_115:
      WPP_SF_d(*((_QWORD *)v8 + 2), v31, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids, v32);
      v8 = WPP_GLOBAL_Control;
      goto LABEL_155;
    }
    goto LABEL_155;
  }
  *v34 = (HANDLE)*((_QWORD *)v70 + 3);
  v34[3] = v71[0]->Ptr;
  v34[1] = 0LL;
  v34[4] = Ptr;
  TSJobCallback(v34, 1);
  if ( v34[1] )
  {
    v24 = v58;
    v28 = v59;
    goto LABEL_147;
  }
  v7 = 1610;
  v53 = 1610;
  UHHeapFree((void **)&v83);
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v31 = 233;
    v32 = 1610;
    goto LABEL_115;
  }
LABEL_155:
  v4 = String;
LABEL_156:
  if ( v4 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v4);
    String = 0LL;
    v8 = WPP_GLOBAL_Control;
  }
  if ( v52 )
  {
    wil::srwlock::lock_shared(*Ptr + 8, v71);
    v84 = (__int64)*Ptr;
    v41 = *(_QWORD *)(v84 + 328);
    if ( !v41 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1714LL,
        (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\globalstore.cxx",
        (const char *)0x8000FFFFLL);
      goto LABEL_161;
    }
    RtlAcquireResourceShared(&g_TSActivityIdLock, 1u);
    RelatedActivityId = (GUID)g_TSActivityId;
    RtlReleaseResource(&g_TSActivityIdLock);
    if ( (unsigned int)dword_1400E1778 > 5
      && (qword_1400E1788 & 0x200000000000LL) != 0
      && (qword_1400E1790 & 0x200000000000LL) == qword_1400E1790 )
    {
      v65 = v7;
      v66 = (int)Ptr[2][11].Ptr;
      v72 = 0x1000000LL;
      p_RelatedActivityId = &RelatedActivityId;
      v43 = (const GUID *)(v41 + 8);
      v103 = &v65;
      v104 = 4LL;
      *(_QWORD *)UserDataCount = &v66;
      v102 = (PEVENT_DATA_DESCRIPTOR)4;
      v99 = &v72;
      v100 = 8LL;
      v97 = &RelatedActivityId;
      v98 = 16LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0x200000000000LL;
      UserData.Ptr = (ULONGLONG)off_1400E1780;
      UserData.Size = *(unsigned __int16 *)off_1400E1780;
      UserData.Reserved = 2;
      v94 = &unk_1400CCFF2;
      v95 = 77;
      v96 = 1;
      v64 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      v42 = 6;
      EtwEventWriteTransfer(RegHandle, &EventDescriptor, v43, &RelatedActivityId, 6u, &UserData);
      v7 = v53;
    }
    else
    {
LABEL_161:
      v42 = 6;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v71);
    v8 = WPP_GLOBAL_Control;
  }
  else
  {
    v42 = 6;
  }
  if ( v7 )
  {
    if ( v70 )
    {
      TerminateJob(v70, 0x42Bu);
      DeletepJob(&v70, 0);
    }
    v7 = 13;
    if ( lpMem )
    {
      return (unsigned int)SignalManagerSetSignal(
                             *(PRTL_CRITICAL_SECTION *)lpMem,
                             1u,
                             *(_QWORD *)(*((_QWORD *)lpMem + 4) + 8LL),
                             0LL);
    }
    return v7;
  }
  v44 = Ptr[2];
  if ( LODWORD(v44[48].Ptr) )
  {
    EventDescriptor = 0LL;
    v89 = 0LL;
    LODWORD(EventDescriptor.Keyword) = 6;
    v47 = (int)v44[50].Ptr;
    if ( v47 == 2 )
    {
      LODWORD(EventDescriptor.Keyword) = 7;
    }
    else
    {
      if ( v47 == 4 )
      {
        v42 = 9;
      }
      LODWORD(EventDescriptor.Keyword) = v42;
    }
    g_fIgnoreLockEvent = 1;
    if ( lpMem )
    {
      SignalManagerSetSignal(
        *(PRTL_CRITICAL_SECTION *)lpMem,
        0xCu,
        *(_QWORD *)(*((_QWORD *)lpMem + 4) + 96LL),
        (__int128 *)&EventDescriptor);
      return 0LL;
    }
    return v7;
  }
  v45 = 13;
  if ( lpMem )
  {
    v45 = SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)lpMem, 0, **((_QWORD **)lpMem + 4), 0LL);
    v8 = WPP_GLOBAL_Control;
  }
  if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x1000) != 0 && *((_BYTE *)v8 + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)v8 + 2), 0xEBu, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
  }
  CUser::StartUserPresencePolling(Ptr[4], 0);
  NotifyUserPresenceOnDesktopForDMAProtection(1, (struct _WLSM_GLOBAL_CONTEXT *)Ptr);
  return v45;
}
