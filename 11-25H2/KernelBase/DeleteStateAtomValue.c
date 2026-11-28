/*
 * XREFs of DeleteStateAtomValue @ 0x1800A49B0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     ?LogDeleteSettingInAtomStop@Logging@@SAJXZ @ 0x1800A4A08 (-LogDeleteSettingInAtomStop@Logging@@SAJXZ.c)
 *     ?LogDeleteSettingInAtomStart@Logging@@SAJXZ @ 0x1800A4A58 (-LogDeleteSettingInAtomStart@Logging@@SAJXZ.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800AED74 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AF014 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18012363C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_any_array_ptr@PEAGU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@Uempty_deleter@2@_K@wil@@QEAA@PEAPEAG_K@Z @ 0x18013C784 (--0-$unique_any_array_ptr@PEAGU-$function_deleter@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@Z@wil@@Uemp.c)
 *     _lambda_85bc1a51b4846edbf6c6dc9859de70a3_::operator() @ 0x18013D84C (_lambda_85bc1a51b4846edbf6c6dc9859de70a3_--operator().c)
 */

__int64 __fastcall DeleteStateAtomValue(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v3; // eax
  unsigned int v4; // ebx
  int v6[6]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = a2;
  v8 = a1;
  Logging::LogDeleteSettingInAtomStart();
  v2 = wil::unique_any_array_ptr<unsigned short *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::empty_deleter,unsigned __int64>::unique_any_array_ptr<unsigned short *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::empty_deleter,unsigned __int64>(
         v6,
         &v8,
         &v9);
  v3 = lambda_85bc1a51b4846edbf6c6dc9859de70a3_::operator()(v2);
  v4 = v3;
  if ( v3 < 0 )
  {
    Logging::LogApiSetError((char *)L"DeleteStateAtomValue", v3);
    Logging::LogDeleteSettingInAtomStop();
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7C3,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v4,
      v6[0]);
    if ( (v4 & 0x1FFF0000) != 0x70000 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x7C3,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v4,
        v6[0]);
    SetLastError_0((unsigned __int16)v4);
    return 0LL;
  }
  else
  {
    Logging::LogDeleteSettingInAtomStop();
    SetLastError_0(0);
    return 1LL;
  }
}
