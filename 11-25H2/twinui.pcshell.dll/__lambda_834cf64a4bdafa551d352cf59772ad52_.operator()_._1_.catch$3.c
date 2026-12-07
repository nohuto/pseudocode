/*
 * XREFs of __lambda_834cf64a4bdafa551d352cf59772ad52_::operator()_::_1_::catch$3
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall _lambda_834cf64a4bdafa551d352cf59772ad52_::operator()_::_1_::catch_3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 168),
    (void *)0x10C,
    (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
    a4);
  return 0LL;
}
