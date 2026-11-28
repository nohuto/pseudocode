/*
 * XREFs of ?GetIsPackageStageInPlaceFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z @ 0x18004A954
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180049170 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800093D8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x180043668 (-reset@-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180044E40 (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180046728 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x180057ED0 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager__ea_180057ED0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppIntegrityExtensions::GetIsPackageStageInPlaceFromSRCache(const unsigned __int16 *a1, bool *a2)
{
  int v4; // ebx
  char v6; // di
  unsigned int v7; // eax
  int v8; // [rsp+20h] [rbp-69h]
  int v9; // [rsp+20h] [rbp-69h]
  int v10; // [rsp+20h] [rbp-69h]
  __int64 v11; // [rsp+30h] [rbp-59h] BYREF
  __int64 *v12; // [rsp+38h] [rbp-51h]
  __int64 v13; // [rsp+40h] [rbp-49h] BYREF
  char v14; // [rsp+48h] [rbp-41h]
  __int128 v15; // [rsp+50h] [rbp-39h] BYREF
  __int64 v16; // [rsp+60h] [rbp-29h]
  __int64 v17; // [rsp+68h] [rbp-21h]
  __int64 v18; // [rsp+70h] [rbp-19h]
  __int64 v19; // [rsp+78h] [rbp-11h]
  __int64 v20; // [rsp+80h] [rbp-9h]
  __int64 v21; // [rsp+88h] [rbp-1h]
  __int128 v22; // [rsp+90h] [rbp+7h]
  int v23; // [rsp+A0h] [rbp+17h]
  __int64 v24; // [rsp+A8h] [rbp+1Fh]
  __int64 v25; // [rsp+B0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  unsigned int v27; // [rsp+100h] [rbp+77h] BYREF
  __int64 v28; // [rsp+108h] [rbp+7Fh] BYREF

  v14 = 1;
  v12 = &v28;
  v28 = 0LL;
  v13 = 0LL;
  v4 = SRCacheManager_Open(0LL, &v13);
  if ( v14 )
    wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(v12, v13);
  if ( v4 >= 0 )
  {
    v16 = 0LL;
    v15 = 0LL;
    v22 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v6 = 0;
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    v23 = 0;
    v24 = 0LL;
    v25 = 0LL;
    LOBYTE(v27) = 0;
    v11 = 0LL;
    v4 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
           (struct StateRepository::Cache::Manager_NoThrow *)&v28,
           a1,
           &v11);
    if ( v4 < 0 )
    {
      v7 = 1165;
    }
    else
    {
      if ( !v11 )
      {
LABEL_10:
        if ( v6 )
        {
          *a2 = (v17 & 0x40000000000000LL) != 0;
          StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v15);
          v4 = 0;
          goto LABEL_5;
        }
        v4 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x39C,
               (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
               (const char *)0x490);
LABEL_14:
        StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v15);
        goto LABEL_5;
      }
      v4 = StateRepository::Cache::Entity::Package_NoThrow::Get(&v28, v11, 8LL, (__int64)&v15, (bool *)&v27);
      if ( v4 >= 0 )
      {
        v6 = v27;
        goto LABEL_10;
      }
      v7 = 1168;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)(unsigned int)v4,
      v8);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x398,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)v4,
      v10);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA5,
    (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-manager.hpp",
    (const char *)(unsigned int)v4,
    v8);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x392,
    (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
    (const char *)(unsigned int)v4,
    v9);
LABEL_5:
  wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v28, 0LL);
  return (unsigned int)v4;
}
