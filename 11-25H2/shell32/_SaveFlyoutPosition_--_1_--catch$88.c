/*
 * XREFs of _SaveFlyoutPosition_::_1_::catch$88 @ 0x180608769
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CCF98 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SaveFlyoutPosition_::_1_::catch_88(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 424),
    (void *)0x58,
    (int)"shell\\inc\\DesktopSpotlightCommon.h",
    a4);
  return 0LL;
}
