/*
 * XREFs of AcquireStateLock @ 0x180111A30
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180072B74 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180122B38 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_@@QEAA@AEAPEAXAEAW4VolumePrefix@wil@@AEAW4PathOptions@2@@Z @ 0x18012C0F0 (--0_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_@@QEAA@AEAPEAXAEAW4VolumePrefix@wil@@AEAW4PathOption.c)
 *     _lambda_014a6352901e75734e31507ef9411272_::operator() @ 0x180145984 (_lambda_014a6352901e75734e31507ef9411272_--operator().c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180147D50 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AcquireStateLock(void *a1, int a2, int a3)
{
  _lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_ *v3; // rax
  int v4; // eax
  void *v5; // rdx
  unsigned int v6; // r8d
  unsigned int v7; // ebx
  DWORD v9; // ecx
  int v10[10]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *v12; // [rsp+50h] [rbp+8h] BYREF
  int v13; // [rsp+58h] [rbp+10h] BYREF
  int v14; // [rsp+60h] [rbp+18h] BYREF

  v14 = a3;
  v13 = a2;
  v12 = a1;
  v3 = _lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_::_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_(
         (_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_ *)v10,
         &v12,
         (enum wil::VolumePrefix *)&v13,
         (enum wil::PathOptions *)&v14);
  v4 = lambda_014a6352901e75734e31507ef9411272_::operator()(v3);
  v7 = v4;
  if ( v4 >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
  if ( v4 == -2147023436 )
  {
    if ( (v13 & 4) != 0 )
    {
      v9 = 1460;
      goto LABEL_6;
    }
LABEL_11:
    Logging::LogApiSetError((char *)L"AcquireStateLock", v7);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x40C,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v7);
    if ( (v7 & 0x1FFF0000) != 0x70000 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x40C,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v7,
        v10[0]);
    v9 = (unsigned __int16)v7;
    goto LABEL_6;
  }
  if ( v4 != -2147024894 )
  {
    if ( v4 == -2144272384 )
    {
      wil::details::in1diag3::Log_Hr(retaddr, v5, v6, (const char *)0x80310000LL, v10[0]);
      v7 = -2147023537;
    }
    goto LABEL_11;
  }
  v9 = 2;
LABEL_6:
  SetLastError_0(v9);
  return 0LL;
}
