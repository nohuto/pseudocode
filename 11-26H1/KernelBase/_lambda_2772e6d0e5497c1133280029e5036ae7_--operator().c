/*
 * XREFs of _lambda_2772e6d0e5497c1133280029e5036ae7_::operator() @ 0x180145D50
 * Callers:
 *     DuplicateStateContainerHandle @ 0x1800F1ED0 (DuplicateStateContainerHandle.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z @ 0x1800E80F8 (-DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z.c)
 */

__int64 __fastcall lambda_2772e6d0e5497c1133280029e5036ae7_::operator()(__int64 a1)
{
  StateContainer *v2; // rcx
  int v4; // eax
  unsigned int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct StateContainer *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = **(StateContainer ***)a1;
  if ( v2 )
  {
    v7 = 0LL;
    v4 = StateContainer::DuplicateObject(v2, &v7);
    v5 = v4;
    if ( v4 >= 0 )
    {
      **(_QWORD **)(a1 + 8) = v7;
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5B5,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)v4);
      return v5;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5B2,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
    return 2147942406LL;
  }
}
