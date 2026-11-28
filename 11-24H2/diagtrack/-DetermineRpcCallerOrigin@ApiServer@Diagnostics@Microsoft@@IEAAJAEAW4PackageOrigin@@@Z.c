/*
 * XREFs of ?DetermineRpcCallerOrigin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAW4PackageOrigin@@@Z @ 0x1802E9DA8
 * Callers:
 *     ?DetermineDdqCallerAccessLevel@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAW4tagDdqAccessLevel@@@Z @ 0x18023D35C (-DetermineDdqCallerAccessLevel@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAW4tagDdqAccessLevel@.c)
 * Callees:
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18002E810 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x18007BEDC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801775D4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     IsGetPackageFullNamePresent @ 0x18019CD40 (IsGetPackageFullNamePresent.c)
 *     IsGetStagedPackageOriginPresent @ 0x18019CD94 (IsGetStagedPackageOriginPresent.c)
 *     ??1?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x18023ADF0 (--1-$unique_storage@U-$handle_null_only_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details.c)
 *     ?GetRpcCallerPid@ApiServer@Diagnostics@Microsoft@@IEAAJAEAK@Z @ 0x1802EA32C (-GetRpcCallerPid@ApiServer@Diagnostics@Microsoft@@IEAAJAEAK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ApiServer::DetermineRpcCallerOrigin(
        Microsoft::Diagnostics::ApiServer *this,
        enum PackageOrigin *a2)
{
  __int64 v3; // rdx
  unsigned int RpcCallerPid; // ebx
  Microsoft::Diagnostics::ApiServer *v5; // rcx
  HANDLE v6; // rbx
  const char *v7; // r9
  WCHAR *v8; // rax
  LONG PackageFullName; // eax
  __int64 v10; // rdx
  const WCHAR *v11; // rax
  LONG StagedPackageOrigin; // eax
  UINT32 packageFullNameLength; // [rsp+20h] [rbp-40h] BYREF
  DWORD dwProcessId[2]; // [rsp+28h] [rbp-38h] BYREF
  _BYTE v16[16]; // [rsp+30h] [rbp-30h] BYREF
  UINT32 v17; // [rsp+40h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  if ( IsGetPackageFullNamePresent() )
  {
    if ( !IsGetStagedPackageOriginPresent() )
    {
      v3 = 278LL;
      goto LABEL_3;
    }
    *a2 = PackageOrigin_Unknown;
    dwProcessId[0] = 0;
    RpcCallerPid = Microsoft::Diagnostics::ApiServer::GetRpcCallerPid(v5, dwProcessId);
    if ( (RpcCallerPid & 0x80000000) != 0 )
    {
      v3 = 283LL;
      goto LABEL_4;
    }
    v6 = OpenProcess(0x1000u, 0, dwProcessId[0]);
    *(_QWORD *)dwProcessId = v6;
    if ( v6 )
    {
      std::wstring::wstring((__int64)v16, 128LL, 0);
      packageFullNameLength = v17;
      v8 = (WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v16);
      PackageFullName = GetPackageFullName(v6, &packageFullNameLength, v8);
      RpcCallerPid = PackageFullName;
      if ( PackageFullName > 0 )
        RpcCallerPid = (unsigned __int16)PackageFullName | 0x80070000;
      if ( (int)(RpcCallerPid + 0x80000000) < 0 || RpcCallerPid == -2147009196 )
      {
        if ( !*(_WORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v16) )
          goto LABEL_22;
        std::wstring::resize((__int64)v16, packageFullNameLength);
        v11 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v16);
        StagedPackageOrigin = GetStagedPackageOrigin(v11, a2);
        RpcCallerPid = StagedPackageOrigin;
        if ( StagedPackageOrigin > 0 )
          RpcCallerPid = (unsigned __int16)StagedPackageOrigin | 0x80070000;
        if ( (RpcCallerPid & 0x80000000) == 0 )
        {
LABEL_22:
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
          RpcCallerPid = 0;
          goto LABEL_23;
        }
        v10 = 303LL;
      }
      else
      {
        v10 = 297LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (int)"onecore\\base\\telemetry\\utc\\common\\apiserver.cpp",
        (const char *)RpcCallerPid);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
    }
    else
    {
      RpcCallerPid = wil::details::in1diag3::Return_GetLastError(
                       retaddr,
                       (void *)0x11E,
                       (unsigned int)"onecore\\base\\telemetry\\utc\\common\\apiserver.cpp",
                       v7);
    }
LABEL_23:
    wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)dwProcessId);
    return RpcCallerPid;
  }
  v3 = 277LL;
LABEL_3:
  RpcCallerPid = -2147024846;
LABEL_4:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v3,
    (int)"onecore\\base\\telemetry\\utc\\common\\apiserver.cpp",
    (const char *)RpcCallerPid);
  return RpcCallerPid;
}
