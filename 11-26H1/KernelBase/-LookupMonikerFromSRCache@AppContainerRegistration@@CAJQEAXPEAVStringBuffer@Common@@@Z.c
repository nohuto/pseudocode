/*
 * XREFs of ?LookupMonikerFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18015C6F0
 * Callers:
 *     ?LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18010026C (-LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18010A144 (-LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 * Callees:
 *     ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x180043668 (-reset@-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEA.c)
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

__int64 __fastcall AppContainerRegistration::LookupMonikerFromSRCache(void *const a1, struct Common::StringBuffer *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  void *v6; // rcx
  int v7; // eax
  __int64 v8; // rdx
  bool v10[8]; // [rsp+30h] [rbp-69h] BYREF
  __int64 v11; // [rsp+38h] [rbp-61h] BYREF
  __int64 v12; // [rsp+40h] [rbp-59h] BYREF
  __int64 *v13; // [rsp+48h] [rbp-51h] BYREF
  __int64 v14; // [rsp+50h] [rbp-49h] BYREF
  char v15; // [rsp+58h] [rbp-41h]
  unsigned __int16 *v16[2]; // [rsp+60h] [rbp-39h] BYREF
  _BYTE v17[72]; // [rsp+70h] [rbp-29h] BYREF
  __int64 v18; // [rsp+B8h] [rbp+1Fh]
  __int64 v19; // [rsp+C0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v11 = 0LL;
  v14 = 0LL;
  v15 = 1;
  v13 = &v11;
  v4 = SRCacheManager_Open(0LL, &v14);
  wil::details::out_param_t<wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>>::~out_param_t<wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>>(&v13);
  if ( v4 >= 0 )
  {
    v4 = 0;
LABEL_5:
    if ( v4 < 0 )
    {
      v5 = 934LL;
      goto LABEL_7;
    }
    *(_OWORD *)v16 = 0LL;
    memset_0(v17, 0, 0x44uLL);
    v18 = 0LL;
    v19 = 0LL;
    v10[0] = 0;
    v7 = AppContainerRegistration::SRCachePackageFamilyFromSid(
           v6,
           (struct StateRepository::Cache::Manager_NoThrow *)&v11,
           a1,
           1LL,
           (__int64)v16,
           (__int64)v10);
    v4 = v7;
    if ( v7 < 0 )
    {
      v8 = 939LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v7);
      StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)v16);
      goto LABEL_22;
    }
    if ( v10[0] )
    {
      v12 = 0LL;
      v7 = StateRepository::Cache::Entity::User_NoThrow::GetByToken(
             (struct StateRepository::Cache::Manager_NoThrow *)&v11,
             0LL,
             &v12);
      v4 = v7;
      if ( v7 < 0 )
      {
        v8 = 948LL;
        goto LABEL_10;
      }
      if ( v12 )
      {
        v10[0] = 0;
        v7 = StateRepository::Cache::Entity::PackageFamilyUser_NoThrow::ExistsByUserAndPackageFamily(
               (struct StateRepository::Cache::Manager_NoThrow *)&v11,
               v12,
               (unsigned __int64)v16[0],
               v10);
        v4 = v7;
        if ( v7 < 0 )
        {
          v8 = 956LL;
          goto LABEL_10;
        }
        if ( v10[0] )
        {
          v7 = Common::StringBuffer::SetValueFromString(a2, v16[1]);
          v4 = v7;
          if ( v7 >= 0 )
          {
            StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)v16);
            v4 = 0;
            goto LABEL_22;
          }
          v8 = 963LL;
          goto LABEL_10;
        }
      }
    }
    StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)v16);
    v4 = -2147024894;
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA5,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-manager.hpp",
    (const char *)(unsigned int)v4);
  if ( v4 != -2140733419 )
    goto LABEL_5;
  v4 = -2147024894;
  v5 = 933LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)(unsigned int)v4);
LABEL_22:
  wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v11, 0LL);
  return (unsigned int)v4;
}
