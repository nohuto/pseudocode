/*
 * XREFs of ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?RG@cotaskmem_secure_deleter@wil@@QEBAXPEAG@Z
 *     ??$out_param@V?$unique_ptr@$$BY0A@GUcotaskmem_secure_deleter@wil@@@wistd@@@wil@@YA?AU?$out_param_t@V?$unique_ptr@$$BY0A@GUcotaskmem_secure_deleter@wil@@@wistd@@@details@0@AEAV?$unique_ptr@$$BY0A@GUcotaskmem_secure_deleter@wil@@@wistd@@@Z
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@$$BY0A@GUcotaskmem_secure_deleter@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAKXZ
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ
 *     ?FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z
 *     ?FreeSwitchUserLogonInfo@CGlobalStore@@QEAAXXZ
 *     ?FreeSwitchUserTokenHandle@CGlobalStore@@QEAAXXZ
 *     ?GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z
 *     ?GetCredentialContext@CGlobalStore@@QEAAPEBGW4CredentialContextType@1@@Z
 *     ?IsBoundToConsole@CSession@@QEAAHXZ
 *     ?SetSessionIdOnTokenAndLinkedToken@@YAKPEAXK@Z
 *     ?SetSwitchUserLogonInfo@CGlobalStore@@QEAAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z
 *     ?ValidateSessionIdOnTokenAndLinkedToken@@YAKPEAXKPEAH@Z
 *     ?WlAccessibilitySessionSwitchPreSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     _local_unwind_0
 *     IsWinStationConnectAndLockDesktopPresent
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgs
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_dd
 */

__int64 __fastcall WLGeneric_Unlock_LogonUser_Execute(struct _StateMachineCallContext *a1)
{
  __int64 *v1; // r14
  int v2; // r13d
  __int64 v3; // r12
  __int64 v4; // rax
  unsigned __int16 **v5; // rdx
  int ComplexPassword; // ebx
  CUser *v7; // rcx
  unsigned __int16 v8; // dx
  int v9; // r9d
  int v10; // ecx
  unsigned int v11; // edx
  __int64 v12; // r15
  int v13; // eax
  int v14; // eax
  HANDLE CurrentProcess; // rbx
  void *v16; // rdi
  HANDLE v17; // rax
  DWORD v18; // eax
  __int64 v19; // rcx
  void *v20; // rdx
  __int64 v22; // rcx
  int UserSwitchLogonInfoCollectedSyncEvent; // eax
  __int64 v24; // rax
  __int64 CredentialContext; // rax
  __int64 v26; // rcx
  void *v27; // rdx
  DWORD LastError; // ebx
  DWORD v29; // eax
  RTL_SRWLOCK *v30; // rbx
  BOOL IsBoundToConsole; // eax
  int v32; // eax
  __int64 v33; // [rsp+0h] [rbp-178h] BYREF
  __int64 dwDesiredAccess; // [rsp+20h] [rbp-158h]
  __int64 bInheritHandle; // [rsp+28h] [rbp-150h]
  int v36; // [rsp+50h] [rbp-128h]
  HANDLE TargetHandle; // [rsp+58h] [rbp-120h] BYREF
  LPWSTR StringSid; // [rsp+60h] [rbp-118h] BYREF
  _DWORD *v39; // [rsp+68h] [rbp-110h]
  _DWORD v40[4]; // [rsp+70h] [rbp-108h] BYREF
  __int64 v41; // [rsp+80h] [rbp-F8h]
  __int64 v42; // [rsp+88h] [rbp-F0h]
  __int128 v43; // [rsp+90h] [rbp-E8h]
  __int128 v44; // [rsp+A0h] [rbp-D8h]
  __int128 v45; // [rsp+B0h] [rbp-C8h]
  int v46; // [rsp+C0h] [rbp-B8h]
  int v47; // [rsp+C4h] [rbp-B4h]
  _WORD *v48; // [rsp+C8h] [rbp-B0h]
  int v49; // [rsp+D0h] [rbp-A8h]
  LPWSTR v50; // [rsp+D8h] [rbp-A0h]
  unsigned int v51; // [rsp+E0h] [rbp-98h]
  __int64 v52; // [rsp+E8h] [rbp-90h]
  __int64 v53; // [rsp+F0h] [rbp-88h]
  int v54; // [rsp+F8h] [rbp-80h]
  __int64 v55; // [rsp+100h] [rbp-78h]
  int v56; // [rsp+108h] [rbp-70h]
  _DWORD *v57; // [rsp+110h] [rbp-68h]
  __int64 *v58; // [rsp+120h] [rbp-58h]
  _BYTE v59[80]; // [rsp+128h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]
  unsigned int v61; // [rsp+180h] [rbp+8h] BYREF
  int v62; // [rsp+188h] [rbp+10h] BYREF
  _WORD *v63; // [rsp+190h] [rbp+18h] BYREF
  __int64 v64; // [rsp+198h] [rbp+20h] BYREF

  v58 = &v33;
  v1 = (__int64 *)*((_QWORD *)a1 + 1);
  v39 = *(_DWORD **)(*v1 + 112);
  v2 = *v39 & 4;
  v3 = -1LL;
  v61 = -1;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x6Cu, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
  }
  v63 = 0LL;
  v4 = wil::out_param<wistd::unique_ptr<unsigned short [0],wil::cotaskmem_secure_deleter>>((__int64)v59, (__int64)&v63);
  ComplexPassword = SystemManagedAccountUtil::GenerateComplexPassword((SystemManagedAccountUtil *)(v4 + 8), v5);
  if ( (ComplexPassword & 0x1FFF0000) == 0x70000 )
  {
    ComplexPassword = (unsigned __int16)ComplexPassword;
  }
  v36 = ComplexPassword;
  wil::details::out_param_t<wistd::unique_ptr<unsigned short [0],wil::cotaskmem_secure_deleter>>::~out_param_t<wistd::unique_ptr<unsigned short [0],wil::cotaskmem_secure_deleter>>((__int64)v59);
  if ( ComplexPassword )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_85;
    }
    v8 = 109;
    goto LABEL_12;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v64);
  v10 = *(_DWORD *)(v1[2] + 88);
  LODWORD(bInheritHandle) = v2;
  LODWORD(dwDesiredAccess) = v10;
  ComplexPassword = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                      (void **)&v64,
                      L"%ls %ls %ld %ld",
                      L"%SYSTEMROOT%\\System32\\WinLogon.exe -UserSwitch",
                      v63,
                      dwDesiredAccess,
                      bInheritHandle);
  if ( (ComplexPassword & 0x1FFF0000) == 0x70000 )
  {
    ComplexPassword = (unsigned __int16)ComplexPassword;
  }
  v36 = ComplexPassword;
  if ( ComplexPassword )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_85;
    }
    v8 = 110;
    goto LABEL_12;
  }
  if ( !(unsigned __int8)WinStationPreCreateGlassReplacementSessionEx(
                           v64,
                           *(unsigned int *)(v1[2] + 88),
                           0xFFFFFFFFLL,
                           (__int64)&v61) )
  {
    ComplexPassword = GetLastError();
    v36 = ComplexPassword;
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"winsta.dll", ComplexPassword, 0);
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_85;
    }
    v8 = 111;
    goto LABEL_12;
  }
  v11 = v61;
  if ( (int)v61 <= 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"winsta.dll", v61, 0);
    v11 = v61;
  }
  v12 = *(_QWORD *)(*v1 + 136);
  v13 = SetSessionIdOnTokenAndLinkedToken(*(_QWORD *)(v12 + 16), v11);
  ComplexPassword = v13;
  v36 = v13;
  if ( v13 )
  {
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsasrv.dll", v13, 0);
  }
  if ( ComplexPassword )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_85;
    }
    v8 = 112;
    goto LABEL_12;
  }
  v62 = 0;
  v14 = ValidateSessionIdOnTokenAndLinkedToken(*(HANDLE *)(v12 + 16), v61, &v62);
  ComplexPassword = v14;
  v36 = v14;
  if ( v14 )
  {
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsasrv.dll", v14, 0);
  }
  if ( ComplexPassword )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_85;
    }
    v8 = 113;
LABEL_12:
    v9 = ComplexPassword;
    goto LABEL_13;
  }
  if ( !v62 )
  {
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsasrv.dll", 0, 0);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x72u, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
    }
    ComplexPassword = 6;
    v36 = 6;
    goto LABEL_85;
  }
  TargetHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  v16 = *(void **)(v12 + 16);
  v17 = GetCurrentProcess();
  if ( DuplicateHandle(v17, v16, CurrentProcess, &TargetHandle, 0, 0, 2u) )
  {
    *(_QWORD *)(*v1 + 160) = TargetHandle;
    memset_0(v40, 0, 0xA8uLL);
    v40[0] = *(_DWORD *)(v1[2] + 88);
    v40[1] = v61;
    v40[2] = *(_DWORD *)v12;
    v40[3] = *(_DWORD *)(v12 + 4);
    v41 = *(_QWORD *)(v12 + 8);
    v42 = *(_QWORD *)(v12 + 24);
    v43 = *(_OWORD *)(v12 + 32);
    v44 = *(_OWORD *)(v12 + 48);
    v45 = *(_OWORD *)(v12 + 64);
    v46 = *(_DWORD *)(v12 + 80);
    v48 = v63;
    v22 = -1LL;
    do
    {
      ++v22;
    }
    while ( v63[v22] );
    v47 = 2 * v22 + 2;
    StringSid = 0LL;
    if ( ConvertSidToStringSidW(*(PSID *)(v12 + 88), &StringSid) )
    {
      v24 = -1LL;
      do
      {
        ++v24;
      }
      while ( StringSid[v24] );
      v49 = 2 * v24 + 2;
      v50 = StringSid;
      v51 = *(_DWORD *)(v12 + 100);
      v52 = v51;
      v53 = *(_QWORD *)(v12 + 104);
      CredentialContext = CGlobalStore::GetCredentialContext(*v1, 0);
      if ( CredentialContext )
      {
        v55 = CredentialContext;
        do
        {
          ++v3;
        }
        while ( *(_WORD *)(CredentialContext + 2 * v3) );
        v54 = 2 * v3 + 2;
      }
      else
      {
        v54 = 0;
        v55 = 0LL;
      }
      v56 = v39[2] + 24;
      v57 = v39;
      UserSwitchLogonInfoCollectedSyncEvent = CGlobalStore::SetSwitchUserLogonInfo(
                                                (struct CGlobalStore::_SWITCH_USER_LOGON_INFO **)*v1,
                                                (struct CGlobalStore::_SWITCH_USER_LOGON_INFO *)v40);
      ComplexPassword = UserSwitchLogonInfoCollectedSyncEvent;
      v36 = UserSwitchLogonInfoCollectedSyncEvent;
      if ( UserSwitchLogonInfoCollectedSyncEvent )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_85;
        }
        v8 = 117;
      }
      else
      {
        UserSwitchLogonInfoCollectedSyncEvent = CSession::CreateUserSwitchLogonInfoCollectedSyncEvent((HANDLE *)v1[2]);
        ComplexPassword = UserSwitchLogonInfoCollectedSyncEvent;
        v36 = UserSwitchLogonInfoCollectedSyncEvent;
        if ( !UserSwitchLogonInfoCollectedSyncEvent )
        {
          if ( v2 )
          {
            WlAccessibilitySessionSwitchPreSwitch((struct _WLSM_GLOBAL_CONTEXT *)v1);
          }
          wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v64);
          v27 = v63;
          v63 = 0LL;
          if ( v27 )
          {
            wil::cotaskmem_secure_deleter::operator()<unsigned short>(v26, v27);
          }
          goto LABEL_85;
        }
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
LABEL_85:
          if ( ComplexPassword )
          {
            CGlobalStore::FreeSwitchUserLogonInfo((CGlobalStore *)*v1);
            CGlobalStore::FreeSwitchUserTokenHandle((CGlobalStore *)*v1);
            if ( v61 != -1 )
            {
              if ( IsWinStationConnectAndLockDesktopPresent() )
              {
                if ( !(unsigned __int8)WinStationTerminateGlassReplacementSession(v61) )
                {
                  LastError = GetLastError();
                  MicrosoftTelemetryAssertTriggeredArgs((__int64)"winsta.dll", LastError, 0);
                  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    LODWORD(dwDesiredAccess) = LastError;
                    WPP_SF_dd(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      0x77u,
                      (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids,
                      v61,
                      dwDesiredAccess);
                  }
                }
              }
            }
          }
          if ( !WTSDisconnectSession(0LL, 0xFFFFFFFF, 0) )
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v29 = GetLastError();
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x78u,
                (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids,
                v29);
            }
            *(_DWORD *)(v1[1] + 92) = 0;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x79u,
                (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
            }
          }
          v30 = (RTL_SRWLOCK *)*v1;
          IsBoundToConsole = CSession::IsBoundToConsole((CSession *)v1[2]);
          v32 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(
                  v30,
                  *(_DWORD *)(v1[2] + 88),
                  2,
                  2,
                  !IsBoundToConsole,
                  0,
                  0,
                  0,
                  0);
          if ( v32 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2850LL,
              (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\lock.cxx",
              (const char *)(unsigned int)v32);
          }
          CGlobalStore::FreeCredentials((CGlobalStore *)*v1);
          CGlobalStore::FreeCredentialContext(*v1, 0);
          CGlobalStore::FreeInternalSwitchUserLogonInfo((HANDLE *)*v1, (LPVOID *)(*v1 + 136));
          return WlStateMachineSetSignal(0, 0LL);
        }
        v8 = 118;
      }
    }
    else
    {
      UserSwitchLogonInfoCollectedSyncEvent = GetLastError();
      ComplexPassword = UserSwitchLogonInfoCollectedSyncEvent;
      v36 = UserSwitchLogonInfoCollectedSyncEvent;
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_85;
      }
      v8 = 116;
    }
    v9 = UserSwitchLogonInfoCollectedSyncEvent;
LABEL_13:
    WPP_SF_d(*((_QWORD *)v7 + 2), v8, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids, v9);
    goto LABEL_85;
  }
  v18 = GetLastError();
  v62 = v18;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x73u, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids, v18);
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v64);
  v20 = v63;
  v63 = 0LL;
  if ( v20 )
  {
    wil::cotaskmem_secure_deleter::operator()<unsigned short>(v19, v20);
  }
  local_unwind_0((__int64)v58, (__int64)&loc_14007A4D3);
  return (unsigned int)v62;
}
