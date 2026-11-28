/*
 * XREFs of _LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1_::_1_::catch$20 @ 0x1806083DE
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CCF98 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall LibraryQueryFolder::RunIndexerHealthTipTest__ResumeCoro_1_::_1_::catch_20(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 216),
    (void *)0x38F,
    (int)"shell\\shell32\\libraryqueryfolder.cpp",
    a4);
  return 0LL;
}
