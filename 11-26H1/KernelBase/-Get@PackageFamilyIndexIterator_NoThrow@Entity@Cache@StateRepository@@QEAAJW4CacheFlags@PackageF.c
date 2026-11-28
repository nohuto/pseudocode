/*
 * XREFs of ?Get@PackageFamilyIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@PackageFamily_NoThrow@234@AEAV6234@AEA_N@Z @ 0x1801279A8
 * Callers:
 *     ?SRCachePackageFamilyFromSid@AppContainerRegistration@@CAJPEBU_GUID@@AEAVManager_NoThrow@Cache@StateRepository@@PEAXW4CacheFlags@PackageFamily_NoThrow@Entity@45@AEAV7845@AEA_N@Z @ 0x1800A217C (-SRCachePackageFamilyFromSid@AppContainerRegistration@@CAJPEBU_GUID@@AEAVManager_NoThrow@Cache@S.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnumerateData@Context_NoThrow@Cache@StateRepository@@QEAAJHAEA_J@Z @ 0x1800ECFE4 (-EnumerateData@Context_NoThrow@Cache@StateRepository@@QEAAJHAEA_J@Z.c)
 *     ?Get@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1800FEC64 (-Get@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlag.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::PackageFamilyIndexIterator_NoThrow::Get(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        bool *a4)
{
  bool v4; // zf
  __int64 v9; // rdx
  int v10; // eax
  int v11; // ebx
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(_QWORD *)a1 == 0LL;
  *a4 = 0;
  if ( !v4 )
  {
    v9 = *(unsigned int *)(a1 + 8);
    v15 = 0LL;
    v10 = StateRepository::Cache::Context_NoThrow::EnumerateData(
            (StateRepository::Cache::Context_NoThrow *)a1,
            v9,
            (__int64 *)&v15);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x235,
        (int)"onecore\\private\\base\\inc\\appmodel\\StateRepository\\cache\\SRCache-Entity-PackageFamily.hpp",
        (const char *)(unsigned int)v10);
      v12 = 589LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (int)"onecore\\private\\base\\inc\\appmodel\\StateRepository\\cache\\SRCache-Entity-PackageFamily.hpp",
        (const char *)(unsigned int)v11);
      return (unsigned int)v11;
    }
    if ( v15 )
    {
      v11 = StateRepository::Cache::Entity::PackageFamily_NoThrow::Get(
              *(struct StateRepository::Cache::Manager_NoThrow **)(a1 + 16),
              v15,
              a2,
              a3,
              a4);
      if ( v11 < 0 )
      {
        v12 = 594LL;
        goto LABEL_4;
      }
    }
  }
  return 0LL;
}
