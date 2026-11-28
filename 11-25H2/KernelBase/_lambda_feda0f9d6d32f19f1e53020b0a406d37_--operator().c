/*
 * XREFs of _lambda_feda0f9d6d32f19f1e53020b0a406d37_::operator() @ 0x18013EC60
 * Callers:
 *     SetRoamingLastObservedChangeTime @ 0x18013F6D0 (SetRoamingLastObservedChangeTime.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x180142D30 (-SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall lambda_feda0f9d6d32f19f1e53020b0a406d37_::operator()(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rdx
  FILETIME *v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v1 = -2147024890;
    v2 = 1291LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v1);
    return (unsigned int)v1;
  }
  v4 = **(FILETIME ***)(a1 + 8);
  if ( !v4 )
  {
    v1 = -2147024809;
    v2 = 1292LL;
    goto LABEL_3;
  }
  v1 = StateSpace::SetRoamingLastObservedChangeTime(**(StateSpace ***)a1, v4);
  if ( v1 < 0 )
  {
    v2 = 1294LL;
    goto LABEL_3;
  }
  return 0LL;
}
