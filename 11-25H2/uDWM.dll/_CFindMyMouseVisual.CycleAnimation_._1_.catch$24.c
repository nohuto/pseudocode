/*
 * XREFs of _CFindMyMouseVisual::CycleAnimation_::_1_::catch$24
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall CFindMyMouseVisual::CycleAnimation_::_1_::catch_24(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 216) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 184),
                            (void *)0xD6,
                            (__int64)"clientcore\\windows\\dwm\\udwm\\findmymousevisual.cpp",
                            a4);
  return 0LL;
}
