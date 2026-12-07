/*
 * XREFs of _PaintBatch::PaintMonitor_::_1_::catch$6
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall PaintBatch::PaintMonitor_::_1_::catch_6(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 264),
    (void *)0xE7,
    (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
    a4);
  return 0LL;
}
