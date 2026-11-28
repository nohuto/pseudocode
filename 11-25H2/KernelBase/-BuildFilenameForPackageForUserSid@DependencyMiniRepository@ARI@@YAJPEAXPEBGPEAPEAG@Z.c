/*
 * XREFs of ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180077FA4
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x1800753D0 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180077314 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     OpenPackageInfoByFullNameForUser @ 0x180077AB0 (OpenPackageInfoByFullNameForUser.c)
 * Callees:
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x180024964 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z.c)
 *     ?NtFreeUserSidString@Security@Common@@YAXPEAG@Z @ 0x180077A38 (-NtFreeUserSidString@Security@Common@@YAXPEAG@Z.c)
 *     ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x180077A7C (-reset@-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 *     ?NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z @ 0x180077B24 (-NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180077BD8 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180079C30 (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x18007D2C0 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180085908 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ARI::DependencyMiniRepository::BuildFilenameForPackageForUserSid(
        PSID Sid,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  unsigned int v7; // ebx
  __int64 v8; // rcx
  char v10; // di
  int v11; // eax
  unsigned int *v12; // r9
  NTSTATUS v13; // eax
  int v14; // eax
  unsigned __int16 *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // eax
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rdx
  unsigned __int16 **v22; // [rsp+20h] [rbp-79h]
  int v23; // [rsp+20h] [rbp-79h]
  __int64 v24; // [rsp+30h] [rbp-69h] BYREF
  PCWSTR SourceString; // [rsp+38h] [rbp-61h] BYREF
  __int64 *v26; // [rsp+40h] [rbp-59h]
  __int64 v27; // [rsp+48h] [rbp-51h] BYREF
  char v28; // [rsp+50h] [rbp-49h]
  __int128 v29; // [rsp+60h] [rbp-39h] BYREF
  __int64 v30; // [rsp+70h] [rbp-29h]
  __int64 v31; // [rsp+78h] [rbp-21h]
  __int64 v32; // [rsp+80h] [rbp-19h]
  __int64 v33; // [rsp+88h] [rbp-11h]
  __int64 v34; // [rsp+90h] [rbp-9h]
  __int64 v35; // [rsp+98h] [rbp-1h]
  __int128 v36; // [rsp+A0h] [rbp+7h]
  int v37; // [rsp+B0h] [rbp+17h]
  __int64 v38; // [rsp+B8h] [rbp+1Fh]
  __int64 v39; // [rsp+C0h] [rbp+27h]
  __int64 v40; // [rsp+C8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]
  ARI::DependencyMiniRepository *v42; // [rsp+118h] [rbp+7Fh] BYREF

  v28 = 1;
  v26 = &v24;
  v24 = 0LL;
  v27 = 0LL;
  v7 = SRCacheManager_Open(0LL, &v27);
  if ( v28 )
  {
    v8 = *v26;
    *v26 = v27;
    if ( v8 )
      SRCacheManager_Close(v8);
  }
  if ( (v7 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-manager.hpp",
      (const char *)v7,
      (int)v22);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x141,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\dependencyminirepository.cpp",
      (const char *)v7,
      v23);
LABEL_6:
    wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v24, 0LL);
    return v7;
  }
  v30 = 0LL;
  v29 = 0LL;
  v36 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v10 = 0;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v37 = 0;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  LOBYTE(v42) = 0;
  SourceString = 0LL;
  v11 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
          (struct StateRepository::Cache::Manager_NoThrow *)&v24,
          a2,
          (__int64 *)&SourceString);
  v7 = v11;
  if ( v11 < 0 )
  {
    v21 = 1175LL;
    goto LABEL_25;
  }
  if ( SourceString )
  {
    v22 = (unsigned __int16 **)&v42;
    v11 = StateRepository::Cache::Entity::Package_NoThrow::Get(&v24, SourceString, 16LL, &v29);
    v7 = v11;
    if ( v11 >= 0 )
    {
      v10 = (char)v42;
      goto LABEL_12;
    }
    v21 = 1178LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)(unsigned int)v11,
      (int)v22);
    v19 = v7;
    v20 = 327LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\dependencyminirepository.cpp",
      (const char *)v19,
      (int)v22);
LABEL_27:
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v29);
    goto LABEL_6;
  }
LABEL_12:
  if ( v10 && (v32 & 0x1000) != 0 )
  {
    v18 = ARI::DependencyMiniRepository::BuildFilenameForPackage(
            (ARI::DependencyMiniRepository *)7,
            (__int64)L"machine",
            (ARI::Internal *)a2,
            a3);
    v7 = v18;
    if ( v18 >= 0 )
      goto LABEL_19;
    v19 = (unsigned int)v18;
    v20 = 332LL;
    goto LABEL_26;
  }
  SourceString = 0LL;
  LODWORD(v42) = 0;
  v13 = Common::Security::NtSidToString(Sid, (PWCH *)&SourceString, (unsigned __int16 **)&v42, v12);
  if ( v13 < 0 )
  {
    v7 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x154,
           (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\dependencyminirepository.cpp",
           (const char *)(unsigned int)v13,
           (int)v22);
    goto LABEL_27;
  }
  v14 = ARI::DependencyMiniRepository::BuildFilenameForPackage(
          (ARI::DependencyMiniRepository *)(unsigned int)v42,
          (__int64)SourceString,
          (ARI::Internal *)a2,
          a3);
  v7 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x156,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\dependencyminirepository.cpp",
      (const char *)(unsigned int)v14,
      (int)v22);
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v29);
    v16 = v24;
    v24 = 0LL;
    if ( v16 )
      SRCacheManager_Close(v16);
    return v7;
  }
  Common::Security::NtFreeUserSidString(SourceString, v15);
LABEL_19:
  StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v29);
  v17 = v24;
  v24 = 0LL;
  if ( v17 )
    SRCacheManager_Close(v17);
  return 0LL;
}
