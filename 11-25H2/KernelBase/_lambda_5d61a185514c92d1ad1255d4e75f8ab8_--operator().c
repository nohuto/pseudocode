/*
 * XREFs of _lambda_5d61a185514c92d1ad1255d4e75f8ab8_::operator() @ 0x18013D238
 * Callers:
 *     OpenStateExplicitForUserSid @ 0x180119950 (OpenStateExplicitForUserSid.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x180085AD0 (-CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall lambda_5d61a185514c92d1ad1255d4e75f8ab8_::operator()(__int64 a1)
{
  void *v2; // rcx
  __int64 v3; // rdx
  char *v5; // rdx
  int v6; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct StateSpace *v8; // [rsp+40h] [rbp+8h] BYREF

  v2 = **(void ***)a1;
  if ( !v2 )
  {
    v3 = 156LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  v5 = **(char ***)(a1 + 8);
  if ( !v5 )
  {
    v3 = 157LL;
    goto LABEL_3;
  }
  v8 = 0LL;
  v6 = StateSpace::CreateWithSid(v2, v5, &v8);
  if ( v6 >= 0 )
  {
    **(_QWORD **)(a1 + 16) = v8;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xA2,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v6,
      (unsigned __int64)"CreateWithSid %ws",
      **(const char ***)(a1 + 8));
    return (unsigned int)v6;
  }
}
