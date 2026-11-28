/*
 * XREFs of WriteStateAtomValue @ 0x180072780
 * Callers:
 *     <none>
 * Callees:
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800036B4 (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogWriteSettingInAtomStart@Logging@@SAJXZ @ 0x180072808 (-LogWriteSettingInAtomStart@Logging@@SAJXZ.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180072B74 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180122B38 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::scope_exit__lambda_7fe577f9b04e2cee25f82b8e2ce634de___ @ 0x18014588C (wil--scope_exit__lambda_7fe577f9b04e2cee25f82b8e2ce634de___.c)
 *     _lambda_2f5d7658ec62ba543db52ed5a90b9564_::_lambda_2f5d7658ec62ba543db52ed5a90b9564_ @ 0x1801458BC (_lambda_2f5d7658ec62ba543db52ed5a90b9564_--_lambda_2f5d7658ec62ba543db52ed5a90b9564_.c)
 *     wil::details::lambda_call__lambda_f87a3ea7458f3f252b1abcfd1f69d654___::_lambda_call__lambda_f87a3ea7458f3f252b1abcfd1f69d654___ @ 0x180145934 (wil--details--lambda_call__lambda_f87a3ea7458f3f252b1abcfd1f69d654___--_lambda_call__lambda_f87a.c)
 *     _lambda_77bd485fc79900291150c2bd45a8d27c_::operator() @ 0x180146638 (_lambda_77bd485fc79900291150c2bd45a8d27c_--operator().c)
 */

__int64 WriteStateAtomValue(__int64 a1, __int64 a2, int a3, ...)
{
  __int64 v3; // rax
  int v4; // eax
  unsigned int v5; // ebx
  DWORD v7; // ecx
  int v8; // [rsp+20h] [rbp-48h]
  _BYTE v9[8]; // [rsp+30h] [rbp-38h] BYREF
  char v10; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+10h]
  __int64 v12; // [rsp+80h] [rbp+18h] BYREF
  __int64 v13; // [rsp+88h] [rbp+20h] BYREF
  int v14; // [rsp+90h] [rbp+28h] BYREF
  __int64 v15; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  va_list va1; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v15 = va_arg(va1, _QWORD);
  v14 = a3;
  v13 = a2;
  v12 = a1;
  Logging::LogWriteSettingInAtomStart();
  wil::scope_exit__lambda_7fe577f9b04e2cee25f82b8e2ce634de___(v9);
  v3 = lambda_2f5d7658ec62ba543db52ed5a90b9564_::_lambda_2f5d7658ec62ba543db52ed5a90b9564_(
         (unsigned int)&v10,
         (unsigned int)&v12,
         (unsigned int)&v14,
         (unsigned int)va,
         (__int64)va1,
         (__int64)&v13);
  v4 = lambda_77bd485fc79900291150c2bd45a8d27c_::operator()(v3);
  v5 = v4;
  if ( v4 < 0 )
  {
    Logging::LogApiSetError((char *)L"WriteStateAtomValue", v4);
    if ( v5 == -2147024735 )
    {
      v7 = 161;
    }
    else
    {
      Logging::LogWriteSettingError(v5);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x7A6,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v5);
      if ( (v5 & 0x1FFF0000) != 0x70000 )
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          (void *)0x7A6,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
          (const char *)v5,
          v8);
      v7 = (unsigned __int16)v5;
    }
    SetLastError_0(v7);
    wil::details::lambda_call__lambda_f87a3ea7458f3f252b1abcfd1f69d654___::_lambda_call__lambda_f87a3ea7458f3f252b1abcfd1f69d654___(v9);
    return 0LL;
  }
  else
  {
    SetLastError_0(0);
    wil::details::lambda_call__lambda_f87a3ea7458f3f252b1abcfd1f69d654___::_lambda_call__lambda_f87a3ea7458f3f252b1abcfd1f69d654___(v9);
    return 1LL;
  }
}
