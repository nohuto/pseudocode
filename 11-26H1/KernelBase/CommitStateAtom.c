/*
 * XREFs of CommitStateAtom @ 0x18012BFD0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180072B74 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x180073D54 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180122B38 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_@@QEAA@AEAPEAXAEAW4VolumePrefix@wil@@AEAW4PathOptions@2@@Z @ 0x18012C0F0 (--0_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_@@QEAA@AEAPEAXAEAW4VolumePrefix@wil@@AEAW4PathOption.c)
 *     _lambda_a9b46eedc14d56c89682d937a244c581_::operator() @ 0x18012C108 (_lambda_a9b46eedc14d56c89682d937a244c581_--operator().c)
 */

__int64 __fastcall CommitStateAtom(__int64 a1, __int64 a2, void *a3)
{
  int v3; // eax
  _lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_ *v4; // rax
  int v5; // eax
  int v6; // ebx
  int v7; // eax
  int v9; // [rsp+20h] [rbp-38h]
  const char *v10; // [rsp+28h] [rbp-30h]
  _BYTE v11[40]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF
  __int64 v14; // [rsp+68h] [rbp+10h] BYREF
  void *v15; // [rsp+70h] [rbp+18h] BYREF

  v15 = a3;
  v14 = a2;
  v13 = a1;
  v3 = Logging::LogEvent(&APPMODELSTATE_COMMIT_ATOM_START);
  if ( v3 < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xDA,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v3,
      (__int64)"LogEvent COMMIT_ATOM_START",
      v10);
  v4 = _lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_::_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_(
         (_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_ *)v11,
         &v15,
         (enum wil::VolumePrefix *)&v13,
         (enum wil::PathOptions *)&v14);
  v5 = lambda_a9b46eedc14d56c89682d937a244c581_::operator()(v4);
  v6 = v5;
  if ( v5 < 0 )
    Logging::LogApiSetError((char *)L"CommitStateAtom", v5);
  v7 = Logging::LogEvent(&APPMODELSTATE_COMMIT_ATOM_STOP);
  if ( v7 < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xE1,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v7,
      (__int64)"LogEvent COMMIT_ATOM_STOP",
      v10);
  if ( v6 >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x825,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v6);
    if ( (v6 & 0x1FFF0000) != 0x70000 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x825,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)v6,
        v9);
    SetLastError_0((unsigned __int16)v6);
    return 0LL;
  }
}
