/*
 * XREFs of ?GetIsPackageIntegrityForContentEnabledFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z @ 0x18010D89C
 * Callers:
 *     ?IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4_PackageOrigin@@PEBG@Z @ 0x18012ABD4 (-IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4_PackageOrigin@@PEBG@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800093D8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x180043668 (-reset@-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180044E40 (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180046728 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x180057ED0 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager__ea_180057ED0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppIntegrityExtensions::GetIsPackageIntegrityForContentEnabledFromSRCache(
        const unsigned __int16 *a1,
        bool *a2)
{
  int v4; // ebx
  char v6; // di
  unsigned int v7; // eax
  __int64 v8; // [rsp+30h] [rbp-59h] BYREF
  __int64 *v9; // [rsp+38h] [rbp-51h]
  __int64 v10; // [rsp+40h] [rbp-49h] BYREF
  char v11; // [rsp+48h] [rbp-41h]
  __int128 v12; // [rsp+50h] [rbp-39h] BYREF
  __int64 v13; // [rsp+60h] [rbp-29h]
  __int64 v14; // [rsp+68h] [rbp-21h]
  __int64 v15; // [rsp+70h] [rbp-19h]
  __int64 v16; // [rsp+78h] [rbp-11h]
  __int64 v17; // [rsp+80h] [rbp-9h]
  __int64 v18; // [rsp+88h] [rbp-1h]
  __int128 v19; // [rsp+90h] [rbp+7h]
  int v20; // [rsp+A0h] [rbp+17h]
  __int64 v21; // [rsp+A8h] [rbp+1Fh]
  __int64 v22; // [rsp+B0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  unsigned int v24; // [rsp+100h] [rbp+77h] BYREF
  __int64 v25; // [rsp+108h] [rbp+7Fh] BYREF

  v11 = 1;
  v9 = &v25;
  v25 = 0LL;
  v10 = 0LL;
  v4 = SRCacheManager_Open(0LL, &v10);
  if ( v11 )
    wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(v9, v10);
  if ( v4 >= 0 )
  {
    v13 = 0LL;
    v12 = 0LL;
    v19 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v6 = 0;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v20 = 0;
    v21 = 0LL;
    v22 = 0LL;
    LOBYTE(v24) = 0;
    v8 = 0LL;
    v4 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
           (struct StateRepository::Cache::Manager_NoThrow *)&v25,
           a1,
           &v8);
    if ( v4 < 0 )
    {
      v7 = 1165;
    }
    else
    {
      if ( !v8 )
      {
LABEL_10:
        if ( v6 )
        {
          *a2 = (v15 & 0x20) != 0;
          StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v12);
          v4 = 0;
          goto LABEL_5;
        }
        v4 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x3CA,
               (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
               (const char *)0x490);
LABEL_14:
        StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v12);
        goto LABEL_5;
      }
      v4 = StateRepository::Cache::Entity::Package_NoThrow::Get(&v25, v8, 16LL, (__int64)&v12, (bool *)&v24);
      if ( v4 >= 0 )
      {
        v6 = v24;
        goto LABEL_10;
      }
      v7 = 1168;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)(unsigned int)v4);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C6,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA5,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-manager.hpp",
    (const char *)(unsigned int)v4);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3C0,
    (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
    (const char *)(unsigned int)v4);
LABEL_5:
  wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v25, 0LL);
  return (unsigned int)v4;
}
