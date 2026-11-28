/*
 * XREFs of _lambda_a83edfd92e17ad1f24f169fa8334b352_::operator() @ 0x180146DB8
 * Callers:
 *     CreateStateLock @ 0x180111AD0 (CreateStateLock.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z @ 0x18007089C (-Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z.c)
 */

__int64 __fastcall lambda_a83edfd92e17ad1f24f169fa8334b352_::operator()(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v1 = -2147024890;
    v2 = 956LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v1);
    return (unsigned int)v1;
  }
  v1 = StateLock::Create(**(void ***)a1, *(struct _HSTATE_LOCK ***)(a1 + 8));
  if ( v1 < 0 )
  {
    v2 = 958LL;
    goto LABEL_3;
  }
  return 0LL;
}
