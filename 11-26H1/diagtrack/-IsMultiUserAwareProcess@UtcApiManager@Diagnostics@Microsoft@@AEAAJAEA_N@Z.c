/*
 * XREFs of ?IsMultiUserAwareProcess@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEA_N@Z @ 0x18028F76C
 * Callers:
 *     ?DetermineDdqCallerAccessLevel@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAW4tagDdqAccessLevel@@@Z @ 0x180281120 (-DetermineDdqCallerAccessLevel@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAW4tagDdqAccessLevel@.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180077A74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18007A14C (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x1800BA03C (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x1801A3930 (--1-$unique_storage@U-$handle_null_only_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     IsGetPackageFullNamePresent @ 0x180201260 (IsGetPackageFullNamePresent.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x1802549F0 (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
 *     ??1?$out_param_t@V?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@@details@wil@@QEAA@XZ @ 0x18027EB90 (--1-$out_param_t@V-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@.c)
 *     ?GetIsEffectiveSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEB_WAEA_N@Z @ 0x18028DCCC (-GetIsEffectiveSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManag.c)
 *     ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x180296668 (-reset@-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 *     ?GetRpcCallerPid@ApiServer@Diagnostics@Microsoft@@IEAAJAEAK@Z @ 0x180307D14 (-GetRpcCallerPid@ApiServer@Diagnostics@Microsoft@@IEAAJAEAK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::IsMultiUserAwareProcess(
        Microsoft::Diagnostics::UtcApiManager *this,
        bool *a2)
{
  __int64 v3; // rdx
  unsigned int RpcCallerPid; // ebx
  HMODULE Library; // rax
  HMODULE v6; // rax
  Microsoft::Diagnostics::ApiServer *v7; // rcx
  HANDLE v8; // rbx
  const char *v9; // r9
  WCHAR *v10; // r8
  LONG v11; // eax
  PWSTR *v12; // rax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  PWSTR *v15; // rdx
  int IsEffectiveSupportedUsersMultiple; // eax
  UINT32 packageFullNameLength; // [rsp+20h] [rbp-60h] BYREF
  __int64 v19; // [rsp+28h] [rbp-58h] BYREF
  DWORD dwProcessId[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 *v21; // [rsp+40h] [rbp-40h] BYREF
  __int64 v22; // [rsp+48h] [rbp-38h] BYREF
  char v23; // [rsp+50h] [rbp-30h]
  PWSTR packageFullName[2]; // [rsp+58h] [rbp-28h] BYREF
  UINT32 v25; // [rsp+68h] [rbp-18h]
  unsigned __int64 v26; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  *a2 = 0;
  if ( IsGetPackageFullNamePresent() )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)dwProcessId,
      (__int64)&unk_180487D78);
    if ( !byte_180487D70 )
    {
      Library = LoadLibraryExW(L"api-ms-win-appmodel-runtime-internal-l1-1-2.dll", 0LL, 0x800u);
      wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
        (HMODULE *)&qword_180487F08,
        Library);
      byte_180487D70 = 1;
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)dwProcessId);
    if ( !qword_180487F08 )
    {
      v3 = 6446LL;
      goto LABEL_3;
    }
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)dwProcessId,
      (__int64)&unk_180487DC8);
    if ( !byte_180487D71 )
    {
      v6 = LoadLibraryExW(L"ext-ms-onecore-appmodel-staterepository-cache-l1-1-2.dll", 0LL, 0x800u);
      wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
        (HMODULE *)&qword_180487F10,
        v6);
      byte_180487D71 = 1;
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)dwProcessId);
    if ( !qword_180487F10 )
    {
      v3 = 6447LL;
      goto LABEL_3;
    }
    dwProcessId[0] = 0;
    RpcCallerPid = Microsoft::Diagnostics::ApiServer::GetRpcCallerPid(v7, dwProcessId);
    if ( (RpcCallerPid & 0x80000000) != 0 )
    {
      v3 = 6450LL;
      goto LABEL_4;
    }
    v8 = OpenProcess(0x1000u, 0, dwProcessId[0]);
    *(_QWORD *)dwProcessId = v8;
    if ( !v8 )
    {
      RpcCallerPid = wil::details::in1diag3::Return_GetLastError(
                       retaddr,
                       (void *)0x1935,
                       (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                       v9);
LABEL_34:
      wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)dwProcessId);
      return RpcCallerPid;
    }
    std::wstring::wstring((__int64)packageFullName, 128LL, 0);
    packageFullNameLength = v25;
    v10 = (WCHAR *)packageFullName;
    if ( v26 > 7 )
      v10 = packageFullName[0];
    v11 = GetPackageFullName(v8, &packageFullNameLength, v10);
    RpcCallerPid = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x193A,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v11);
LABEL_21:
      std::wstring::_Tidy_deallocate((__int64)packageFullName);
      goto LABEL_34;
    }
    v12 = packageFullName;
    if ( v26 > 7 )
      v12 = (PWSTR *)packageFullName[0];
    if ( *(_WORD *)v12 )
    {
      std::wstring::resize(packageFullName, packageFullNameLength);
      v19 = 0LL;
      v21 = &v19;
      v22 = 0LL;
      v23 = 1;
      RpcCallerPid = SRCacheManager_Open(0LL, &v22);
      wil::details::out_param_t<wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>>::~out_param_t<wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>>((__int64)&v21);
      if ( (RpcCallerPid & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA5,
          (int)"OneCore\\private\\Base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
          (const char *)RpcCallerPid);
        v13 = RpcCallerPid;
        v14 = 6465LL;
LABEL_27:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)v13);
        wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v19, 0LL);
        goto LABEL_21;
      }
      v15 = packageFullName;
      if ( v26 > 7 )
        v15 = (PWSTR *)packageFullName[0];
      IsEffectiveSupportedUsersMultiple = StateRepository::Cache::Entity::Package_NoThrow::GetIsEffectiveSupportedUsersMultiple(
                                            (struct StateRepository::Cache::Manager_NoThrow *)&v19,
                                            (const wchar_t *)v15,
                                            a2);
      RpcCallerPid = IsEffectiveSupportedUsersMultiple;
      if ( IsEffectiveSupportedUsersMultiple < 0 )
      {
        v13 = (unsigned int)IsEffectiveSupportedUsersMultiple;
        v14 = 6470LL;
        goto LABEL_27;
      }
      wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v19, 0LL);
    }
    std::wstring::_Tidy_deallocate((__int64)packageFullName);
    RpcCallerPid = 0;
    goto LABEL_34;
  }
  v3 = 6445LL;
LABEL_3:
  RpcCallerPid = -2147024846;
LABEL_4:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v3,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)RpcCallerPid);
  return RpcCallerPid;
}
