/*
 * XREFs of _CFindMyMouseVisual::OnGraphicsDeviceLost_::_1_::catch$113
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall CFindMyMouseVisual::OnGraphicsDeviceLost_::_1_::catch_113(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 72) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 424),
                           (void *)0x1F2,
                           (__int64)"clientcore\\windows\\dwm\\udwm\\findmymousevisual.cpp",
                           a4);
  return 0LL;
}
