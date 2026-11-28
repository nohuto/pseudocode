/*
 * XREFs of _currentUserAgeInDays_::_1_::catch$0 @ 0x18028622B
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180021F74 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall currentUserAgeInDays_::_1_::catch_0(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 136),
    (void *)0x105,
    (int)"shell\\inc\\DesktopSpotlightCommon.h",
    a4);
  *(_BYTE *)(*(_QWORD *)(a2 + 88) + 4LL) = 0;
  return 0LL;
}
