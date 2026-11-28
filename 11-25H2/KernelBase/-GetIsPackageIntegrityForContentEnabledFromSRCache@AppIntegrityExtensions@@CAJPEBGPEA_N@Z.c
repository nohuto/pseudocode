/*
 * XREFs of ?GetIsPackageIntegrityForContentEnabledFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z @ 0x18002A3E4
 * Callers:
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x180029538 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     ?IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4PackageOrigin@@PEBG@Z @ 0x180109094 (-IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4PackageOrigin@@PEBG@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180022000 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x180077A7C (-reset@-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180077BD8 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180079C30 (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x18007D2C0 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppIntegrityExtensions::GetIsPackageIntegrityForContentEnabledFromSRCache(
        const unsigned __int16 *a1,
        bool *a2)
{
  unsigned int v4; // ebx
  char v5; // di
  int v6; // eax
  __int64 v8; // rdx
  unsigned int *v9; // [rsp+20h] [rbp-69h]
  int v10; // [rsp+20h] [rbp-69h]
  int v11; // [rsp+20h] [rbp-69h]
  __int64 v12; // [rsp+30h] [rbp-59h] BYREF
  __int64 *v13; // [rsp+38h] [rbp-51h]
  __int64 v14; // [rsp+40h] [rbp-49h] BYREF
  char v15; // [rsp+48h] [rbp-41h]
  __int128 v16; // [rsp+50h] [rbp-39h] BYREF
  __int64 v17; // [rsp+60h] [rbp-29h]
  __int64 v18; // [rsp+68h] [rbp-21h]
  __int64 v19; // [rsp+70h] [rbp-19h]
  __int64 v20; // [rsp+78h] [rbp-11h]
  __int64 v21; // [rsp+80h] [rbp-9h]
  __int64 v22; // [rsp+88h] [rbp-1h]
  __int128 v23; // [rsp+90h] [rbp+7h]
  int v24; // [rsp+A0h] [rbp+17h]
  __int64 v25; // [rsp+A8h] [rbp+1Fh]
  __int64 v26; // [rsp+B0h] [rbp+27h]
  __int64 v27; // [rsp+B8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  unsigned int v29; // [rsp+100h] [rbp+77h] BYREF
  __int64 v30; // [rsp+108h] [rbp+7Fh] BYREF

  v15 = 1;
  v13 = &v30;
  v30 = 0LL;
  v14 = 0LL;
  v4 = SRCacheManager_Open(0LL, &v14);
  if ( v15 )
    wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(v13, v14);
  if ( (v4 & 0x80000000) == 0 )
  {
    v17 = 0LL;
    v16 = 0LL;
    v23 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v5 = 0;
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    v24 = 0;
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    LOBYTE(v29) = 0;
    v12 = 0LL;
    v6 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
           (struct StateRepository::Cache::Manager_NoThrow *)&v30,
           a1,
           &v12);
    v4 = v6;
    if ( v6 < 0 )
    {
      v8 = 1175LL;
    }
    else
    {
      if ( !v12 )
      {
LABEL_9:
        if ( v5 )
        {
          *a2 = (v19 & 0x20) != 0;
          StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v16);
          v4 = 0;
          goto LABEL_11;
        }
        v4 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x3CA,
               (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
               (const char *)0x490);
LABEL_14:
        StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v16);
        goto LABEL_11;
      }
      v9 = &v29;
      v6 = StateRepository::Cache::Entity::Package_NoThrow::Get(&v30, v12, 16LL, &v16);
      v4 = v6;
      if ( v6 >= 0 )
      {
        v5 = v29;
        goto LABEL_9;
      }
      v8 = 1178LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)(unsigned int)v6,
      (int)v9);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C6,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)v4,
      v11);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA5,
    (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-manager.hpp",
    (const char *)v4,
    (int)v9);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3C0,
    (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
    (const char *)v4,
    v10);
LABEL_11:
  wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v30, 0LL);
  return v4;
}
