/*
 * XREFs of _lambda_d4535266de1057aad428bfce4043930c_::operator() @ 0x18013E1AC
 * Callers:
 *     CloseStateAtom @ 0x1800F76E0 (CloseStateAtom.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_GStateAtom@@QEAAPEAXI@Z @ 0x1800F6BF0 (--_GStateAtom@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall lambda_d4535266de1057aad428bfce4043930c_::operator()(StateAtom ***a1)
{
  StateAtom *v1; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = **a1;
  if ( v1 )
  {
    StateAtom::`scalar deleting destructor'(v1);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x732,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
    return 2147942406LL;
  }
}
