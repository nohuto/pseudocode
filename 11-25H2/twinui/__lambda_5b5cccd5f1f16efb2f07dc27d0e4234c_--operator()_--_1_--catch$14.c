/*
 * XREFs of __lambda_5b5cccd5f1f16efb2f07dc27d0e4234c_::operator()_::_1_::catch$14 @ 0x1803BA246
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801557E4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall _lambda_5b5cccd5f1f16efb2f07dc27d0e4234c_::operator()_::_1_::catch_14(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 152) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 120),
                            (void *)0x52F,
                            (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                            a4);
  return 0LL;
}
