/*
 * XREFs of _lambda_230d3627a5a4e3fb4fedd74abfd5a98b_::operator() @ 0x180145BA4
 * Callers:
 *     UnsubscribeStateChangeNotification @ 0x18010FDC0 (UnsubscribeStateChangeNotification.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Unsubscribe@StateChangeNotification@@QEAAJXZ @ 0x18010FB3C (-Unsubscribe@StateChangeNotification@@QEAAJXZ.c)
 */

__int64 __fastcall lambda_230d3627a5a4e3fb4fedd74abfd5a98b_::operator()(StateChangeNotification ***a1)
{
  StateChangeNotification *v1; // rcx
  int v2; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = **a1;
  if ( !v1 )
  {
    v2 = -2147024890;
    v3 = 1248LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = StateChangeNotification::Unsubscribe(v1);
  if ( v2 < 0 )
  {
    v3 = 1249LL;
    goto LABEL_3;
  }
  return 0LL;
}
