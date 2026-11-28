/*
 * XREFs of _lambda_354844259878772fedb0c46f3cd226fb_::operator() @ 0x180145F40
 * Callers:
 *     CreateStateAtom @ 0x180106B80 (CreateStateAtom.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2StateAtom@@SAPEAX_K@Z @ 0x18006AC20 (--2StateAtom@@SAPEAX_K@Z.c)
 */

__int64 __fastcall lambda_354844259878772fedb0c46f3cd226fb_::operator()(_QWORD **a1)
{
  PVOID v2; // rbx
  __int64 result; // rax
  const char *v4; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = StateAtom::operator new();
  if ( v2 )
  {
    *(_QWORD *)v2 = 0LL;
    *((_DWORD *)v2 + 2) = 0;
    *((_QWORD *)v2 + 2) = 0LL;
    RtlInitializeSRWLock((PRTL_SRWLOCK)v2 + 3);
    result = 0LL;
    **a1 = v2;
  }
  else
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x70,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x8007000ELL,
      (__int64)"new",
      v4);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x71B,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  return result;
}
