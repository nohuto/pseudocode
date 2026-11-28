/*
 * XREFs of _lambda_87d0edfd12eef1d5a51b488e21cdc16d_::operator() @ 0x18013D8E4
 * Callers:
 *     OpenStateExplicitForUserSidString @ 0x180119A70 (OpenStateExplicitForUserSidString.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x180084A40 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall lambda_87d0edfd12eef1d5a51b488e21cdc16d_::operator()(__int64 a1)
{
  const unsigned __int16 *v2; // rcx
  __int64 v3; // rdx
  char *v5; // rdx
  int v6; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct StateSpace *v8; // [rsp+40h] [rbp+8h] BYREF

  v2 = **(const unsigned __int16 ***)a1;
  if ( !v2 )
  {
    v3 = 201LL;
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
    v3 = 202LL;
    goto LABEL_3;
  }
  v8 = 0LL;
  v6 = StateSpace::Create(v2, v5, &v8);
  if ( v6 >= 0 )
  {
    **(_QWORD **)(a1 + 16) = v8;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xCF,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v6,
      (unsigned __int64)"Create %ws",
      **(const char ***)(a1 + 8));
    return (unsigned int)v6;
  }
}
