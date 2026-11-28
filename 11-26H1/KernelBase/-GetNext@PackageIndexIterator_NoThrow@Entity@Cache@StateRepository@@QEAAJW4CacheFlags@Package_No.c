/*
 * XREFs of ?GetNext@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThrow@234@AEAV6234@AEA_N@Z @ 0x180043D74
 * Callers:
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x18000541C (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 *     GetBestMatchPackageFullNameAndStatus @ 0x18014F9D4 (GetBestMatchPackageFullNameAndStatus.c)
 *     ?LookupDisplayNameFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18015C31C (-LookupDisplayNameFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z.c)
 * Callees:
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180044E40 (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::GetNext(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        _BYTE *a4)
{
  __int64 v5; // rcx
  int v6; // esi
  __int64 v9; // rdx
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // [rsp+20h] [rbp-28h]
  int v17; // [rsp+20h] [rbp-28h]
  int v18; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v20; // [rsp+50h] [rbp+8h] BYREF

  ++*((_DWORD *)a1 + 2);
  v5 = *a1;
  v6 = (int)a4;
  *a4 = 0;
  if ( !v5 )
    return 0;
  v9 = *((unsigned int *)a1 + 2);
  v20 = 0LL;
  v10 = SRCacheContext_EnumerateData(v5, v9, &v20);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C6,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v10,
      v16);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x755,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      (const char *)v11,
      v18);
    v14 = v11;
    v15 = 1901LL;
    goto LABEL_8;
  }
  if ( v20 )
  {
    v17 = v6;
    v12 = StateRepository::Cache::Entity::Package_NoThrow::Get(a1[2], v20, a2, a3);
    v11 = v12;
    if ( v12 < 0 )
    {
      v14 = (unsigned int)v12;
      v15 = 1906LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
        (const char *)v14,
        v17);
      return v11;
    }
  }
  return 0;
}
