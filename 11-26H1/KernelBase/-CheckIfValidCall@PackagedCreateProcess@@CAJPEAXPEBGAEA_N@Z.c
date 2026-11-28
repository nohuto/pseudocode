/*
 * XREFs of ?CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z @ 0x1800D0408
 * Callers:
 *     ?GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z @ 0x180006C84 (-GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800093D8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     GetPackageFamilyNameFromToken @ 0x180009B00 (GetPackageFamilyNameFromToken.c)
 *     ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x18000A080 (-Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_T.c)
 *     ??1AutoSysAppId@ProcessToken@ARI@@QEAA@XZ @ 0x18000A718 (--1AutoSysAppId@ProcessToken@ARI@@QEAA@XZ.c)
 *     ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x180043668 (-reset@-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 *     ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z @ 0x180046870 (-GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1Application_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x1800D07B4 (--1Application_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?GetByUserAndApplicationUserModelId@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JPEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1800D0910 (-GetByUserAndApplicationUserModelId@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVMan.c)
 *     ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x1800D0D08 (-GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180110270 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180126930 (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ?open_current_access_token_nothrow@wil@@YAJPEAPEAXKW4OpenThreadTokenAs@1@@Z @ 0x180129594 (-open_current_access_token_nothrow@wil@@YAJPEAPEAXKW4OpenThreadTokenAs@1@@Z.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     ??0Application_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x18015CD94 (--0Application_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall PackagedCreateProcess::CheckIfValidCall(HANDLE TokenHandle, wchar_t *String1, bool *a3)
{
  HANDLE v5; // rdi
  unsigned int v6; // ebx
  HANDLE v7; // rcx
  bool v8; // cc
  LONG PackageFamilyNameFromToken; // eax
  ULONG AppUserModelId; // ebx
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  int v15; // eax
  unsigned __int16 *v16; // [rsp+20h] [rbp-E0h]
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE hObject; // [rsp+48h] [rbp-B8h] BYREF
  struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *v20[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v21; // [rsp+60h] [rbp-A0h]
  __int64 v22; // [rsp+68h] [rbp-98h] BYREF
  int v23[5]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v25[68]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  *a3 = 0;
  hObject = 0LL;
  v5 = TokenHandle;
  if ( !TokenHandle )
  {
    v20[1] = 0LL;
    v20[0] = (struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *)&hObject;
    v21 = 1;
    v6 = wil::open_current_access_token_nothrow(&v20[1]);
    if ( v21 )
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        v20[0],
        v20[1]);
    if ( (v6 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F8,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        (const char *)v6);
      v7 = hObject;
      v8 = (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
      goto LABEL_6;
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
      goto LABEL_32;
    }
    if ( _wcsicmp(String1, packageFamilyName) )
    {
      memset_0(v25, 0, 0x104uLL);
      if ( v5 )
      {
        *(_OWORD *)v20 = 0LL;
        AppUserModelId = ARI::ProcessToken::SysAppId::Open(v5, v20, &v20[1], 0LL);
        if ( AppUserModelId )
        {
          if ( AppUserModelId == 1168 )
            AppUserModelId = 15703;
        }
        else
        {
          packageFamilyNameLength = 0;
          AppUserModelId = ARI::ProcessToken::SysAppId::GetAppUserModelId(
                             (ARI::ProcessToken::SysAppId *)v20[1],
                             (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)0x82,
                             (unsigned int)&packageFamilyNameLength,
                             v25,
                             v16);
        }
        ARI::ProcessToken::AutoSysAppId::~AutoSysAppId((ARI::ProcessToken::AutoSysAppId *)v20);
        if ( !AppUserModelId )
        {
          v17 = 0LL;
          v20[0] = (struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *)&v17;
          v20[1] = 0LL;
          v21 = 1;
          v6 = SRCacheManager_Open(0LL, &v20[1]);
          if ( v21 )
            wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(
              (__int64 *)v20[0],
              (__int64)v20[1]);
          if ( (v6 & 0x80000000) == 0 )
          {
            v22 = 0LL;
            v14 = StateRepository::Cache::Entity::User_NoThrow::GetByToken(
                    (struct StateRepository::Cache::Manager_NoThrow *)&v17,
                    0LL,
                    &v22);
            v6 = v14;
            if ( v14 >= 0 )
            {
              StateRepository::Cache::Entity::Application_NoThrow::Application_NoThrow((StateRepository::Cache::Entity::Application_NoThrow *)v23);
              v15 = StateRepository::Cache::Entity::Application_NoThrow::GetByUserAndApplicationUserModelId(
                      &v17,
                      v22,
                      v25);
              v6 = v15;
              if ( v15 >= 0 )
              {
                v6 = -2147023728;
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x316,
                  (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
                  (const char *)0x80070490LL);
                StateRepository::Cache::Entity::Application_NoThrow::~Application_NoThrow((StateRepository::Cache::Entity::Application_NoThrow *)v23);
                wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v17, 0LL);
                v7 = hObject;
                v8 = (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
LABEL_6:
                if ( v8 )
                  CloseHandle(v7);
                return v6;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x315,
                (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
                (const char *)(unsigned int)v15);
              StateRepository::Cache::Entity::Application_NoThrow::~Application_NoThrow((StateRepository::Cache::Entity::Application_NoThrow *)v23);
              goto LABEL_24;
            }
            v12 = (unsigned int)v14;
            v13 = 786LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xA5,
              (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-manager.hpp",
              (const char *)v6);
            v12 = v6;
            v13 = 784LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v13,
            (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
            (const char *)v12);
LABEL_24:
          wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v17, 0LL);
LABEL_32:
          wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
          return v6;
        }
      }
      else
      {
        AppUserModelId = 87;
      }
      v6 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x30E,
             (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
             (const char *)AppUserModelId);
      goto LABEL_32;
    }
  }
  *a3 = 1;
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return 0LL;
}
