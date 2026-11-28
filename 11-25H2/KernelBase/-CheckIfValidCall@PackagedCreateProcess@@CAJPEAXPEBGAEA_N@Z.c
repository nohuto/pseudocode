/*
 * XREFs of ?CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z @ 0x180004484
 * Callers:
 *     ?GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z @ 0x180005430 (-GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z.c)
 * Callees:
 *     ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x180003D28 (-GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z.c)
 *     ??1Application_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180003E94 (--1Application_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     GetPackageFamilyNameFromToken @ 0x180004140 (GetPackageFamilyNameFromToken.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180022000 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x180024570 (-Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_T.c)
 *     ??1AutoSysAppId@ProcessToken@ARI@@QEAA@XZ @ 0x18002480C (--1AutoSysAppId@ProcessToken@ARI@@QEAA@XZ.c)
 *     ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x180077A7C (-reset@-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 *     ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z @ 0x18007E274 (-GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z.c)
 *     ?GetByUserAndApplicationUserModelId@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JPEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18007E500 (-GetByUserAndApplicationUserModelId@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVMan.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x18012339C (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     ??0Application_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180157148 (--0Application_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x180157194 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-C.c)
 *     ?open_current_access_token_nothrow@wil@@YAJPEAPEAXKW4OpenThreadTokenAs@1@@Z @ 0x1801599A4 (-open_current_access_token_nothrow@wil@@YAJPEAPEAXKW4OpenThreadTokenAs@1@@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall PackagedCreateProcess::CheckIfValidCall(HANDLE TokenHandle, wchar_t *String1, bool *a3)
{
  HANDLE v5; // rdi
  unsigned int v6; // ebx
  LONG PackageFamilyNameFromToken; // eax
  unsigned int AppUserModelId; // ebx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  int v12; // eax
  bool *v14; // [rsp+20h] [rbp-E0h]
  __int64 v15; // [rsp+38h] [rbp-C8h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE hObject; // [rsp+48h] [rbp-B8h] BYREF
  struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *v18[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v19; // [rsp+60h] [rbp-A0h]
  __int64 v20; // [rsp+68h] [rbp-98h] BYREF
  int v21[5]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v23[68]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  hObject = 0LL;
  *a3 = 0;
  v5 = TokenHandle;
  if ( !TokenHandle )
  {
    v18[1] = 0LL;
    v18[0] = (struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *)&hObject;
    v19 = 1;
    v6 = wil::open_current_access_token_nothrow(&v18[1]);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(v18);
    if ( (v6 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F8,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        (const char *)v6,
        (int)v14);
LABEL_28:
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
      return v6;
    }
    v5 = hObject;
  }
  memset_0(packageFamilyName, 0, 0x82uLL);
  packageFamilyNameLength = 65;
  PackageFamilyNameFromToken = GetPackageFamilyNameFromToken(v5, &packageFamilyNameLength, packageFamilyName);
  v6 = PackageFamilyNameFromToken;
  if ( PackageFamilyNameFromToken != 15700 )
  {
    if ( PackageFamilyNameFromToken )
    {
      if ( PackageFamilyNameFromToken > 0 )
        v6 = (unsigned __int16)PackageFamilyNameFromToken | 0x80070000;
      goto LABEL_28;
    }
    if ( _wcsicmp(String1, packageFamilyName) )
    {
      memset_0(v23, 0, 0x104uLL);
      if ( v5 )
      {
        *(_OWORD *)v18 = 0LL;
        AppUserModelId = ARI::ProcessToken::SysAppId::Open(v5, v18, &v18[1], 0LL, v14);
        if ( AppUserModelId )
        {
          if ( AppUserModelId == 1168 )
            AppUserModelId = 15703;
        }
        else
        {
          packageFamilyNameLength = 0;
          AppUserModelId = ARI::ProcessToken::SysAppId::GetAppUserModelId(
                             (ARI::ProcessToken::SysAppId *)v18[1],
                             (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)0x82,
                             &packageFamilyNameLength,
                             v23);
        }
        ARI::ProcessToken::AutoSysAppId::~AutoSysAppId((ARI::ProcessToken::AutoSysAppId *)v18);
        if ( !AppUserModelId )
        {
          v15 = 0LL;
          v18[1] = 0LL;
          v18[0] = (struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *)&v15;
          v19 = 1;
          v6 = SRCacheManager_Open(0LL, &v18[1]);
          if ( v19 )
            wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(v18[0], v18[1]);
          if ( (v6 & 0x80000000) == 0 )
          {
            v20 = 0LL;
            v11 = StateRepository::Cache::Entity::User_NoThrow::GetByToken(
                    (struct StateRepository::Cache::Manager_NoThrow *)&v15,
                    0LL,
                    &v20);
            v6 = v11;
            if ( v11 >= 0 )
            {
              StateRepository::Cache::Entity::Application_NoThrow::Application_NoThrow((StateRepository::Cache::Entity::Application_NoThrow *)v21);
              v12 = StateRepository::Cache::Entity::Application_NoThrow::GetByUserAndApplicationUserModelId(
                      &v15,
                      v20,
                      v23);
              v6 = v12;
              if ( v12 >= 0 )
              {
                v6 = -2147023728;
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x316,
                  (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
                  (const char *)0x80070490LL,
                  (int)v21);
                StateRepository::Cache::Entity::Application_NoThrow::~Application_NoThrow((StateRepository::Cache::Entity::Application_NoThrow *)v21);
                wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v15, 0LL);
                if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                  CloseHandle(hObject);
                return v6;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x315,
                (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
                (const char *)(unsigned int)v12,
                (int)v21);
              StateRepository::Cache::Entity::Application_NoThrow::~Application_NoThrow((StateRepository::Cache::Entity::Application_NoThrow *)v21);
              goto LABEL_19;
            }
            v9 = (unsigned int)v11;
            v10 = 786LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xA5,
              (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-manager.hpp",
              (const char *)v6,
              (int)v14);
            v9 = v6;
            v10 = 784LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v10,
            (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
            (const char *)v9,
            (int)v14);
LABEL_19:
          wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v15, 0LL);
          goto LABEL_28;
        }
      }
      else
      {
        AppUserModelId = 87;
      }
      v6 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x30E,
             (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
             (const char *)AppUserModelId,
             (unsigned int)v14);
      goto LABEL_28;
    }
  }
  *a3 = 1;
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return 0LL;
}
