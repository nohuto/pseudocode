/*
 * XREFs of WriteStateContainerValue @ 0x1800729E0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogWriteSettingStart@Logging@@SAJXZ @ 0x180072AD4 (-LogWriteSettingStart@Logging@@SAJXZ.c)
 *     ?LogWriteSettingStop@Logging@@SAJXZ @ 0x180072B24 (-LogWriteSettingStop@Logging@@SAJXZ.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180072B74 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180122B38 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_f8ea6686f021c3d6896bb9c6d40305e8_::_lambda_f8ea6686f021c3d6896bb9c6d40305e8_ @ 0x1801379D0 (_lambda_f8ea6686f021c3d6896bb9c6d40305e8_--_lambda_f8ea6686f021c3d6896bb9c6d40305e8_.c)
 *     _lambda_7fefb8fffe26604a62b93522a67951a7_::operator() @ 0x180146770 (_lambda_7fefb8fffe26604a62b93522a67951a7_--operator().c)
 */

__int64 WriteStateContainerValue(__int64 a1, __int64 a2, int a3, ...)
{
  __int64 v3; // rax
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-58h]
  char v8; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v10; // [rsp+80h] [rbp+8h] BYREF
  __int64 v11; // [rsp+88h] [rbp+10h] BYREF
  int v12; // [rsp+90h] [rbp+18h] BYREF
  __int64 v13; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  __int64 v15; // [rsp+A0h] [rbp+28h] BYREF
  va_list va1; // [rsp+A0h] [rbp+28h]
  va_list va2; // [rsp+A8h] [rbp+30h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v13 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v15 = va_arg(va2, _QWORD);
  v12 = a3;
  v11 = a2;
  v10 = a1;
  Logging::LogWriteSettingStart();
  v3 = lambda_f8ea6686f021c3d6896bb9c6d40305e8_::_lambda_f8ea6686f021c3d6896bb9c6d40305e8_(
         (unsigned int)&v8,
         (unsigned int)&v10,
         (unsigned int)&v12,
         (unsigned int)va,
         (__int64)va1,
         (__int64)&v11,
         (__int64)va2);
  v4 = lambda_7fefb8fffe26604a62b93522a67951a7_::operator()(v3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    Logging::LogWriteSettingStop();
    SetLastError_0(0);
    return 1LL;
  }
  else
  {
    Logging::LogApiSetError((char *)L"WriteStateContainerValue", v4);
    Logging::LogWriteSettingStop();
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x662,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v5);
    if ( (v5 & 0x1FFF0000) != 0x70000 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x662,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v5,
        v7);
    SetLastError_0((unsigned __int16)v5);
    return 0LL;
  }
}
