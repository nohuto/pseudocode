/*
 * XREFs of ?EnumerateData@Context_NoThrow@Cache@StateRepository@@QEAAJHAEA_J@Z @ 0x1800EAADC
 * Callers:
 *     ?GetByUserAndApplicationUserModelId@ApplicationUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JPEBGAEA_J@Z @ 0x1801246E4 (-GetByUserAndApplicationUserModelId@ApplicationUser_NoThrow@Entity@Cache@StateRepository@@SAJAEA.c)
 *     ?Get@PackageFamilyIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@PackageFamily_NoThrow@234@AEAV6234@AEA_N@Z @ 0x1801564DC (-Get@PackageFamilyIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@PackageF.c)
 *     ?Get@ApplicationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Application_NoThrow@234@AEAV6234@AEA_N@Z @ 0x1801575EC (-Get@ApplicationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Applicatio.c)
 *     ?Get@DependencyGraphIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@DependencyGraph_NoThrow@234@AEAV6234@AEA_N@Z @ 0x1801577DC (-Get@DependencyGraphIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Depend.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateRepository::Cache::Context_NoThrow::EnumerateData(
        StateRepository::Cache::Context_NoThrow *this,
        __int64 a2,
        __int64 *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = SRCacheContext_EnumerateData(*(_QWORD *)this, a2, a3);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2C6,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
    (const char *)(unsigned int)v3);
  return v4;
}
