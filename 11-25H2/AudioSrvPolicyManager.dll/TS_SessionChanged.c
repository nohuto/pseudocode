/*
 * XREFs of ?TS_SessionChanged@@YAXKPEAUtagWTSSESSION_NOTIFICATION@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?Lock@CWindowsPolicyManager@@UEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     ?Provider@AudioSrvPolicyManagerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?QueueVolumeRefreshForAllTsSessions@@YAXXZ
 *     ?TsSessionFromSessionId@@YAJKHPEAPEAVTSSession@@@Z
 *     ?TsSessionIdConnect@@YAXK@Z
 *     ?TsSessionIdLogoff@@YAJK@Z
 *     ?TsSessionIdLogon@@YAJK@Z
 *     ?TsSessionIdTerminate@@YAJK@Z
 *     ?TsSessionUpdateAudioProtocol@@YAXPEAVTSSession@@I@Z
 *     ?UpdateGlobalUserPresenceState@@YAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall TS_SessionChanged(int a1, struct tagWTSSESSION_NOTIFICATION *a2)
{
  DWORD dwSessionId; // edi
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  int v16; // [rsp+40h] [rbp+8h] BYREF
  struct TSSession *v17; // [rsp+48h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v18; // [rsp+50h] [rbp+18h] BYREF

  dwSessionId = a2->dwSessionId;
  v4 = AudioSrvPolicyManagerTelemetryProvider::Provider();
  if ( *(_DWORD *)v4 > 4u )
  {
    v16 = a1;
    LODWORD(v17) = dwSessionId;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)v4,
      byte_18005CFD3,
      v7,
      v8,
      (__int64)&v17,
      (__int64)&v16);
  }
  v9 = a1 - 1;
  if ( !v9 )
  {
    goto LABEL_19;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    goto LABEL_15;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
LABEL_19:
    TsSessionIdConnect(dwSessionId);
    return;
  }
  v12 = v11 - 1;
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 2;
        if ( v15 )
        {
          if ( v15 == 3 )
          {
            TsSessionIdTerminate(dwSessionId);
          }
        }
        else
        {
          QueueVolumeRefreshForAllTsSessions();
        }
      }
      else
      {
        TsSessionIdLogoff(dwSessionId);
      }
    }
    else
    {
      UpdateGlobalUserPresenceState(v6, v5, v7);
      TsSessionIdLogon(dwSessionId);
    }
    return;
  }
LABEL_15:
  CWindowsPolicyManager::Lock(v6, &v18);
  v17 = 0LL;
  if ( (int)TsSessionFromSessionId(dwSessionId, 0, &v17) >= 0 && *((_DWORD *)v17 + 1) )
  {
    TsSessionUpdateAudioProtocol(v17, 0xFFFF);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v18);
}
