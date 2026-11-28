/*
 * XREFs of ?DetermineRpcCallerOrigin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAW4_PackageOrigin@@@Z @ 0x1803078AC
 * Callers:
 *     ?DetermineDdqCallerAccessLevel@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAW4tagDdqAccessLevel@@@Z @ 0x180281120 (-DetermineDdqCallerAccessLevel@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAW4tagDdqAccessLevel@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180077A74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18007A14C (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x1800BA03C (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x1801A3930 (--1-$unique_storage@U-$handle_null_only_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     IsGetPackageFullNamePresent @ 0x180201260 (IsGetPackageFullNamePresent.c)
 *     IsGetStagedPackageOriginPresent @ 0x1802012B4 (IsGetStagedPackageOriginPresent.c)
 *     ?GetRpcCallerPid@ApiServer@Diagnostics@Microsoft@@IEAAJAEAK@Z @ 0x180307D14 (-GetRpcCallerPid@ApiServer@Diagnostics@Microsoft@@IEAAJAEAK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ApiServer::DetermineRpcCallerOrigin(
        Microsoft::Diagnostics::ApiServer *this,
        PackageOrigin *a2)
{
  __int64 v3; // rdx
  int RpcCallerPid; // ebx
  Microsoft::Diagnostics::ApiServer *v5; // rcx
  HANDLE v6; // rbx
  const char *v7; // r9
  WCHAR *v8; // r8
  LONG v9; // eax
  __int64 v10; // rdx
  PWSTR *v11; // rax
  const WCHAR *v12; // rcx
  LONG StagedPackageOrigin; // eax
  UINT32 packageFullNameLength; // [rsp+20h] [rbp-40h] BYREF
  DWORD dwProcessId[2]; // [rsp+28h] [rbp-38h] BYREF
  PWSTR packageFullName[2]; // [rsp+30h] [rbp-30h] BYREF
  UINT32 v18; // [rsp+40h] [rbp-20h]
  unsigned __int64 v19; // [rsp+48h] [rbp-18h]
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
    if ( RpcCallerPid < 0 )
    {
      v3 = 283LL;
      goto LABEL_4;
    }
    v6 = OpenProcess(0x1000u, 0, dwProcessId[0]);
    *(_QWORD *)dwProcessId = v6;
    if ( v6 )
    {
      std::wstring::wstring((__int64)packageFullName, 128LL, 0);
      packageFullNameLength = v18;
      v8 = (WCHAR *)packageFullName;
      if ( v19 > 7 )
        v8 = packageFullName[0];
      v9 = GetPackageFullName(v6, &packageFullNameLength, v8);
      RpcCallerPid = v9;
      if ( v9 > 0 )
        RpcCallerPid = (unsigned __int16)v9 | 0x80070000;
      if ( (int)(RpcCallerPid + 0x80000000) < 0 || RpcCallerPid == -2147009196 )
      {
        v11 = packageFullName;
        if ( v19 > 7 )
          v11 = (PWSTR *)packageFullName[0];
        if ( !*(_WORD *)v11 )
          goto LABEL_28;
        std::wstring::resize(packageFullName, packageFullNameLength);
        v12 = (const WCHAR *)packageFullName;
        if ( v19 > 7 )
          v12 = packageFullName[0];
        StagedPackageOrigin = GetStagedPackageOrigin(v12, a2);
        RpcCallerPid = StagedPackageOrigin;
        if ( StagedPackageOrigin > 0 )
          RpcCallerPid = (unsigned __int16)StagedPackageOrigin | 0x80070000;
        if ( RpcCallerPid >= 0 )
        {
LABEL_28:
          std::wstring::_Tidy_deallocate((__int64)packageFullName);
          RpcCallerPid = 0;
          goto LABEL_29;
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
        (const char *)(unsigned int)RpcCallerPid);
      std::wstring::_Tidy_deallocate((__int64)packageFullName);
    }
    else
    {
      RpcCallerPid = wil::details::in1diag3::Return_GetLastError(
                       retaddr,
                       (void *)0x11E,
                       (int)"onecore\\base\\telemetry\\utc\\common\\apiserver.cpp",
                       v7);
    }
LABEL_29:
    wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)dwProcessId);
    return (unsigned int)RpcCallerPid;
  }
  v3 = 277LL;
LABEL_3:
  RpcCallerPid = -2147024846;
LABEL_4:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v3,
    (int)"onecore\\base\\telemetry\\utc\\common\\apiserver.cpp",
    (const char *)(unsigned int)RpcCallerPid);
  return (unsigned int)RpcCallerPid;
}
