/*
 * XREFs of ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180046E2C
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x180004A88 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     OpenPackageInfoByFullNameForUser @ 0x180047140 (OpenPackageInfoByFullNameForUser.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180048CD8 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x18000A798 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z.c)
 *     ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x180043668 (-reset@-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180044E40 (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180046728 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z @ 0x1800470D8 (-NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z.c)
 *     ?NtFreeUserSidString@Security@Common@@YAXPEAG@Z @ 0x180047EF8 (-NtFreeUserSidString@Security@Common@@YAXPEAG@Z.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x180057ED0 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager__ea_180057ED0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800A1388 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ARI::DependencyMiniRepository::BuildFilenameForPackageForUserSid(
        ARI::DependencyMiniRepository *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  int v7; // ebx
  __int64 v8; // rcx
  char v10; // di
  unsigned int *v11; // r9
  int v12; // eax
  int v13; // eax
  unsigned __int16 *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // eax
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rdx
  int v21; // [rsp+20h] [rbp-79h]
  int v22; // [rsp+20h] [rbp-79h]
  __int64 v23; // [rsp+30h] [rbp-69h] BYREF
  PCWSTR SourceString; // [rsp+38h] [rbp-61h] BYREF
  __int64 *v25; // [rsp+40h] [rbp-59h]
  __int64 v26; // [rsp+48h] [rbp-51h] BYREF
  char v27; // [rsp+50h] [rbp-49h]
  __int128 v28; // [rsp+60h] [rbp-39h] BYREF
  __int64 v29; // [rsp+70h] [rbp-29h]
  __int64 v30; // [rsp+78h] [rbp-21h]
  __int64 v31; // [rsp+80h] [rbp-19h]
  __int64 v32; // [rsp+88h] [rbp-11h]
  __int64 v33; // [rsp+90h] [rbp-9h]
  __int64 v34; // [rsp+98h] [rbp-1h]
  __int128 v35; // [rsp+A0h] [rbp+7h]
  int v36; // [rsp+B0h] [rbp+17h]
  __int64 v37; // [rsp+B8h] [rbp+1Fh]
  __int64 v38; // [rsp+C0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]
  ARI::DependencyMiniRepository *v40; // [rsp+118h] [rbp+7Fh] BYREF

  v27 = 1;
  v25 = &v23;
  v23 = 0LL;
  v26 = 0LL;
  v7 = SRCacheManager_Open(0LL, &v26);
  if ( v27 )
  {
    v8 = *v25;
    *v25 = v26;
    if ( v8 )
      SRCacheManager_Close(v8);
  }
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-manager.hpp",
      (const char *)(unsigned int)v7,
      v21);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x141,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\dependencyminirepository.cpp",
      (const char *)(unsigned int)v7,
      v22);
LABEL_6:
    wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v23, 0LL);
    return (unsigned int)v7;
  }
  v29 = 0LL;
  v28 = 0LL;
  v35 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v10 = 0;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v36 = 0;
  v37 = 0LL;
  v38 = 0LL;
  LOBYTE(v40) = 0;
  SourceString = 0LL;
  v7 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
         (struct StateRepository::Cache::Manager_NoThrow *)&v23,
         a2,
         (__int64 *)&SourceString);
  if ( v7 < 0 )
  {
    v20 = 1165LL;
    goto LABEL_25;
  }
  if ( SourceString )
  {
    v7 = StateRepository::Cache::Entity::Package_NoThrow::Get(
           &v23,
           (unsigned __int64)SourceString,
           16LL,
           (__int64)&v28,
           (bool *)&v40);
    if ( v7 >= 0 )
    {
      v10 = (char)v40;
      goto LABEL_12;
    }
    v20 = 1168LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)(unsigned int)v7,
      v21);
    v18 = (unsigned int)v7;
    v19 = 327LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\dependencyminirepository.cpp",
      (const char *)v18,
      v21);
LABEL_27:
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v28);
    goto LABEL_6;
  }
LABEL_12:
  if ( v10 && (v31 & 0x1000) != 0 )
  {
    v17 = ARI::DependencyMiniRepository::BuildFilenameForPackage(
            (ARI::DependencyMiniRepository *)7,
            (__int64)L"machine",
            (ARI::Internal *)a2,
            a3);
    v7 = v17;
    if ( v17 >= 0 )
      goto LABEL_19;
    v18 = (unsigned int)v17;
    v19 = 332LL;
    goto LABEL_26;
  }
  SourceString = 0LL;
  LODWORD(v40) = 0;
  v12 = Common::Security::NtSidToString(this, &SourceString, (unsigned __int16 **)&v40, v11);
  if ( v12 < 0 )
  {
    v7 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x154,
           (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\dependencyminirepository.cpp",
           (const char *)(unsigned int)v12,
           v21);
    goto LABEL_27;
  }
  v13 = ARI::DependencyMiniRepository::BuildFilenameForPackage(
          (ARI::DependencyMiniRepository *)(unsigned int)v40,
          (__int64)SourceString,
          (ARI::Internal *)a2,
          a3);
  v7 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x156,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\dependencyminirepository.cpp",
      (const char *)(unsigned int)v13,
      v21);
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v28);
    v15 = v23;
    v23 = 0LL;
    if ( v15 )
      SRCacheManager_Close(v15);
    return (unsigned int)v7;
  }
  Common::Security::NtFreeUserSidString(SourceString, v14);
LABEL_19:
  StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v28);
  v16 = v23;
  v23 = 0LL;
  if ( v16 )
    SRCacheManager_Close(v16);
  return 0LL;
}
