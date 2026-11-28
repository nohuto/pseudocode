/*
 * XREFs of IsMrtResourceRedirectionEnabled @ 0x18010CB40
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x180043668 (-reset@-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180044E40 (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180046728 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x180057ED0 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager__ea_180057ED0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAreMrtResourcesRedirected@Package_NoThrow@Entity@Cache@StateRepository@@QEBA_NXZ @ 0x18010CCD8 (-GetAreMrtResourcesRedirected@Package_NoThrow@Entity@Cache@StateRepository@@QEBA_NXZ.c)
 */

__int64 __fastcall IsMrtResourceRedirectionEnabled(unsigned __int16 *a1, _DWORD *a2)
{
  int v4; // ebx
  __int64 v6; // rdx
  __int64 v7; // [rsp+30h] [rbp-49h] BYREF
  __int64 *v8; // [rsp+38h] [rbp-41h]
  __int64 v9; // [rsp+40h] [rbp-39h] BYREF
  char v10; // [rsp+48h] [rbp-31h]
  __int128 v11; // [rsp+50h] [rbp-29h] BYREF
  __int64 v12; // [rsp+60h] [rbp-19h]
  __int128 v13; // [rsp+68h] [rbp-11h]
  __int64 v14; // [rsp+78h] [rbp-1h]
  __int64 v15; // [rsp+80h] [rbp+7h]
  __int64 v16; // [rsp+88h] [rbp+Fh]
  __int128 v17; // [rsp+90h] [rbp+17h]
  int v18; // [rsp+A0h] [rbp+27h]
  __int64 v19; // [rsp+A8h] [rbp+2Fh]
  __int64 v20; // [rsp+B0h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  bool v22; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v23; // [rsp+F8h] [rbp+7Fh] BYREF

  v10 = 1;
  v8 = &v23;
  v23 = 0LL;
  v9 = 0LL;
  v4 = SRCacheManager_Open(0LL, &v9);
  if ( v10 )
    wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(v8, v9);
  if ( v4 >= 0 )
  {
    v12 = 0LL;
    v11 = 0LL;
    v17 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v13 = 0LL;
    v16 = 0LL;
    v18 = 0;
    v19 = 0LL;
    v20 = 0LL;
    v22 = 0;
    v7 = 0LL;
    v4 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
           (struct StateRepository::Cache::Manager_NoThrow *)&v23,
           a1,
           &v7);
    if ( v4 < 0 )
    {
      v6 = 1165LL;
    }
    else
    {
      if ( !v7
        || (v4 = StateRepository::Cache::Entity::Package_NoThrow::Get(&v23, v7, 8LL, (__int64)&v11, &v22), v4 >= 0) )
      {
        *a2 = StateRepository::Cache::Entity::Package_NoThrow::GetAreMrtResourcesRedirected((StateRepository::Cache::Entity::Package_NoThrow *)&v11);
        StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v11);
        v4 = 0;
        goto LABEL_9;
      }
      v6 = 1168LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)(unsigned int)v4);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B,
      (int)"onecore\\base\\appmodel\\runtime\\src\\packageresourcesmrt.cpp",
      (const char *)(unsigned int)v4);
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v11);
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA5,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-manager.hpp",
    (const char *)(unsigned int)v4);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x13,
    (int)"onecore\\base\\appmodel\\runtime\\src\\packageresourcesmrt.cpp",
    (const char *)(unsigned int)v4);
LABEL_9:
  wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v23, 0LL);
  return (unsigned int)v4;
}
