/*
 * XREFs of ?SRCachePackageFamilyFromSid@AppContainerRegistration@@CAJPEBU_GUID@@AEAVManager_NoThrow@Cache@StateRepository@@PEAXW4CacheFlags@PackageFamily_NoThrow@Entity@45@AEAV7845@AEA_N@Z @ 0x1800A217C
 * Callers:
 *     ?LookupDisplayNameFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18015C31C (-LookupDisplayNameFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?LookupMonikerFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18015C6F0 (-LookupMonikerFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z.c)
 * Callees:
 *     ?DeleteSid@Common@@YAXPEAU_SID@@@Z @ 0x18004966C (-DeleteSid@Common@@YAXPEAU_SID@@@Z.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180049838 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180068A18 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?IsChildAppContainerSid@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEAH@Z @ 0x1800693BC (-IsChildAppContainerSid@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEAH@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800A1388 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?OpenByPackageSID@PackageFamilyIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEAX@Z @ 0x1800A2398 (-OpenByPackageSID@PackageFamilyIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVMana.c)
 *     ?Get@PackageFamilyIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@PackageFamily_NoThrow@234@AEAV6234@AEA_N@Z @ 0x1801279A8 (-Get@PackageFamilyIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@PackageF.c)
 */

__int64 __fastcall AppContainerRegistration::SRCachePackageFamilyFromSid(
        void *a1,
        struct StateRepository::Cache::Manager_NoThrow *a2,
        void *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  int IsChildAppContainerSid; // eax
  unsigned int v10; // ebx
  int v11; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  NTSTATUS AppContainerParent; // eax
  int v17; // eax
  struct _SID *v18; // rdx
  struct _SID *v19; // rdx
  int v20; // eax
  __int64 v21; // rcx
  struct _GUID *v22; // [rsp+20h] [rbp-49h] BYREF
  __int64 v23; // [rsp+28h] [rbp-41h] BYREF
  int v24; // [rsp+30h] [rbp-39h]
  __int64 v25; // [rsp+38h] [rbp-31h]
  __int64 (__fastcall **v26)(); // [rsp+40h] [rbp-29h] BYREF
  _QWORD v27[3]; // [rsp+48h] [rbp-21h] BYREF
  int v28; // [rsp+60h] [rbp-9h]
  __int64 v29; // [rsp+68h] [rbp-1h]
  char v30; // [rsp+70h] [rbp+7h]
  struct _GUID **v31; // [rsp+78h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+4Fh]
  PSID AppContainerSidParent; // [rsp+C0h] [rbp+57h] BYREF

  AppContainerSidParent = a1;
  v26 = &off_1801AA1E8;
  v22 = 0LL;
  v27[1] = &v26;
  v27[0] = 0LL;
  v27[2] = 0LL;
  v28 = 0;
  v29 = 0LL;
  v30 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching(
    (wil::details::ThreadFailureCallbackHolder *)v27,
    (__int64)a2);
  v31 = &v22;
  LODWORD(AppContainerSidParent) = 0;
  IsChildAppContainerSid = AppContainerRegistration::IsChildAppContainerSid(0LL, a3, (int *)&AppContainerSidParent);
  v10 = IsChildAppContainerSid;
  if ( IsChildAppContainerSid < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE8,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)IsChildAppContainerSid);
    goto LABEL_8;
  }
  v23 = 0LL;
  v24 = 0;
  v25 = 0LL;
  if ( (_DWORD)AppContainerSidParent )
  {
    AppContainerSidParent = 0LL;
    AppContainerParent = RtlGetAppContainerParent(a3, &AppContainerSidParent);
    if ( AppContainerParent < 0 )
    {
      v10 = wil::details::in1diag3::Return_NtStatus(
              retaddr,
              (void *)0xEE,
              (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
              (const char *)(unsigned int)AppContainerParent);
    }
    else
    {
      v17 = StateRepository::Cache::Entity::PackageFamilyIndexIterator_NoThrow::OpenByPackageSID(
              (StateRepository::Cache::Entity::PackageFamilyIndexIterator_NoThrow *)&v23,
              a2,
              AppContainerSidParent);
      v10 = v17;
      if ( v17 >= 0 )
      {
        Common::DeleteSid((Common *)AppContainerSidParent, v18);
        goto LABEL_14;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2FB,
        (int)"onecore\\private\\base\\inc\\appmodel\\StateRepository\\cache\\SRCache-Entity-PackageFamily.hpp",
        (const char *)(unsigned int)v17);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEF,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)v10);
    }
    Common::DeleteSid((Common *)AppContainerSidParent, v19);
LABEL_6:
    v14 = v23;
    v23 = 0LL;
    if ( v14 )
      SRCacheContext_Close(v14);
    goto LABEL_8;
  }
  v11 = StateRepository::Cache::Entity::PackageFamilyIndexIterator_NoThrow::OpenByPackageSID(
          (StateRepository::Cache::Entity::PackageFamilyIndexIterator_NoThrow *)&v23,
          a2,
          a3);
  v10 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2FB,
      (int)"onecore\\private\\base\\inc\\appmodel\\StateRepository\\cache\\SRCache-Entity-PackageFamily.hpp",
      (const char *)(unsigned int)v11);
    v12 = v10;
    v13 = 243LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)v12);
    goto LABEL_6;
  }
LABEL_14:
  v20 = StateRepository::Cache::Entity::PackageFamilyIndexIterator_NoThrow::Get(&v23, a4, a5, a6);
  v10 = v20;
  if ( v20 < 0 )
  {
    v12 = (unsigned int)v20;
    v13 = 246LL;
    goto LABEL_5;
  }
  v21 = v23;
  v23 = 0LL;
  if ( v21 )
    SRCacheContext_Close(v21);
  v10 = 0;
LABEL_8:
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v27);
  return v10;
}
