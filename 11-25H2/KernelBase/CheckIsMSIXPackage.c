/*
 * XREFs of CheckIsMSIXPackage @ 0x180076A70
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x180077A7C (-reset@-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180077BD8 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180079C30 (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x18007D2C0 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CheckIsMSIXPackage(unsigned __int16 *a1, int *a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v7; // rdx
  char *v8; // [rsp+20h] [rbp-59h]
  int v9; // [rsp+20h] [rbp-59h]
  int v10; // [rsp+20h] [rbp-59h]
  __int64 v11; // [rsp+30h] [rbp-49h] BYREF
  __int64 *v12; // [rsp+38h] [rbp-41h]
  __int64 v13; // [rsp+40h] [rbp-39h] BYREF
  char v14; // [rsp+48h] [rbp-31h]
  __int128 v15; // [rsp+50h] [rbp-29h] BYREF
  __int64 v16; // [rsp+60h] [rbp-19h]
  __int64 v17; // [rsp+68h] [rbp-11h]
  __int64 v18; // [rsp+70h] [rbp-9h]
  __int64 v19; // [rsp+78h] [rbp-1h]
  __int64 v20; // [rsp+80h] [rbp+7h]
  __int64 v21; // [rsp+88h] [rbp+Fh]
  __int128 v22; // [rsp+90h] [rbp+17h]
  int v23; // [rsp+A0h] [rbp+27h]
  __int64 v24; // [rsp+A8h] [rbp+2Fh]
  __int64 v25; // [rsp+B0h] [rbp+37h]
  __int64 v26; // [rsp+B8h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  char v28; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v29; // [rsp+F8h] [rbp+7Fh] BYREF

  v14 = 1;
  v12 = &v29;
  v29 = 0LL;
  v13 = 0LL;
  v4 = SRCacheManager_Open(0LL, &v13);
  if ( v14 )
    wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(v12, v13);
  if ( (v4 & 0x80000000) == 0 )
  {
    v16 = 0LL;
    v15 = 0LL;
    v22 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    v23 = 0;
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    v28 = 0;
    v11 = 0LL;
    v5 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
           (struct StateRepository::Cache::Manager_NoThrow *)&v29,
           a1,
           &v11);
    v4 = v5;
    if ( v5 < 0 )
    {
      v7 = 1175LL;
    }
    else
    {
      if ( !v11
        || (v8 = &v28, v5 = StateRepository::Cache::Entity::Package_NoThrow::Get(&v29, v11, 8LL, &v15), v4 = v5, v5 >= 0) )
      {
        *a2 = (HIDWORD(v17) >> 11) & 1;
        StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v15);
        v4 = 0;
        goto LABEL_9;
      }
      v7 = 1178LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)(unsigned int)v5,
      (int)v8);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagemsix.cpp",
      (const char *)v4,
      v10);
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v15);
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA5,
    (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-manager.hpp",
    (const char *)v4,
    (int)v8);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x13,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagemsix.cpp",
    (const char *)v4,
    v9);
LABEL_9:
  wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v29, 0LL);
  return v4;
}
