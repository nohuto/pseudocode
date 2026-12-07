/*
 * XREFs of ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U4@U4@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@665@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BAMLogonPerfFix@@@details@wil@@QEAA_NXZ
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
 *     BoostShellCommandAtLaunch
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

__int64 __fastcall WLGeneric_ShellStartup_Execute(struct _StateMachineCallContext *a1)
{
  CUser *v2; // rcx
  __int64 v3; // r12
  unsigned __int16 *v4; // rdi
  char v5; // r15
  char v6; // bl
  unsigned int v7; // ebx
  CUser *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  _DWORD *v12; // rcx
  int v13; // eax
  bool v14; // di
  int v15; // edx
  bool v16; // si
  bool v17; // al
  NTSTATUS v18; // r14d
  __int64 v19; // rbx
  __int64 v20; // rcx
  const unsigned __int16 *v21; // rdx
  CGlobalStore *v22; // rcx
  int IsFirstToSetEvent; // eax
  bool v24; // r13
  __int64 v25; // r8
  char *v26; // rdi
  PTP_TIMER **v27; // rsi
  char v28; // r14
  int v29; // ebx
  unsigned __int16 v30; // dx
  CUser *v31; // rax
  unsigned int started; // eax
  unsigned __int16 v33; // dx
  int v34; // r9d
  HANDLE hProcess; // rcx
  HANDLE *v36; // r14
  HANDLE CurrentProcess; // rdi
  void *v38; // rbx
  HANDLE v39; // rax
  __int64 v40; // rdx
  __int64 v41; // r8
  HANDLE ProcessHeap; // rax
  __int64 v43; // rdi
  int v44; // edi
  const GUID *v45; // r8
  __int64 v46; // rax
  unsigned int v47; // ebx
  int v49; // eax
  void *ExplicitScope; // [rsp+78h] [rbp-CB8h]
  void *ExplicitScopea; // [rsp+78h] [rbp-CB8h]
  void *ExplicitScopeb; // [rsp+78h] [rbp-CB8h]
  void *ExplicitScopec; // [rsp+78h] [rbp-CB8h]
  int v54; // [rsp+B8h] [rbp-C78h]
  int v55; // [rsp+B8h] [rbp-C78h]
  char v56; // [rsp+BDh] [rbp-C73h]
  wchar_t *String; // [rsp+C0h] [rbp-C70h] BYREF
  bool Buffer; // [rsp+C8h] [rbp-C68h] BYREF
  char v59; // [rsp+C9h] [rbp-C67h]
  char v60; // [rsp+CAh] [rbp-C66h]
  char v61; // [rsp+CBh] [rbp-C65h]
  bool v62; // [rsp+CCh] [rbp-C64h] BYREF
  bool v63; // [rsp+CDh] [rbp-C63h] BYREF
  bool v64; // [rsp+CEh] [rbp-C62h] BYREF
  char v65; // [rsp+CFh] [rbp-C61h]
  unsigned int v66; // [rsp+D0h] [rbp-C60h] BYREF
  unsigned int v67; // [rsp+D4h] [rbp-C5Ch] BYREF
  int v68; // [rsp+D8h] [rbp-C58h] BYREF
  struct _StateMachineCallContext *v69; // [rsp+E0h] [rbp-C50h] BYREF
  int v70; // [rsp+E8h] [rbp-C48h] BYREF
  int v71; // [rsp+ECh] [rbp-C44h] BYREF
  int v72; // [rsp+F0h] [rbp-C40h] BYREF
  struct _WINLOGON_JOB *v73[2]; // [rsp+F8h] [rbp-C38h] BYREF
  __int64 v74; // [rsp+108h] [rbp-C28h] BYREF
  struct _PROCESS_INFORMATION hObject; // [rsp+110h] [rbp-C20h] BYREF
  int v76; // [rsp+128h] [rbp-C08h] BYREF
  int v77; // [rsp+12Ch] [rbp-C04h] BYREF
  NTSTATUS v78; // [rsp+130h] [rbp-C00h] BYREF
  __int64 v79; // [rsp+138h] [rbp-BF8h]
  char *v80; // [rsp+140h] [rbp-BF0h]
  GUID *p_RelatedActivityId; // [rsp+148h] [rbp-BE8h]
  __int64 v82; // [rsp+158h] [rbp-BD8h] BYREF
  wchar_t *Context; // [rsp+160h] [rbp-BD0h] BYREF
  HANDLE *v84; // [rsp+168h] [rbp-BC8h] BYREF
  __int64 v85; // [rsp+170h] [rbp-BC0h] BYREF
  EVENT_DESCRIPTOR *p_EventDescriptor; // [rsp+178h] [rbp-BB8h] BYREF
  RTL_SRWLOCK *v87; // [rsp+180h] [rbp-BB0h] BYREF
  struct _STARTUPINFOW v88; // [rsp+188h] [rbp-BA8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+1F8h] [rbp-B38h] BYREF
  __int64 v90; // [rsp+208h] [rbp-B28h]
  GUID RelatedActivityId; // [rsp+210h] [rbp-B20h] BYREF
  _BYTE v92[754]; // [rsp+228h] [rbp-B08h] BYREF
  _WORD v93[959]; // [rsp+51Ah] [rbp-816h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+C98h] [rbp-98h] BYREF
  void *v95; // [rsp+CA8h] [rbp-88h]
  int v96; // [rsp+CB0h] [rbp-80h]
  int v97; // [rsp+CB4h] [rbp-7Ch]
  GUID *v98; // [rsp+CB8h] [rbp-78h]
  __int64 v99; // [rsp+CC0h] [rbp-70h]
  __int64 *v100; // [rsp+CC8h] [rbp-68h]
  __int64 v101; // [rsp+CD0h] [rbp-60h]
  ULONG UserDataCount[2]; // [rsp+CD8h] [rbp-58h]
  PEVENT_DATA_DESCRIPTOR v103; // [rsp+CE0h] [rbp-50h]
  unsigned int *v104; // [rsp+CE8h] [rbp-48h]
  __int64 v105; // [rsp+CF0h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+D30h] [rbp+0h]

  v69 = a1;
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDAu, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
  }
  v3 = *((_QWORD *)a1 + 1);
  v79 = v3;
  memset(&v88, 0, sizeof(v88));
  memset(&hObject, 0, sizeof(hObject));
  v4 = 0LL;
  String = 0LL;
  v73[0] = 0LL;
  v60 = 0;
  v59 = 0;
  v5 = 0;
  v56 = 0;
  if ( !(unsigned __int8)WinStationReportLoggedOnCompleted((__int64)v2)
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDBu, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
  }
  v6 = 0;
  v61 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl)
    && (unsigned int)CSession::IsComposableSession(*(CSession **)(v3 + 16)) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xDCu,
        (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids,
        *(_DWORD *)(*(_QWORD *)(v3 + 16) + 88LL));
    }
    v6 = 1;
    v61 = 1;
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
            0xDDu,
            (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids,
            *(_DWORD *)(*(_QWORD *)(v3 + 16) + 88LL));
        }
        WLGeneric_DelayedSwitchDesktop_Enter(a1);
        v7 = 0;
        v54 = 0;
        v8 = WPP_GLOBAL_Control;
        goto LABEL_166;
      }
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xDEu,
          (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids,
          *(_DWORD *)(*(_QWORD *)(v3 + 16) + 88LL));
      }
    }
  }
  v70 = 0;
  if ( GetSystemMetrics(4096) )
  {
    if ( IsWinStationConnectAndLockDesktopPresent() )
    {
      v76 = 0;
      LODWORD(ExplicitScope) = 4;
      if ( !(unsigned __int8)WinStationQueryInformationW(
                               0LL,
                               0xFFFFFFFFLL,
                               39LL,
                               (__int64)&v70,
                               (__int64)ExplicitScope,
                               (__int64)&v76) )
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
  if ( v70 == 8 )
  {
    if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x1000) != 0 && *((_BYTE *)v8 + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)v8 + 2),
        0xDFu,
        (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids,
        *(_DWORD *)(*(_QWORD *)(v3 + 16) + 88LL));
      v8 = WPP_GLOBAL_Control;
    }
    v7 = 0;
    v54 = 0;
    goto LABEL_166;
  }
  if ( (unsigned int)CMachine::IsSiHostIntegrationEnabled(v8) && !v6 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xE0u, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
    }
    WaitForSingleObject(*(HANDLE *)(*(_QWORD *)(v3 + 16) + 352LL), *(_DWORD *)(*(_QWORD *)(v3 + 16) + 360LL));
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xE1u, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
    }
    v5 = 1;
  }
  v12 = *(_DWORD **)(v3 + 16);
  v13 = v12[52];
  v14 = v13 != 0;
  v15 = v12[96];
  v16 = v15 != 0;
  v17 = !v13 && v15;
  Buffer = v17;
  v71 = v12[22];
  v18 = RtlPublishWnfStateData(WNF_SHEL_LOCK_ON_LOGON, 0LL, &Buffer, 1u, &v71);
  wil::srwlock::lock_shared((RTL_SRWLOCK *)(*(_QWORD *)v3 + 64LL), &v87);
  v82 = 0LL;
  if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity(*(_QWORD *)v3, &v82) >= 0 )
  {
    v19 = v82;
    if ( v82 )
    {
      EventDescriptor = 0LL;
      WLGetTSActivityId(&EventDescriptor);
      if ( (unsigned int)dword_1400E0778 > 5 && tlgKeywordOn((__int64)&dword_1400E0778, 0x200000000000LL) )
      {
        v77 = v71;
        v62 = v16;
        v63 = v14;
        v64 = Buffer;
        v78 = v18;
        v85 = 0x1000000LL;
        p_EventDescriptor = &EventDescriptor;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
          v20,
          byte_1400CBFE8,
          (const GUID *)(v19 + 8),
          (const GUID *)&EventDescriptor,
          (__int64 *)&p_EventDescriptor,
          (__int64)&v85,
          (__int64)&v78,
          (__int64)&v64,
          (__int64)&v63,
          (__int64)&v62,
          (__int64)&v77);
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v87);
  v56 = 1;
  g_fShellStartupReached = 1;
  v55 = CGlobalStore::RegAllocAndQueryWinlogonSZ(v22, v21, &String);
  v4 = String;
  if ( v55 || !*String )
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
      v54 = 14;
      v8 = WPP_GLOBAL_Control;
      goto LABEL_166;
    }
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xE2u,
      (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids,
      (const char *)v4);
  }
  WLEventWrite(&WLEvt_ExecuteShellCommandList_Start, v4);
  v72 = 0;
  IsFirstToSetEvent = _IsFirstToSetEvent(L"Global\\WinLogon_FirstShellLaunch", &v72);
  if ( IsFirstToSetEvent
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xE3u,
      (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids,
      IsFirstToSetEvent);
  }
  if ( v72 && (g_Diagnostics_Status & 4) == 0 )
  {
    WLEventWrite(&WLDiagEvt_UserShellLaunch_Info);
    g_Diagnostics_Status |= 4u;
  }
  GetSystemTimeAsFileTime((LPFILETIME)(*(_QWORD *)(v3 + 16) + 64LL));
  v24 = *(_DWORD *)(*(_QWORD *)(v3 + 16) + 148LL) == 1;
  v65 = v24;
  if ( !v24 )
  {
    memset_0(v92, 0, 0xA68uLL);
    v66 = 0;
    if ( IsWinStationConnectAndLockDesktopPresent() )
    {
      LODWORD(ExplicitScopeb) = 2664;
      if ( (unsigned __int8)WinStationQueryInformationW(
                              0LL,
                              0xFFFFFFFFLL,
                              1LL,
                              (__int64)v92,
                              (__int64)ExplicitScopeb,
                              (__int64)&v66) )
      {
        if ( v93[0] )
        {
          v25 = -1LL;
          do
          {
            ++v25;
          }
          while ( v93[v25] );
          if ( (unsigned int)_o__wcsnicmp((__int64)L"rdpinit.exe", (__int64)v93, v25) )
          {
            v24 = 1;
            v65 = 1;
          }
          else
          {
            v59 = 1;
          }
        }
      }
    }
  }
  v88.cb = 104;
  v88.dwFlags = 1;
  v88.wShowWindow = 2;
  v88.lpDesktop = L"Winsta0\\Default";
  if ( !IsWinLogonExtPresent() && !*(_DWORD *)(*(_QWORD *)(v3 + 16) + 384LL) )
  {
    v88.wShowWindow = 1;
    WLGeneric_DelayedSwitchDesktop_Enter(v69);
  }
  Context = 0LL;
  v26 = (char *)wcstok(v4, L",", &Context);
  v80 = v26;
  v27 = (PTP_TIMER **)(v3 + 32);
  v28 = 0;
  while ( 1 )
  {
    if ( !v26 )
    {
      if ( v5 )
      {
        SetShellInformation((struct _WLSM_GLOBAL_CONTEXT *)v3, 0LL, 0LL);
        v27 = (PTP_TIMER **)(v3 + 32);
      }
      WLEventWrite(&WLEvt_ExecuteShellCommandList_Stop);
      CUser::StartDeferredPostAuthenticationWork(*v27, v40, v41);
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xECu, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
        v8 = WPP_GLOBAL_Control;
      }
      v7 = 0;
      v54 = 0;
      goto LABEL_165;
    }
    while ( (unsigned int)_o_iswspace(*(unsigned __int16 *)v26) )
    {
      v26 += 2;
      v80 = v26;
    }
    v29 = v24 ? 4 : 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_BAMLogonPerfFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BAMLogonPerfFix>::GetImpl'::`2'::impl) )
    {
      v29 = 4;
    }
    v27 = (PTP_TIMER **)(v3 + 32);
    v7 = CUser::CreateProcessW(*(CUser **)(v3 + 32), 0LL, v26, v29, &v88, &hObject, 1);
    v54 = v7;
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_BAMLogonPerfFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BAMLogonPerfFix>::GetImpl'::`2'::impl) )
    {
      goto LABEL_105;
    }
    if ( !v7 )
    {
      v7 = BoostShellCommandAtLaunch((__int64)&hObject, !v24);
      v54 = v7;
      if ( v7 )
      {
        CloseHandle(hObject.hProcess);
        CloseHandle(hObject.hThread);
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v30 = 228;
LABEL_104:
          LODWORD(ExplicitScopec) = v7;
          WPP_SF_SD(
            *((_QWORD *)v8 + 2),
            v30,
            (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids,
            v26,
            ExplicitScopec);
          v8 = WPP_GLOBAL_Control;
          goto LABEL_165;
        }
        goto LABEL_165;
      }
LABEL_105:
      if ( !v7 )
      {
        goto LABEL_118;
      }
    }
    if ( v24 || v59 || !*((_DWORD *)*v27 + 38) && GetLastError() != 2 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control )
      {
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          LODWORD(ExplicitScopec) = GetLastError();
          WPP_SF_SD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xE5u,
            (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids,
            v26,
            ExplicitScopec);
          v8 = WPP_GLOBAL_Control;
        }
        if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x1000) != 0 && *((_BYTE *)v8 + 25) >= 2u )
        {
          v30 = 230;
          goto LABEL_104;
        }
      }
      goto LABEL_165;
    }
    v31 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control )
    {
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        LODWORD(ExplicitScopec) = v7;
        WPP_SF_SD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xE7u,
          (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids,
          v26,
          ExplicitScopec);
        v31 = WPP_GLOBAL_Control;
      }
      if ( v31 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v31 + 7) & 0x1000) != 0 && *((_BYTE *)v31 + 25) >= 2u )
      {
        LODWORD(ExplicitScopec) = GetLastError();
        WPP_SF_SD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xE8u,
          (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids,
          v26,
          ExplicitScopec);
      }
    }
LABEL_118:
    if ( !v24 )
    {
      if ( v5 )
      {
        SetShellInformation((struct _WLSM_GLOBAL_CONTEXT *)v3, (const BYTE *)v26, (__int64)hObject.hProcess);
        v5 = 0;
      }
      CloseHandle(hObject.hProcess);
      CloseHandle(hObject.hThread);
      goto LABEL_157;
    }
    started = StartProcessInJob(&hObject, 0, (_LUID **)v73);
    v7 = started;
    v54 = started;
    if ( started )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v33 = 233;
        goto LABEL_124;
      }
      goto LABEL_165;
    }
    hProcess = hObject.hProcess;
    if ( hObject.hProcess )
    {
      if ( v5 )
      {
        SetShellInformation((struct _WLSM_GLOBAL_CONTEXT *)v3, (const BYTE *)v26, (__int64)hObject.hProcess);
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
LABEL_157:
    v26 = (char *)wcstok(0LL, L",", &Context);
    v80 = v26;
  }
  v60 = 1;
  v36 = (HANDLE *)WLAlloc(0x28uLL);
  v84 = v36;
  if ( !v36 )
  {
    v7 = 14;
    v54 = 14;
    v8 = WPP_GLOBAL_Control;
    goto LABEL_165;
  }
  CurrentProcess = GetCurrentProcess();
  v38 = (void *)*((_QWORD *)v73[0] + 4);
  v39 = GetCurrentProcess();
  if ( !DuplicateHandle(v39, v38, CurrentProcess, v36 + 2, 0, 0, 2u) )
  {
    started = GetLastError();
    v7 = started;
    v54 = started;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v33 = 234;
LABEL_124:
      v34 = started;
LABEL_125:
      WPP_SF_d(*((_QWORD *)v8 + 2), v33, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids, v34);
      v8 = WPP_GLOBAL_Control;
      goto LABEL_165;
    }
    goto LABEL_165;
  }
  *v36 = (HANDLE)*((_QWORD *)v73[0] + 3);
  v36[3] = *(HANDLE *)v69;
  v36[1] = 0LL;
  v36[4] = (HANDLE)v3;
  TSJobCallback(v36, 1);
  if ( v36[1] )
  {
    v28 = v60;
    goto LABEL_157;
  }
  v7 = 1610;
  v54 = 1610;
  UHHeapFree((void **)&v84);
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v33 = 235;
    v34 = 1610;
    goto LABEL_125;
  }
LABEL_165:
  v4 = String;
LABEL_166:
  if ( v4 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v4);
    String = 0LL;
    v8 = WPP_GLOBAL_Control;
  }
  if ( v56 )
  {
    wil::srwlock::lock_shared((RTL_SRWLOCK *)(*(_QWORD *)v3 + 64LL), (RTL_SRWLOCK **)&v69);
    v79 = *(_QWORD *)v3;
    v43 = *(_QWORD *)(v79 + 328);
    if ( !v43 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1714LL,
        (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\globalstore.cxx",
        (const char *)0x8000FFFFLL);
      goto LABEL_171;
    }
    RtlAcquireResourceShared(&g_TSActivityIdLock, 1u);
    RelatedActivityId = (GUID)g_TSActivityId;
    RtlReleaseResource(&g_TSActivityIdLock);
    if ( (unsigned int)dword_1400E0778 > 5
      && (qword_1400E0788 & 0x200000000000LL) != 0
      && (qword_1400E0790 & 0x200000000000LL) == qword_1400E0790 )
    {
      v67 = v7;
      v68 = *(_DWORD *)(*(_QWORD *)(v3 + 16) + 88LL);
      v74 = 0x1000000LL;
      p_RelatedActivityId = &RelatedActivityId;
      v45 = (const GUID *)(v43 + 8);
      v104 = &v67;
      v105 = 4LL;
      *(_QWORD *)UserDataCount = &v68;
      v103 = (PEVENT_DATA_DESCRIPTOR)4;
      v100 = &v74;
      v101 = 8LL;
      v98 = &RelatedActivityId;
      v99 = 16LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0x200000000000LL;
      UserData.Ptr = (ULONGLONG)off_1400E0780;
      UserData.Size = *(unsigned __int16 *)off_1400E0780;
      UserData.Reserved = 2;
      v95 = &unk_1400CBF9A;
      v96 = 77;
      v97 = 1;
      v66 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      v44 = 6;
      EtwEventWriteTransfer(RegHandle, &EventDescriptor, v45, &RelatedActivityId, 6u, &UserData);
      v7 = v54;
    }
    else
    {
LABEL_171:
      v44 = 6;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&v69);
    v8 = WPP_GLOBAL_Control;
  }
  else
  {
    v44 = 6;
  }
  if ( v7 )
  {
    if ( v73[0] )
    {
      TerminateJob(v73[0], 0x42Bu);
      DeletepJob(v73, 0);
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
  v46 = *(_QWORD *)(v3 + 16);
  if ( *(_DWORD *)(v46 + 384) )
  {
    EventDescriptor = 0LL;
    v90 = 0LL;
    LODWORD(EventDescriptor.Keyword) = 6;
    v49 = *(_DWORD *)(v46 + 400);
    if ( v49 == 2 )
    {
      LODWORD(EventDescriptor.Keyword) = 7;
    }
    else
    {
      if ( v49 == 4 )
      {
        v44 = 9;
      }
      LODWORD(EventDescriptor.Keyword) = v44;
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
  v47 = 13;
  if ( lpMem )
  {
    v47 = SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)lpMem, 0, **((_QWORD **)lpMem + 4), 0LL);
    v8 = WPP_GLOBAL_Control;
  }
  if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x1000) != 0 && *((_BYTE *)v8 + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)v8 + 2), 0xEDu, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
  }
  CUser::StartUserPresencePolling(*(RTL_SRWLOCK **)(v3 + 32), 0);
  NotifyUserPresenceOnDesktopForDMAProtection(1, (struct _WLSM_GLOBAL_CONTEXT *)v3);
  return v47;
}
