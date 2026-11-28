/*
 * XREFs of ReadStateAtomValue @ 0x180119D10
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x180072DA0 (-LogReadSettingError@Logging@@SAJJ@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x1800A4C44 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800AED74 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AF014 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18012363C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_b062b0b3cd9efb80da40b7a67570ecda_::operator() @ 0x18013DD9C (_lambda_b062b0b3cd9efb80da40b7a67570ecda_--operator().c)
 */

__int64 __fastcall ReadStateAtomValue(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  int v5; // eax
  int v6; // eax
  unsigned int v7; // ebx
  DWORD v8; // ecx
  int v9; // eax
  int v11; // eax
  int v12; // [rsp+20h] [rbp-40h]
  const char *v13; // [rsp+28h] [rbp-38h]
  _QWORD v14[6]; // [rsp+30h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v16; // [rsp+80h] [rbp+20h] BYREF
  __int64 v17; // [rsp+88h] [rbp+28h] BYREF
  __int64 v18; // [rsp+90h] [rbp+30h] BYREF
  __int64 v19; // [rsp+98h] [rbp+38h] BYREF

  v19 = a4;
  v18 = a3;
  v17 = a2;
  v16 = a1;
  v5 = Logging::LogEvent(&APPMODELSTATE_READ_SETTING_IN_ATOM_START);
  if ( v5 < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xBE,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v5,
      (unsigned __int64)"LogEvent READ_SETTING_IN_ATOM_START",
      v13);
  v14[0] = &v16;
  v14[1] = &v18;
  v14[2] = &a5;
  v14[3] = &v19;
  v14[4] = &v17;
  v6 = lambda_b062b0b3cd9efb80da40b7a67570ecda_::operator()(v14);
  v7 = v6;
  if ( v6 >= 0 )
  {
    SetLastError_0(0);
    v11 = Logging::LogEvent(&APPMODELSTATE_READ_SETTING_IN_ATOM_STOP);
    if ( v11 < 0 )
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xC5,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
        (const char *)(unsigned int)v11,
        (unsigned __int64)"LogEvent READ_SETTING_IN_ATOM_STOP",
        v13);
    return 1LL;
  }
  else
  {
    if ( v6 == -2147024774 )
    {
      v8 = 122;
    }
    else if ( v6 == -2147024894 )
    {
      Logging::LogReadSettingError(0x80070002);
      v8 = 2;
    }
    else
    {
      Logging::LogApiSetError((char *)L"ReadStateAtomValue", v6);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x774,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v7);
      if ( (v7 & 0x1FFF0000) != 0x70000 )
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          (void *)0x774,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
          (const char *)v7,
          v12);
      v8 = (unsigned __int16)v7;
    }
    SetLastError_0(v8);
    v9 = Logging::LogEvent(&APPMODELSTATE_READ_SETTING_IN_ATOM_STOP);
    if ( v9 < 0 )
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xC5,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
        (const char *)(unsigned int)v9,
        (unsigned __int64)"LogEvent READ_SETTING_IN_ATOM_STOP",
        v13);
    return 0LL;
  }
}
