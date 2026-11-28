/*
 * XREFs of DeleteStateContainerValue @ 0x180118BD0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x1800A4C44 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800AED74 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AF014 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18012363C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_fc1fd5b08944a34bdae94b408390a009_::operator() @ 0x18013EBC8 (_lambda_fc1fd5b08944a34bdae94b408390a009_--operator().c)
 */

__int64 __fastcall DeleteStateContainerValue(__int64 a1, __int64 a2)
{
  int v2; // eax
  int v3; // ebx
  int v4; // eax
  int v6; // [rsp+20h] [rbp-28h]
  const char *v7; // [rsp+28h] [rbp-20h]
  _QWORD v8[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = a2;
  v10 = a1;
  v2 = Logging::LogEvent(&APPMODELSTATE_DELETE_SETTING_START);
  if ( v2 < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xA2,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v2,
      (unsigned __int64)"LogEvent DELETE_SETTING_START",
      v7);
  v8[0] = &v10;
  v8[1] = &v11;
  v3 = lambda_fc1fd5b08944a34bdae94b408390a009_::operator()(v8);
  if ( (int)(v3 + 0x80000000) >= 0 && v3 != -2147020584 )
    Logging::LogApiSetError((char *)L"DeleteStateContainerValue", v3);
  v4 = Logging::LogEvent(&APPMODELSTATE_DELETE_SETTING_STOP);
  if ( v4 < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xA9,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v4,
      (unsigned __int64)"LogEvent DELETE_SETTING_STOP",
      v7);
  if ( v3 >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x681,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v3);
    if ( (v3 & 0x1FFF0000) != 0x70000 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x681,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)v3,
        v6);
    SetLastError_0((unsigned __int16)v3);
    return 0LL;
  }
}
