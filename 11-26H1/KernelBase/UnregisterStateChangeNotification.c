/*
 * XREFs of UnregisterStateChangeNotification @ 0x1801487E0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180072B74 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180122B38 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0_lambda_e3705d4fa12eef038cb198190c4373d1_@@QEAA@AEAPEBG@Z @ 0x1801379C0 (--0_lambda_e3705d4fa12eef038cb198190c4373d1_@@QEAA@AEAPEBG@Z.c)
 *     _lambda_138142c4c1ee32383e55ecfbe1e882e5_::operator() @ 0x180145AFC (_lambda_138142c4c1ee32383e55ecfbe1e882e5_--operator().c)
 */

__int64 __fastcall UnregisterStateChangeNotification(unsigned __int16 *a1)
{
  struct StateSpace ***v1; // rax
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int16 *v7; // [rsp+30h] [rbp+8h] BYREF
  char v8; // [rsp+38h] [rbp+10h] BYREF

  v7 = a1;
  v1 = (struct StateSpace ***)_lambda_e3705d4fa12eef038cb198190c4373d1_::_lambda_e3705d4fa12eef038cb198190c4373d1_(
                                (_lambda_e3705d4fa12eef038cb198190c4373d1_ *)&v8,
                                (const unsigned __int16 **)&v7);
  v2 = lambda_138142c4c1ee32383e55ecfbe1e882e5_::operator()(v1);
  v3 = v2;
  if ( v2 >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
  else
  {
    Logging::LogApiSetError((char *)L"UnregisterStateChangeNotification", v2);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x46A,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v3);
    if ( (v3 & 0x1FFF0000) != 0x70000 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x46A,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v3,
        v5);
    SetLastError_0((unsigned __int16)v3);
    return 0LL;
  }
}
