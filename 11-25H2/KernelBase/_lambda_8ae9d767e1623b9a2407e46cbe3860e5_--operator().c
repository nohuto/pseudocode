/*
 * XREFs of _lambda_8ae9d767e1623b9a2407e46cbe3860e5_::operator() @ 0x18013D99C
 * Callers:
 *     CheckIfStateChangeNotificationExists @ 0x180111F10 (CheckIfStateChangeNotificationExists.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z @ 0x1801108C4 (-CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z.c)
 */

__int64 __fastcall lambda_8ae9d767e1623b9a2407e46cbe3860e5_::operator()(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rdx
  int *v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v1 = -2147024890;
    v2 = 1074LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v1);
    return (unsigned int)v1;
  }
  v4 = **(int ***)(a1 + 8);
  if ( !v4 )
  {
    v1 = -2147024809;
    v2 = 1075LL;
    goto LABEL_3;
  }
  v1 = StateChangeNotification::CheckIfExists(**(struct StateSpace ***)a1, v4);
  if ( v1 < 0 )
  {
    v2 = 1077LL;
    goto LABEL_3;
  }
  return 0LL;
}
