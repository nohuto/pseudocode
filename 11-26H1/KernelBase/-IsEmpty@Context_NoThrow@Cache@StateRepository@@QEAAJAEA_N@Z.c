/*
 * XREFs of ?IsEmpty@Context_NoThrow@Cache@StateRepository@@QEAAJAEA_N@Z @ 0x1800FDC04
 * Callers:
 *     ?ExistsByUserAndPackageFamily@PackageFamilyUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_N@Z @ 0x18013008C (-ExistsByUserAndPackageFamily@PackageFamilyUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVMan.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateRepository::Cache::Context_NoThrow::IsEmpty(
        StateRepository::Cache::Context_NoThrow *this,
        bool *a2)
{
  __int64 v2; // rcx
  int IsEmpty; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)this;
  v8 = 0;
  IsEmpty = SRCacheContext_IsEmpty(v2, &v8);
  v5 = IsEmpty;
  if ( IsEmpty < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D8,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)IsEmpty);
    return v5;
  }
  else
  {
    *a2 = v8 != 0;
    return 0LL;
  }
}
