/*
 * XREFs of _lambda_a9b46eedc14d56c89682d937a244c581_::operator() @ 0x18013DD30
 * Callers:
 *     CommitStateAtom @ 0x18013EE80 (CommitStateAtom.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x180144254 (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 */

__int64 __fastcall lambda_a9b46eedc14d56c89682d937a244c581_::operator()(__int64 a1)
{
  const struct StateContainer *v1; // rdx
  int v2; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( **(_QWORD **)a1 && (v1 = **(const struct StateContainer ***)(a1 + 8)) != 0LL )
  {
    v2 = StateAtom::Commit(**(StateAtom ***)a1, v1, **(const unsigned __int16 ***)(a1 + 16));
    if ( v2 >= 0 )
      return 0LL;
    v3 = 2076LL;
  }
  else
  {
    v2 = -2147024890;
    v3 = 2073LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v3,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)(unsigned int)v2);
  return (unsigned int)v2;
}
