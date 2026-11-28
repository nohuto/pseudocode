/*
 * XREFs of ?SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@UEAAJW4TelemetryLevel@@@Z @ 0x1802924C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180028460 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800B3BC4 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x1800C8024 (McGenEventWrite_EventWriteTransfer.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA?AVTelemetryPermissionLevel@23@XZ @ 0x180167808 (-GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA-AVTelemetryPermission.c)
 *     ?GetMutableDataCollectionRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801E8894 (-GetMutableDataCollectionRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x18030747C (-CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 *     ?CheckRpcCallerIsDeviceOwner@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x180307608 (-CheckRpcCallerIsDeviceOwner@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 *     ?GetRpcCallerInformation@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0@Z @ 0x180307B0C (-GetRpcCallerInformation@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV-$basic_string@_WU-$char_trai.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::SetTelemetryOptInLevel(
        Microsoft::Diagnostics::ApiServer *a1,
        unsigned int a2)
{
  __int64 v4; // r8
  __int64 v5; // rcx
  int RpcCallerInformation; // eax
  _QWORD *v7; // rdx
  int v8; // eax
  int v9; // ebx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // edi
  __int64 v13; // rbx
  _QWORD *MutableDataCollectionRegistryKeyPath; // rax
  bool v16; // [rsp+30h] [rbp-D0h] BYREF
  int v17; // [rsp+34h] [rbp-CCh] BYREF
  BOOL v18; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v19; // [rsp+40h] [rbp-C0h] BYREF
  int v20[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+58h] [rbp-A8h]
  int v22[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v24[4]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v25[4]; // [rsp+A0h] [rbp-60h] BYREF
  int v26[4]; // [rsp+C0h] [rbp-40h] BYREF
  BOOL *v27; // [rsp+D0h] [rbp-30h]
  __int64 v28; // [rsp+D8h] [rbp-28h]
  unsigned int *v29; // [rsp+E0h] [rbp-20h]
  __int64 v30; // [rsp+E8h] [rbp-18h]
  const wchar_t *v31; // [rsp+F0h] [rbp-10h]
  __int64 v32; // [rsp+F8h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+28h]

  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v17, 0);
  if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
  {
    v19 = a2;
    v18 = *Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel((char *)&v17, &v16);
    v27 = &v18;
    v28 = 4LL;
    v29 = &v19;
    v30 = 4LL;
    v31 = L"Api";
    v32 = 8LL;
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_UniversalTelemetryClient_Context,
      &Service_OptInApiEventlog_Info,
      v4,
      4u,
      (PEVENT_DATA_DESCRIPTOR)v26);
  }
  if ( a2 - 1 > 2 )
  {
    v9 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFAC,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
  }
  else
  {
    std::wstring::wstring(v25);
    std::wstring::wstring(v24);
    RpcCallerInformation = Microsoft::Diagnostics::ApiServer::GetRpcCallerInformation(v5, v25, v24);
    if ( RpcCallerInformation < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xFB2,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)RpcCallerInformation);
    v7 = v24;
    if ( v24[3] > 7uLL )
      v7 = (_QWORD *)v24[0];
    v8 = TelSetLocalTelemetrySetting(a2, v7);
    v9 = v8;
    if ( v8 >= 0 )
    {
      if ( (int)Microsoft::Diagnostics::ApiServer::CheckRpcCallerIsAdmin(a1) < 0
        && (int)Microsoft::Diagnostics::ApiServer::CheckRpcCallerIsDeviceOwner(a1) < 0 )
      {
        goto LABEL_17;
      }
      v12 = 1;
      if ( a2 != 2 )
        v12 = a2;
      v13 = std::_WChar_traits<wchar_t>::length((__int64)L"MaxTelemetryAllowed");
      MutableDataCollectionRegistryKeyPath = (_QWORD *)Microsoft::Diagnostics::Utils::Os::GetMutableDataCollectionRegistryKeyPath((__int64)v26);
      *(_QWORD *)v20 = L"MaxTelemetryAllowed";
      v21 = v13;
      *(_OWORD *)v22 = *(_OWORD *)std::wstring::operator std::wstring_view(MutableDataCollectionRegistryKeyPath, &v23);
      v9 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v22, v20, v12, 0);
      std::wstring::_Tidy_deallocate((__int64)v26);
      if ( v9 >= 0 )
      {
LABEL_17:
        std::wstring::_Tidy_deallocate((__int64)v24);
        std::wstring::_Tidy_deallocate((__int64)v25);
        return 0LL;
      }
      v10 = (unsigned int)v9;
      v11 = 4032LL;
    }
    else
    {
      v10 = (unsigned int)v8;
      v11 = 4021LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v10);
    std::wstring::_Tidy_deallocate((__int64)v24);
    std::wstring::_Tidy_deallocate((__int64)v25);
  }
  return (unsigned int)v9;
}
