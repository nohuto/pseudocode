/*
 * XREFs of _lambda_25df801eda8a5137b4bd76feb15720c3_::operator() @ 0x18013CC34
 * Callers:
 *     CloseStateChangeNotification @ 0x18010D960 (CloseStateChangeNotification.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_GStateChangeNotification@@QEAAPEAXI@Z @ 0x18010EE6C (--_GStateChangeNotification@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall lambda_25df801eda8a5137b4bd76feb15720c3_::operator()(StateChangeNotification ***a1)
{
  StateChangeNotification *v1; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = **a1;
  if ( v1 )
  {
    StateChangeNotification::`scalar deleting destructor'(v1);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x49D,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
    return 2147942406LL;
  }
}
