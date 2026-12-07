/*
 * XREFs of _TaskViewFrame::MoveFocus_::_1_::catch$49
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall TaskViewFrame::MoveFocus_::_1_::catch_49(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 176) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 168),
                            (void *)0x12E,
                            (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\taskviewframe.cpp",
                            a4);
  return 0LL;
}
