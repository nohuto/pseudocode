/*
 * XREFs of AppXGetOSMaxVersionTested @ 0x180077840
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x180077A7C (-reset@-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180077BD8 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180079C30 (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x18007D2C0 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AF014 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppXGetOSMaxVersionTested(unsigned __int16 *a1, _QWORD *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  char v7; // di
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rdx
  char *v11; // [rsp+20h] [rbp-69h]
  int v12; // [rsp+20h] [rbp-69h]
  int v13; // [rsp+20h] [rbp-69h]
  __int64 v14; // [rsp+38h] [rbp-51h] BYREF
  char v15; // [rsp+40h] [rbp-49h]
  __int128 v16; // [rsp+50h] [rbp-39h] BYREF
  __int64 v17; // [rsp+60h] [rbp-29h]
  __int128 v18; // [rsp+68h] [rbp-21h]
  __int64 v19; // [rsp+78h] [rbp-11h]
  __int64 v20; // [rsp+80h] [rbp-9h]
  __int64 v21; // [rsp+88h] [rbp-1h]
  __int128 v22; // [rsp+90h] [rbp+7h]
  int v23; // [rsp+A0h] [rbp+17h]
  __int64 v24; // [rsp+A8h] [rbp+1Fh]
  __int64 v25; // [rsp+B0h] [rbp+27h]
  __int64 v26; // [rsp+B8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  char v28; // [rsp+F8h] [rbp+6Fh] BYREF
  __int64 v29; // [rsp+100h] [rbp+77h] BYREF
  __int64 v30; // [rsp+108h] [rbp+7Fh] BYREF

  if ( !a2 || !a1 )
    return 2147942487LL;
  v29 = 0LL;
  v14 = 0LL;
  v15 = 1;
  v4 = SRCacheManager_Open(0LL, &v14);
  if ( v15 )
  {
    v5 = v29;
    v29 = v14;
    if ( v5 )
      ((void (*)(void))SRCacheManager_Close)();
  }
  if ( (v4 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-manager.hpp",
      (const char *)v4,
      (int)v11);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1B5,
      (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)v4,
      v12);
LABEL_8:
    wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v29, 0LL);
    return v4;
  }
  v17 = 0LL;
  v16 = 0LL;
  v22 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v18 = 0LL;
  v21 = 0LL;
  v7 = 0;
  v23 = 0;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v28 = 0;
  v30 = 0LL;
  v8 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
         (struct StateRepository::Cache::Manager_NoThrow *)&v29,
         a1,
         &v30);
  v4 = v8;
  if ( v8 < 0 )
  {
    v10 = 1175LL;
    goto LABEL_20;
  }
  if ( v30 )
  {
    v11 = &v28;
    v8 = StateRepository::Cache::Entity::Package_NoThrow::Get(&v29, v30, 0LL, &v16);
    v4 = v8;
    if ( v8 >= 0 )
    {
      v7 = v28;
      goto LABEL_13;
    }
    v10 = 1178LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)(unsigned int)v8,
      (int)v11);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1BC,
      (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)v4,
      v13);
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v16);
    goto LABEL_8;
  }
LABEL_13:
  if ( !v7 )
  {
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v16);
    v4 = -2147024894;
    goto LABEL_8;
  }
  *a2 = v20;
  StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v16);
  v9 = v29;
  v29 = 0LL;
  if ( v9 )
    SRCacheManager_Close(v9);
  return 0LL;
}
