/*
 * XREFs of ?Get@ApplicationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Application_NoThrow@234@AEAV6234@AEA_N@Z @ 0x1801575EC
 * Callers:
 *     ?GetMatchingAppExecutionAliasIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z @ 0x180157C78 (-GetMatchingAppExecutionAliasIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AE.c)
 *     ?GetMatchingAppIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z @ 0x180158464 (-GetMatchingAppIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoTh.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnumerateData@Context_NoThrow@Cache@StateRepository@@QEAAJHAEA_J@Z @ 0x1800EAADC (-EnumerateData@Context_NoThrow@Cache@StateRepository@@QEAAJHAEA_J@Z.c)
 *     ?Get@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180117A50 (-Get@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::ApplicationIndexIterator_NoThrow::Get(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        bool *a4)
{
  bool v4; // zf
  __int64 v8; // rdx
  int v9; // eax
  unsigned int v10; // edi
  int v12; // eax
  unsigned int v13; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int64 v15; // [rsp+48h] [rbp+10h] BYREF

  v15 = a2;
  v4 = *(_QWORD *)a1 == 0LL;
  *a4 = 0;
  if ( v4 )
    return 0LL;
  v8 = *(unsigned int *)(a1 + 8);
  v15 = 0LL;
  v9 = StateRepository::Cache::Context_NoThrow::EnumerateData(
         (StateRepository::Cache::Context_NoThrow *)a1,
         v8,
         (__int64 *)&v15);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3EC,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Application.hpp",
      (const char *)(unsigned int)v9);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x404,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Application.hpp",
      (const char *)v10);
    return v10;
  }
  if ( !v15 )
    return 0LL;
  v12 = StateRepository::Cache::Entity::Application_NoThrow::Get(
          *(struct StateRepository::Cache::Manager_NoThrow **)(a1 + 16),
          v15,
          532LL,
          a3,
          a4);
  v13 = v12;
  if ( v12 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x409,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Application.hpp",
    (const char *)(unsigned int)v12);
  return v13;
}
