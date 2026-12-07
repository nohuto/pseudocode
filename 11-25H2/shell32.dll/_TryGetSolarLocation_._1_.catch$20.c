/*
 * XREFs of _TryGetSolarLocation_::_1_::catch$20
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall TryGetSolarLocation_::_1_::catch_20(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 136),
    (void *)0xCE,
    (__int64)"shell\\lib\\timeawarewallpaper\\lib\\timeawarewallpaper.cpp",
    a4);
  return 0LL;
}
