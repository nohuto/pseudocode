/*
 * XREFs of __lambda_2b28fb2845f82419e85539178dfd0291_::operator()_::_1_::catch$21 @ 0x18060720F
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18026C7C0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall _lambda_2b28fb2845f82419e85539178dfd0291_::operator()_::_1_::catch_21(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 72) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 120),
                           (void *)0x6F8,
                           (int)"shell\\shell32\\conflictresolutiondlg.cpp",
                           a4);
  return 0LL;
}
