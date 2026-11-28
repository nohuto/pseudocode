/*
 * XREFs of ?Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z @ 0x18050D960
 * Callers:
 *     _lambda_99c57be34c25fdf58a78ee26a509c597_::operator() @ 0x18050D5BC (_lambda_99c57be34c25fdf58a78ee26a509c597_--operator().c)
 * Callees:
 *     ??$ReportFailure_GetLastError@$01@details@wil@@YAKPEAXIPEBD110@Z @ 0x18028F104 (--$ReportFailure_GetLastError@$01@details@wil@@YAKPEAXIPEBD110@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Log_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  int v5; // [rsp+20h] [rbp-18h]
  const char *retaddr; // [rsp+38h] [rbp+0h]

  return wil::details::ReportFailure_GetLastError<2>(
           this,
           (void *)0x9E,
           (__int64)"shell\\shell32\\unicpp\\transcodecache.cpp",
           a4,
           v5,
           retaddr);
}
