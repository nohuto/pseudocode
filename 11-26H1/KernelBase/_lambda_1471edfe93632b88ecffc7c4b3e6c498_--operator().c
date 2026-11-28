/*
 * XREFs of _lambda_1471edfe93632b88ecffc7c4b3e6c498_::operator() @ 0x180145B50
 * Callers:
 *     CloseStateLock @ 0x180114C30 (CloseStateLock.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z @ 0x180072558 (-Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z.c)
 */

__int64 __fastcall lambda_1471edfe93632b88ecffc7c4b3e6c498_::operator()(StateLock ***a1)
{
  StateLock *v1; // rcx
  int v2; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = **a1;
  if ( !v1 )
  {
    v2 = -2147024890;
    v3 = 979LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = StateLock::Close(v1);
  if ( v2 < 0 )
  {
    v3 = 980LL;
    goto LABEL_3;
  }
  return 0LL;
}
