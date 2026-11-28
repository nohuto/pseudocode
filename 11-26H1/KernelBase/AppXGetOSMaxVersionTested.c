/*
 * XREFs of AppXGetOSMaxVersionTested @ 0x1800F74D0
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x180043668 (-reset@-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180044E40 (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180046728 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x180057ED0 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager__ea_180057ED0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppXGetOSMaxVersionTested(unsigned __int16 *a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  bool v7; // di
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // [rsp+38h] [rbp-51h] BYREF
  char v11; // [rsp+40h] [rbp-49h]
  __int128 v12; // [rsp+50h] [rbp-39h] BYREF
  __int64 v13; // [rsp+60h] [rbp-29h]
  __int128 v14; // [rsp+68h] [rbp-21h]
  __int64 v15; // [rsp+78h] [rbp-11h]
  __int64 v16; // [rsp+80h] [rbp-9h]
  __int64 v17; // [rsp+88h] [rbp-1h]
  __int128 v18; // [rsp+90h] [rbp+7h]
  int v19; // [rsp+A0h] [rbp+17h]
  __int64 v20; // [rsp+A8h] [rbp+1Fh]
  __int64 v21; // [rsp+B0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  bool v23; // [rsp+F8h] [rbp+6Fh] BYREF
  __int64 v24; // [rsp+100h] [rbp+77h] BYREF
  __int64 v25; // [rsp+108h] [rbp+7Fh] BYREF

  if ( !a2 || !a1 )
    return 2147942487LL;
  v24 = 0LL;
  v10 = 0LL;
  v11 = 1;
  v4 = SRCacheManager_Open(0LL, &v10);
  if ( v11 )
  {
    v5 = v24;
    v24 = v10;
    if ( v5 )
      SRCacheManager_Close(v5);
  }
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-manager.hpp",
      (const char *)(unsigned int)v4);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1B5,
      (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v4);
LABEL_8:
    wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v24, 0LL);
    return (unsigned int)v4;
  }
  v13 = 0LL;
  v12 = 0LL;
  v18 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v14 = 0LL;
  v17 = 0LL;
  v7 = 0;
  v19 = 0;
  v20 = 0LL;
  v21 = 0LL;
  v23 = 0;
  v25 = 0LL;
  v4 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
         (struct StateRepository::Cache::Manager_NoThrow *)&v24,
         a1,
         &v25);
  if ( v4 < 0 )
  {
    v9 = 1165LL;
    goto LABEL_20;
  }
  if ( v25 )
  {
    v4 = StateRepository::Cache::Entity::Package_NoThrow::Get(&v24, v25, 0LL, (__int64)&v12, &v23);
    if ( v4 >= 0 )
    {
      v7 = v23;
      goto LABEL_13;
    }
    v9 = 1168LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)(unsigned int)v4);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1BC,
      (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v4);
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v12);
    goto LABEL_8;
  }
LABEL_13:
  if ( !v7 )
  {
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v12);
    v4 = -2147024894;
    goto LABEL_8;
  }
  *a2 = v16;
  StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v12);
  v8 = v24;
  v24 = 0LL;
  if ( v8 )
    SRCacheManager_Close(v8);
  return 0LL;
}
