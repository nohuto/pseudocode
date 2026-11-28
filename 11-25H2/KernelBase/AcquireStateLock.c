/*
 * XREFs of AcquireStateLock @ 0x18010EC70
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800AED74 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AF014 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18012363C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_2d2d99d07462886260c774614ead2742_::_lambda_2d2d99d07462886260c774614ead2742_ @ 0x18013C75C (_lambda_2d2d99d07462886260c774614ead2742_--_lambda_2d2d99d07462886260c774614ead2742_.c)
 *     _lambda_014a6352901e75734e31507ef9411272_::operator() @ 0x18013C8B4 (_lambda_014a6352901e75734e31507ef9411272_--operator().c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18013ECD0 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AcquireStateLock(__int64 a1, int a2, int a3)
{
  __int64 v3; // rax
  int v4; // eax
  void *v5; // rdx
  unsigned int v6; // r8d
  unsigned int v7; // ebx
  DWORD v9; // ecx
  int v10[10]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF
  int v13; // [rsp+58h] [rbp+10h] BYREF
  int v14; // [rsp+60h] [rbp+18h] BYREF

  v14 = a3;
  v13 = a2;
  v12 = a1;
  v3 = lambda_2d2d99d07462886260c774614ead2742_::_lambda_2d2d99d07462886260c774614ead2742_(v10, &v12, &v13, &v14);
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
LABEL_9:
    if ( v4 == -2144272384 )
    {
      wil::details::in1diag3::Log_Hr(retaddr, v5, v6, (const char *)0x80310000LL, v10[0]);
      v7 = -2147023537;
    }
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
    goto LABEL_9;
  v9 = 2;
LABEL_6:
  SetLastError_0(v9);
  return 0LL;
}
