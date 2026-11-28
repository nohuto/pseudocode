/*
 * XREFs of ?LookupDisplayNameFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18015671C
 * Callers:
 *     ?LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x180102CE0 (-LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x1801071FC (-LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 * Callees:
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x18004EA90 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x180077A7C (-reset@-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 *     ?FindByPackageFamily@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JAEAVPackageIndexIterator_NoThrow@234@@Z @ 0x180077B8C (-FindByPackageFamily@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JA.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180077BD8 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?GetNext@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThrow@234@AEAV6234@AEA_N@Z @ 0x1800785B0 (-GetNext@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_No.c)
 *     ?Get@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThrow@234@AEAV6234@AEA_N@Z @ 0x180078D24 (-Get@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThro.c)
 *     ?ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_N@Z @ 0x180079834 (-ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow.c)
 *     ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z @ 0x18007E274 (-GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@@details@wil@@QEAA@XZ @ 0x1800F1B70 (--1-$out_param_t@V-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@.c)
 *     ??1PackageFamily_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180103758 (--1PackageFamily_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?SRCachePackageFamilyFromSid@AppContainerRegistration@@CAJPEBU_GUID@@AEAVManager_NoThrow@Cache@StateRepository@@PEAXW4CacheFlags@PackageFamily_NoThrow@Entity@45@AEAV7845@AEA_N@Z @ 0x180111770 (-SRCachePackageFamilyFromSid@AppContainerRegistration@@CAJPEBU_GUID@@AEAVManager_NoThrow@Cache@S.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     ?ExistsByUserAndPackageFamily@PackageFamilyUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_N@Z @ 0x1801561B4 (-ExistsByUserAndPackageFamily@PackageFamilyUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVMan.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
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
  __int64 v12; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  bool v16; // [rsp+30h] [rbp-D0h] BYREF
  bool v17; // [rsp+31h] [rbp-CFh] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C0h] BYREF
  int v20; // [rsp+48h] [rbp-B8h]
  __int64 v21; // [rsp+50h] [rbp-B0h]
  __int64 v22; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v23[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+70h] [rbp-90h]
  __int64 v25; // [rsp+78h] [rbp-88h]
  __int64 v26; // [rsp+80h] [rbp-80h]
  __int64 v27; // [rsp+88h] [rbp-78h]
  __int64 v28; // [rsp+90h] [rbp-70h]
  __int64 v29; // [rsp+98h] [rbp-68h]
  __int128 v30; // [rsp+A0h] [rbp-60h]
  int v31; // [rsp+B0h] [rbp-50h]
  unsigned __int16 *Src; // [rsp+B8h] [rbp-48h]
  __int64 v33; // [rsp+C0h] [rbp-40h]
  __int64 v34; // [rsp+C8h] [rbp-38h]
  __int64 *v35; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v36; // [rsp+D8h] [rbp-28h] BYREF
  char v37; // [rsp+E0h] [rbp-20h]
  __int64 v38[2]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v39[72]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v40; // [rsp+148h] [rbp+48h]
  __int64 v41; // [rsp+150h] [rbp+50h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v37 = 1;
  v35 = &v18;
  v18 = 0LL;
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
LABEL_32:
      wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v18, 0LL);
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
  v16 = 0;
  v7 = AppContainerRegistration::SRCachePackageFamilyFromSid(
         v6,
         (struct StateRepository::Cache::Manager_NoThrow *)&v18,
         a1,
         0LL,
         (__int64)v38,
         (__int64)&v16);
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
LABEL_31:
    StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)v38);
    goto LABEL_32;
  }
  if ( !v16 )
    goto LABEL_41;
  v22 = 0LL;
  v7 = StateRepository::Cache::Entity::User_NoThrow::GetByToken(
         (struct StateRepository::Cache::Manager_NoThrow *)&v18,
         0LL,
         &v22);
  v4 = v7;
  if ( v7 < 0 )
  {
    v8 = 839LL;
    goto LABEL_10;
  }
  if ( !v22 )
    goto LABEL_41;
  v16 = 0;
  v7 = StateRepository::Cache::Entity::PackageFamilyUser_NoThrow::ExistsByUserAndPackageFamily(
         (struct StateRepository::Cache::Manager_NoThrow *)&v18,
         v22,
         v38[0],
         &v16);
  v4 = v7;
  if ( v7 < 0 )
  {
    v8 = 847LL;
    goto LABEL_10;
  }
  if ( v16 )
  {
    v19 = 0LL;
    v20 = 0;
    v21 = 0LL;
    v9 = StateRepository::Cache::Entity::Package_NoThrow::FindByPackageFamily(
           (struct StateRepository::Cache::Manager_NoThrow *)&v18,
           v38[0],
           (struct StateRepository::Cache::Entity::PackageIndexIterator_NoThrow *)&v19);
    v4 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x358,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v9);
LABEL_29:
      v12 = v19;
      v19 = 0LL;
      if ( v12 )
        SRCacheContext_Close(v12);
      goto LABEL_31;
    }
    v24 = 0LL;
    *(_OWORD *)v23 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0;
    Src = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    v16 = 0;
    Next = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::Get(&v19, 4100LL, (__int64)v23, &v16);
    v4 = Next;
    if ( Next < 0 )
    {
      v11 = 861LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)Next);
      StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v23);
      goto LABEL_29;
    }
    while ( 1 )
    {
      if ( !v16 )
      {
        StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v23);
        v15 = v19;
        v19 = 0LL;
        if ( v15 )
          SRCacheContext_Close(v15);
        goto LABEL_41;
      }
      if ( (_DWORD)v25 == 1 )
      {
        v17 = 0;
        Next = StateRepository::Cache::Entity::PackageUser_NoThrow::ExistsByUserAndPackage(
                 (struct StateRepository::Cache::Manager_NoThrow *)&v18,
                 v22,
                 v23[0],
                 &v17);
        v4 = Next;
        if ( Next < 0 )
        {
          v11 = 867LL;
          goto LABEL_28;
        }
        if ( v17 )
          break;
      }
      Next = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::GetNext(&v19, 4100LL, (__int64)v23, &v16);
      v4 = Next;
      if ( Next < 0 )
      {
        v11 = 875LL;
        goto LABEL_28;
      }
    }
    Next = Common::StringBuffer::SetValueFromString(a2, Src);
    v4 = Next;
    if ( Next < 0 )
    {
      v11 = 884LL;
      goto LABEL_28;
    }
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v23);
    v14 = v19;
    v19 = 0LL;
    if ( v14 )
      SRCacheContext_Close(v14);
    StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)v38);
    wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v18, 0LL);
    return 0LL;
  }
  else
  {
LABEL_41:
    StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)v38);
    wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v18, 0LL);
    return 2147942402LL;
  }
}
