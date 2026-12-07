/*
 * XREFs of ?TsSessionIdGetAppsBlockedTillConsoleUnlocked@@YA?AW4AppTypesBlockedTillConsoleUnlocked@@K@Z
 * Callers:
 *     ?GetSessionDisplayPolicyVolume@CProcess@@UEAAMXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U?$_tlgWrapperByVal@$00@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33333AEBU?$_tlgWrapperByVal@$00@@33@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?Lock@CWindowsPolicyManager@@UEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     ?Provider@AudioSrvPolicyManagerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?TsSessionFromSessionId@@YAJKHPEAPEAVTSSession@@@Z
 *     ?UpdateGlobalUserPresenceState@@YAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TsSessionIdGetAppsBlockedTillConsoleUnlocked(__int64 a1)
{
  DWORD v1; // ebx
  int v2; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  struct TSSession *v6; // rdi
  unsigned int v7; // ebx
  int v8; // eax
  const struct _tlgProvider_t *v9; // r8
  __int64 v10; // r9
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v15; // [rsp+70h] [rbp+27h] BYREF
  int v16; // [rsp+74h] [rbp+2Bh] BYREF
  int v17; // [rsp+78h] [rbp+2Fh] BYREF
  int v18; // [rsp+7Ch] [rbp+33h] BYREF
  int v19; // [rsp+80h] [rbp+37h] BYREF
  int v20; // [rsp+84h] [rbp+3Bh] BYREF
  _RTL_CRITICAL_SECTION *v21[3]; // [rsp+88h] [rbp+3Fh] BYREF
  struct TSSession *v22; // [rsp+B8h] [rbp+6Fh] BYREF
  unsigned int v23; // [rsp+C0h] [rbp+77h] BYREF
  int v24; // [rsp+C8h] [rbp+7Fh] BYREF

  v1 = a1;
  CWindowsPolicyManager::Lock(a1, v21);
  v22 = 0LL;
  v2 = TsSessionFromSessionId(v1, 0, &v22);
  v6 = v22;
  if ( v2 < 0 )
  {
    goto LABEL_2;
  }
  UpdateGlobalUserPresenceState(v4, v3, v5);
  if ( g_GlobalUserPresent )
  {
    if ( g_bLowPowerEpoch || g_bApmSuspended || g_PoBlockAudioPlayback )
    {
      v7 = g_AppTypesBlockedTillConsoleUnlocked;
    }
    else
    {
      v8 = *((_DWORD *)v6 + 254);
      if ( v8 != 1 )
      {
        if ( !v8 )
        {
          g_AppTypesBlockedTillConsoleUnlocked = 0;
        }
        goto LABEL_2;
      }
      v7 = g_AppTypesBlockedTillConsoleUnlocked;
      if ( !g_AppTypesBlockedTillConsoleUnlocked )
      {
LABEL_2:
        v7 = 0;
      }
    }
  }
  else
  {
    v7 = 3;
  }
  v9 = AudioSrvPolicyManagerTelemetryProvider::Provider();
  if ( *(_DWORD *)v9 > 4u )
  {
    v23 = v7;
    v24 = g_AppTypesBlockedTillConsoleUnlocked;
    LOBYTE(v22) = g_PoBlockAudioPlayback;
    v15 = g_bApmSuspended;
    v16 = g_bLowPowerEpoch;
    v17 = g_GlobalUserPresent;
    if ( v6 )
    {
      v11 = *((_DWORD *)v6 + 253);
    }
    else
    {
      v11 = 0;
    }
    v18 = v11;
    if ( v6 )
    {
      v12 = *((_DWORD *)v6 + 254);
    }
    else
    {
      v12 = 0;
    }
    v19 = v12;
    if ( v6 )
    {
      v13 = *(_DWORD *)v6;
    }
    else
    {
      v13 = -1;
    }
    v20 = v13;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)v9,
      byte_18005D0E1,
      (__int64)v9,
      v10,
      (__int64)&v20,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&v17,
      (__int64)&v16,
      (__int64)&v15,
      (__int64)&v22,
      (__int64)&v24,
      (__int64)&v23);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(v21);
  return v7;
}
