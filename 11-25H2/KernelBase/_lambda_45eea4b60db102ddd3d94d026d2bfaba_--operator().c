/*
 * XREFs of _lambda_45eea4b60db102ddd3d94d026d2bfaba_::operator() @ 0x18013CFB8
 * Callers:
 *     GetStateContainerDepth @ 0x18013F140 (GetStateContainerDepth.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_45eea4b60db102ddd3d94d026d2bfaba_::operator()(__int64 **a1)
{
  __int64 v1; // rdx
  __int64 *v3; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = **a1;
  if ( v1 )
  {
    v3 = a1[1];
    if ( *v3 )
    {
      *(_DWORD *)*v3 = *(_DWORD *)(v1 + 8);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5CC,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5CB,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
    return 2147942406LL;
  }
}
