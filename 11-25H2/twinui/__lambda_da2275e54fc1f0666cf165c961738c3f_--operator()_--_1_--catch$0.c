/*
 * XREFs of __lambda_da2275e54fc1f0666cf165c961738c3f_::operator()_::_1_::catch$0 @ 0x1803C369C
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011F808 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall _lambda_da2275e54fc1f0666cf165c961738c3f_::operator()_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 40),
    (void *)0x67,
    (int)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
    a4);
  return 0LL;
}
