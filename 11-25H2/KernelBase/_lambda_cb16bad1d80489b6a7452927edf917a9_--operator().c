/*
 * XREFs of _lambda_cb16bad1d80489b6a7452927edf917a9_::operator() @ 0x18013E014
 * Callers:
 *     UnregisterStateLock @ 0x18013F970 (UnregisterStateLock.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x18013ED60 (-Unregister@StateLock@@SAJPEAXI@Z.c)
 */

__int64 __fastcall lambda_cb16bad1d80489b6a7452927edf917a9_::operator()(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v1 = -2147024890;
    v2 = 933LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v1);
    return (unsigned int)v1;
  }
  v1 = StateLock::Unregister(**(void ***)a1, **(_DWORD **)(a1 + 8));
  if ( v1 < 0 )
  {
    v2 = 934LL;
    goto LABEL_3;
  }
  return 0LL;
}
