/*
 * XREFs of ?LookupDisplayNameFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18015C31C
 * Callers:
 *     ?LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18010026C (-LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18010A144 (-LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 * Callees:
 *     ?FindByPackageFamily@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JAEAVPackageIndexIterator_NoThrow@234@@Z @ 0x18004361C (-FindByPackageFamily@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JA.c)
 *     ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x180043668 (-reset@-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 *     ?GetNext@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThrow@234@AEAV6234@AEA_N@Z @ 0x180043D74 (-GetNext@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_No.c)
 *     ?Get@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThrow@234@AEAV6234@AEA_N@Z @ 0x180043E9C (-Get@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThro.c)
 *     ?ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_N@Z @ 0x180044A48 (-ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180046728 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z @ 0x180046870 (-GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x180056E10 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SRCachePackageFamilyFromSid@AppContainerRegistration@@CAJPEBU_GUID@@AEAVManager_NoThrow@Cache@StateRepository@@PEAXW4CacheFlags@PackageFamily_NoThrow@Entity@45@AEAV7845@AEA_N@Z @ 0x1800A217C (-SRCachePackageFamilyFromSid@AppContainerRegistration@@CAJPEBU_GUID@@AEAVManager_NoThrow@Cache@S.c)
 *     ??1PackageFamily_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x1800C778C (--1PackageFamily_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ??1?$out_param_t@V?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@@details@wil@@QEAA@XZ @ 0x1800F2974 (--1-$out_param_t@V-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@.c)
 *     ?ExistsByUserAndPackageFamily@PackageFamilyUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_N@Z @ 0x18013008C (-ExistsByUserAndPackageFamily@PackageFamilyUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVMan.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall AppContainerRegistration::LookupDisplayNameFromSRCache(
        void *const a1,
        struct Common::StringBuffer *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  void *v6; // rcx
  int v7; // eax
  __int64 v8; // rdx
  int v9; // eax
  int Next; // eax
  __int64 v11; // rdx
  bool v12; // di
  __int64 v13; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  bool v17; // [rsp+30h] [rbp-D0h] BYREF
  bool v18; // [rsp+31h] [rbp-CFh] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+48h] [rbp-B8h]
  __int64 v22; // [rsp+50h] [rbp-B0h]
  __int64 v23; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v24[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+70h] [rbp-90h]
  __int64 v26; // [rsp+78h] [rbp-88h]
  __int64 v27; // [rsp+80h] [rbp-80h]
  __int64 v28; // [rsp+88h] [rbp-78h]
  __int64 v29; // [rsp+90h] [rbp-70h]
  __int64 v30; // [rsp+98h] [rbp-68h]
  __int128 v31; // [rsp+A0h] [rbp-60h]
  int v32; // [rsp+B0h] [rbp-50h]
  unsigned __int16 *v33; // [rsp+B8h] [rbp-48h]
  __int64 v34; // [rsp+C0h] [rbp-40h]
  __int64 *v35; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v36; // [rsp+D8h] [rbp-28h] BYREF
  char v37; // [rsp+E0h] [rbp-20h]
  __int64 v38[2]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v39[72]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v40; // [rsp+148h] [rbp+48h]
  __int64 v41; // [rsp+150h] [rbp+50h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v37 = 1;
  v35 = &v19;
  v19 = 0LL;
  v36 = 0LL;
  v4 = SRCacheManager_Open(0LL, &v36);
  wil::details::out_param_t<wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>>::~out_param_t<wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>>(&v35);
  if ( v4 >= 0 )
  {
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-manager.hpp",
      (const char *)(unsigned int)v4);
    if ( v4 == -2140733419 )
    {
      v4 = -2147024894;
      v5 = 824LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v4);
LABEL_42:
      wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v19, 0LL);
      return (unsigned int)v4;
    }
  }
  if ( v4 < 0 )
  {
    v5 = 825LL;
    goto LABEL_7;
  }
  *(_OWORD *)v38 = 0LL;
  memset_0(v39, 0, 0x44uLL);
  v40 = 0LL;
  v41 = 0LL;
  v17 = 0;
  v7 = AppContainerRegistration::SRCachePackageFamilyFromSid(
         v6,
         (struct StateRepository::Cache::Manager_NoThrow *)&v19,
         a1,
         0LL,
         (__int64)v38,
         (__int64)&v17);
  v4 = v7;
  if ( v7 < 0 )
  {
    v8 = 830LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v7);
LABEL_41:
    StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)v38);
    goto LABEL_42;
  }
  if ( !v17 )
    goto LABEL_29;
  v23 = 0LL;
  v7 = StateRepository::Cache::Entity::User_NoThrow::GetByToken(
         (struct StateRepository::Cache::Manager_NoThrow *)&v19,
         0LL,
         &v23);
  v4 = v7;
  if ( v7 < 0 )
  {
    v8 = 839LL;
    goto LABEL_10;
  }
  if ( !v23 )
    goto LABEL_29;
  v17 = 0;
  v7 = StateRepository::Cache::Entity::PackageFamilyUser_NoThrow::ExistsByUserAndPackageFamily(
         (struct StateRepository::Cache::Manager_NoThrow *)&v19,
         v23,
         v38[0],
         &v17);
  v4 = v7;
  if ( v7 < 0 )
  {
    v8 = 847LL;
    goto LABEL_10;
  }
  if ( !v17 )
  {
LABEL_29:
    StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)v38);
    wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v19, 0LL);
    return 2147942402LL;
  }
  v20 = 0LL;
  v21 = 0;
  v22 = 0LL;
  v9 = StateRepository::Cache::Entity::Package_NoThrow::FindByPackageFamily(
         (struct StateRepository::Cache::Manager_NoThrow *)&v19,
         v38[0],
         (struct StateRepository::Cache::Entity::PackageIndexIterator_NoThrow *)&v20);
  v4 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x358,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v9);
LABEL_39:
    v16 = v20;
    v20 = 0LL;
    if ( v16 )
      SRCacheContext_Close(v16);
    goto LABEL_41;
  }
  v25 = 0LL;
  *(_OWORD *)v24 = 0LL;
  v31 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v32 = 0;
  v33 = 0LL;
  v34 = 0LL;
  v17 = 0;
  Next = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::Get(&v20, 4100LL, (__int64)v24, &v17);
  v4 = Next;
  if ( Next < 0 )
  {
    v11 = 861LL;
LABEL_38:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)Next);
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v24);
    goto LABEL_39;
  }
  while ( 1 )
  {
    v12 = v17;
    if ( !v17 )
      goto LABEL_27;
    if ( (_DWORD)v26 == 1 )
    {
      v18 = 0;
      Next = StateRepository::Cache::Entity::PackageUser_NoThrow::ExistsByUserAndPackage(
               (struct StateRepository::Cache::Manager_NoThrow *)&v19,
               v23,
               v24[0],
               &v18);
      v4 = Next;
      if ( Next < 0 )
      {
        v11 = 867LL;
        goto LABEL_38;
      }
      if ( v18 )
        break;
    }
    Next = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::GetNext(&v20, 4100LL, (__int64)v24, &v17);
    v4 = Next;
    if ( Next < 0 )
    {
      v11 = 875LL;
      goto LABEL_38;
    }
  }
  if ( !v12 )
  {
LABEL_27:
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v24);
    v13 = v20;
    v20 = 0LL;
    if ( v13 )
      SRCacheContext_Close(v13);
    goto LABEL_29;
  }
  Next = Common::StringBuffer::SetValueFromString(a2, v33);
  v4 = Next;
  if ( Next < 0 )
  {
    v11 = 884LL;
    goto LABEL_38;
  }
  StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v24);
  v15 = v20;
  v20 = 0LL;
  if ( v15 )
    SRCacheContext_Close(v15);
  StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)v38);
  wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v19, 0LL);
  return 0LL;
}
