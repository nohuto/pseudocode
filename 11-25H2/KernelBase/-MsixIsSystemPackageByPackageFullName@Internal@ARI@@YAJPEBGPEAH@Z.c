/*
 * XREFs of ?MsixIsSystemPackageByPackageFullName@Internal@ARI@@YAJPEBGPEAH@Z @ 0x180144740
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180022000 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?PackageFamilyNameFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG@Z @ 0x1800257B0 (-PackageFamilyNameFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG@Z.c)
 *     ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x180077A7C (-reset@-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180077BD8 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18007DCF8 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager__ea_18007DCF8.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@@details@wil@@QEAA@XZ @ 0x1800F1B70 (--1-$out_param_t@V-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     ?Find@Internal@ARI@@YA_NPEBG_KQEAPEBG@Z @ 0x1801446DC (-Find@Internal@ARI@@YA_NPEBG_KQEAPEBG@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall ARI::Internal::MsixIsSystemPackageByPackageFullName(
        PCWSTR packageFullName,
        unsigned __int16 *a2,
        int *a3)
{
  unsigned int v6; // eax
  const unsigned __int16 *v7; // rdx
  const unsigned __int16 **v8; // r9
  const unsigned __int16 *v9; // rdx
  const unsigned __int16 **v10; // r9
  unsigned int v11; // edi
  int v12; // eax
  unsigned int v13; // [rsp+30h] [rbp-89h] BYREF
  UINT32 packageFamilyNameLength[2]; // [rsp+38h] [rbp-81h] BYREF
  UINT32 *v15; // [rsp+40h] [rbp-79h] BYREF
  __int64 v16; // [rsp+48h] [rbp-71h] BYREF
  char v17; // [rsp+50h] [rbp-69h]
  WCHAR packageFamilyName[8]; // [rsp+60h] [rbp-59h] BYREF
  __int64 v19; // [rsp+70h] [rbp-49h]
  __int128 v20; // [rsp+78h] [rbp-41h]
  __int64 v21; // [rsp+88h] [rbp-31h]
  __int64 v22; // [rsp+90h] [rbp-29h]
  __int64 v23; // [rsp+98h] [rbp-21h]
  __int128 v24; // [rsp+A0h] [rbp-19h]
  int v25; // [rsp+B0h] [rbp-9h]
  __int64 v26; // [rsp+B8h] [rbp-1h]
  __int64 v27; // [rsp+C0h] [rbp+7h]
  __int64 v28; // [rsp+C8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  *(_DWORD *)a2 = 0;
  if ( !packageFullName )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C,
      (int)"onecore\\base\\appmodel\\runtime\\src\\packageissystem.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  memset_0(packageFamilyName, 0, 0x82uLL);
  packageFamilyNameLength[0] = 65;
  v6 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromFullName(
         packageFullName,
         packageFamilyNameLength,
         packageFamilyName);
  if ( v6 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x30,
             (int)"onecore\\base\\appmodel\\runtime\\src\\packageissystem.cpp",
             (const char *)v6);
  if ( ARI::Internal::Find(
         packageFamilyName,
         v7,
         (LPCWCH *)&ARI::Internal::packagedAppIsSystemCategorizationOverrides,
         v8) )
  {
    *(_DWORD *)a2 = 1;
  }
  else
  {
    if ( !ARI::Internal::Find(
            packageFamilyName,
            v9,
            (LPCWCH *)&ARI::Internal::packagedAppIsNotSystemCategorizationOverrides,
            v10) )
    {
      *(_QWORD *)packageFamilyNameLength = 0LL;
      v15 = packageFamilyNameLength;
      v16 = 0LL;
      v17 = 1;
      v11 = SRCacheManager_Open(0LL, &v16);
      wil::details::out_param_t<wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>>::~out_param_t<wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>>((__int64 **)&v15);
      if ( (v11 & 0x80000000) == 0 )
      {
        v19 = 0LL;
        *(_OWORD *)packageFamilyName = 0LL;
        v24 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        v23 = 0LL;
        v20 = 0LL;
        v25 = 0;
        v26 = 0LL;
        v27 = 0LL;
        v28 = 0LL;
        LOBYTE(v13) = 0;
        v12 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
                (struct StateRepository::Cache::Manager_NoThrow *)packageFamilyNameLength,
                packageFullName,
                32LL,
                (__int64)packageFamilyName,
                (unsigned __int64)&v13);
        v11 = v12;
        if ( v12 >= 0 )
        {
          if ( (_BYTE)v13 )
          {
            if ( HIDWORD(v20) == 2 )
              *(_DWORD *)a2 = 1;
            StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)packageFamilyName);
            wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(
              (__int64 *)packageFamilyNameLength,
              0LL);
            return 0LL;
          }
          v11 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x46,
                  (int)"onecore\\base\\appmodel\\runtime\\src\\packageissystem.cpp",
                  (const char *)0x1130);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x43,
            (int)"onecore\\base\\appmodel\\runtime\\src\\packageissystem.cpp",
            (const char *)(unsigned int)v12);
        }
        StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)packageFamilyName);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA5,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-manager.hpp",
          (const char *)v11);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3C,
          (int)"onecore\\base\\appmodel\\runtime\\src\\packageissystem.cpp",
          (const char *)v11);
      }
      wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(
        (__int64 *)packageFamilyNameLength,
        0LL);
      return v11;
    }
    *(_DWORD *)a2 = 0;
  }
  return 0LL;
}
