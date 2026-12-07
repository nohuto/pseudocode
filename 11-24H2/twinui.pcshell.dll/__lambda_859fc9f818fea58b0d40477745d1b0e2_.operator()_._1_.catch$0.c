/*
 * XREFs of __lambda_859fc9f818fea58b0d40477745d1b0e2_::operator()_::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall _lambda_859fc9f818fea58b0d40477745d1b0e2_::operator()_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 40),
    (void *)0x162,
    (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\appusagetracker.cpp",
    a4);
  return 0LL;
}
