/*
 * XREFs of _ClearRecommendedBlockListAsync$_ResumeCoro$1_::_1_::catch$2 @ 0x18060A8D2
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CCF98 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall ClearRecommendedBlockListAsync__ResumeCoro_1_::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 56),
    (void *)0x74,
    (int)"shell\\shell32\\unicpp\\options.cpp",
    a4);
  return 0LL;
}
