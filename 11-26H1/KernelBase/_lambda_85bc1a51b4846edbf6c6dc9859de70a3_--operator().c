/*
 * XREFs of _lambda_85bc1a51b4846edbf6c6dc9859de70a3_::operator() @ 0x180146930
 * Callers:
 *     DeleteStateAtomValue @ 0x1800728E0 (DeleteStateAtomValue.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteSetting@StateAtom@@QEAAJPEBG@Z @ 0x180103FDC (-DeleteSetting@StateAtom@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall lambda_85bc1a51b4846edbf6c6dc9859de70a3_::operator()(__int64 a1)
{
  _RTL_SRWLOCK *v2; // rcx
  int v4; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = **(_RTL_SRWLOCK ***)a1;
  if ( v2 )
  {
    v4 = StateAtom::DeleteSetting(v2, **(char ***)(a1 + 8));
    if ( v4 >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x7BA,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)v4,
        (__int64)"DeleteSetting %ws",
        **(const char ***)(a1 + 8));
      return (unsigned int)v4;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7B8,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
    return 2147942406LL;
  }
}
