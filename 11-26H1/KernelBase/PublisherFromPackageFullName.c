/*
 * XREFs of PublisherFromPackageFullName @ 0x18012DB40
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013FC0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x180043668 (-reset@-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180043F80 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180046728 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1PackageFamily_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x1800C778C (--1PackageFamily_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ??1?$out_param_t@V?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@@details@wil@@QEAA@XZ @ 0x1800F2974 (--1-$out_param_t@V-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@.c)
 *     ?Get@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1800FEC64 (-Get@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlag.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall PublisherFromPackageFullName(const unsigned __int16 *a1, _DWORD *a2, unsigned __int16 *a3)
{
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rax
  int v11; // r10d
  int v13; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+38h] [rbp-C8h] BYREF
  __int64 *v15; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h] BYREF
  char v17; // [rsp+50h] [rbp-B0h]
  __int128 v18; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v19; // [rsp+70h] [rbp-90h]
  __int128 v20; // [rsp+78h] [rbp-88h]
  __int64 v21; // [rsp+88h] [rbp-78h]
  __int64 v22; // [rsp+90h] [rbp-70h]
  __int64 v23; // [rsp+98h] [rbp-68h]
  __int128 v24; // [rsp+A0h] [rbp-60h]
  int v25; // [rsp+B0h] [rbp-50h]
  __int64 v26; // [rsp+B8h] [rbp-48h]
  __int64 v27; // [rsp+C0h] [rbp-40h]
  __int128 v28; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v29[72]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v30; // [rsp+128h] [rbp+28h]
  unsigned __int16 *v31; // [rsp+130h] [rbp+30h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v17 = 1;
  v15 = &v14;
  v14 = 0LL;
  v16 = 0LL;
  v6 = SRCacheManager_Open(0LL, &v16);
  wil::details::out_param_t<wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>>::~out_param_t<wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>>(&v15);
  if ( (v6 & 0x80000000) == 0 )
  {
    v19 = 0LL;
    v18 = 0LL;
    v24 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    v20 = 0LL;
    v25 = 0;
    v26 = 0LL;
    v27 = 0LL;
    LOBYTE(v13) = 0;
    v7 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
           (struct StateRepository::Cache::Manager_NoThrow *)&v14,
           a1,
           2LL,
           (__int64)&v18,
           &v13);
    v6 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A,
        (int)"onecore\\base\\appmodel\\runtime\\src\\packagepublisher.cpp",
        (const char *)(unsigned int)v7);
LABEL_5:
      StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v18);
      goto LABEL_20;
    }
    if ( !(_BYTE)v13 )
    {
LABEL_7:
      StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v18);
      v6 = -2147023728;
      goto LABEL_20;
    }
    v28 = 0LL;
    memset_0(v29, 0, 0x44uLL);
    v30 = 0LL;
    v31 = 0LL;
    LOBYTE(v13) = 0;
    v8 = StateRepository::Cache::Entity::PackageFamily_NoThrow::Get(
           (struct StateRepository::Cache::Manager_NoThrow *)&v14,
           v19,
           4LL,
           (__int64)&v28,
           (bool *)&v13);
    v6 = v8;
    if ( v8 >= 0 )
    {
      if ( !(_BYTE)v13 )
      {
        StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v28);
        goto LABEL_7;
      }
      v10 = -1LL;
      do
        ++v10;
      while ( v31[v10] );
      if ( *a2 < (unsigned int)(v10 + 1) )
      {
        *a2 = v10 + 1;
        StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v28);
        StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v18);
        v6 = -2147024774;
        goto LABEL_20;
      }
      v8 = StringCchCopyW(a3, (unsigned int)*a2, v31);
      v6 = v8;
      if ( v8 >= 0 )
      {
        *a2 = v11;
        StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v28);
        StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v18);
        v6 = 0;
        goto LABEL_20;
      }
      v9 = 56LL;
    }
    else
    {
      v9 = 38LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecore\\base\\appmodel\\runtime\\src\\packagepublisher.cpp",
      (const char *)(unsigned int)v8);
    StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v28);
    goto LABEL_5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA5,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-manager.hpp",
    (const char *)v6);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x13,
    (int)"onecore\\base\\appmodel\\runtime\\src\\packagepublisher.cpp",
    (const char *)v6);
LABEL_20:
  wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v14, 0LL);
  return v6;
}
