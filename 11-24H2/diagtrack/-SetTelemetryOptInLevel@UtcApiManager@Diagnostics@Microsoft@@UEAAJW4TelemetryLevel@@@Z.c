/*
 * XREFs of ?SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@UEAAJW4TelemetryLevel@@@Z @ 0x18024EBE0
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180021B30 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_180021B30.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18007684C (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA?AVTelemetryPermissionLevel@23@XZ @ 0x180121E34 (-GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA-AVTelemetryPermission.c)
 *     ?GetMutableDataCollectionRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801991D0 (-GetMutableDataCollectionRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     McTemplateU0qqz_EventWriteTransfer @ 0x180252DFC (McTemplateU0qqz_EventWriteTransfer.c)
 *     ?CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x1802E9980 (-CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 *     ?CheckRpcCallerIsDeviceOwner@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x1802E9B08 (-CheckRpcCallerIsDeviceOwner@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 *     ?GetRpcCallerInformation@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0@Z @ 0x1802EA12C (-GetRpcCallerInformation@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV-$basic_string@_WU-$char_trai.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::SetTelemetryOptInLevel(
        Microsoft::Diagnostics::ApiServer *a1,
        unsigned int a2)
{
  __int64 v4; // rcx
  bool *TelemetryPermissionLevel; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  int RpcCallerInformation; // eax
  __int64 v9; // rax
  int v10; // eax
  int v11; // ebx
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // ebx
  __int64 MutableDataCollectionRegistryKeyPath; // rax
  bool v17; // [rsp+30h] [rbp-69h] BYREF
  int v18[3]; // [rsp+34h] [rbp-65h] BYREF
  int v19[4]; // [rsp+40h] [rbp-59h] BYREF
  int v20[4]; // [rsp+50h] [rbp-49h] BYREF
  _OWORD v21[2]; // [rsp+70h] [rbp-29h] BYREF
  __int128 v22; // [rsp+90h] [rbp-9h] BYREF
  __m128i si128; // [rsp+A0h] [rbp+7h]
  _BYTE v24[32]; // [rsp+B0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, v18, 0);
  if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
  {
    TelemetryPermissionLevel = Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel((char *)v18, &v17);
    McTemplateU0qqz_EventWriteTransfer(v7, v6, *TelemetryPermissionLevel, a2);
  }
  if ( a2 - 1 > 2 )
  {
    v11 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFAD,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
  }
  else
  {
    v22 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v22) = 0;
    v21[0] = 0LL;
    v21[1] = si128;
    LOWORD(v21[0]) = 0;
    RpcCallerInformation = Microsoft::Diagnostics::ApiServer::GetRpcCallerInformation(v4, &v22, v21);
    if ( RpcCallerInformation < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xFB3,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)RpcCallerInformation);
    v9 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v21);
    v10 = TelSetLocalTelemetrySetting(a2, v9);
    v11 = v10;
    if ( v10 >= 0 )
    {
      if ( (int)Microsoft::Diagnostics::ApiServer::CheckRpcCallerIsAdmin(a1) < 0
        && (int)Microsoft::Diagnostics::ApiServer::CheckRpcCallerIsDeviceOwner(a1) < 0 )
      {
        goto LABEL_15;
      }
      v14 = 1;
      if ( a2 != 2 )
        v14 = a2;
      *(_QWORD *)v19 = L"MaxTelemetryAllowed";
      *(_QWORD *)&v19[2] = 19LL;
      MutableDataCollectionRegistryKeyPath = Microsoft::Diagnostics::Utils::Os::GetMutableDataCollectionRegistryKeyPath((__int64)v24);
      *(_OWORD *)v20 = *(_OWORD *)std::wstring::operator std::wstring_view(MutableDataCollectionRegistryKeyPath);
      v11 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int128 *)v20, v19, v14, 0);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
      if ( v11 >= 0 )
      {
LABEL_15:
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v22);
        return 0LL;
      }
      v12 = (unsigned int)v11;
      v13 = 4033LL;
    }
    else
    {
      v12 = (unsigned int)v10;
      v13 = 4022LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v12);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v22);
  }
  return (unsigned int)v11;
}
