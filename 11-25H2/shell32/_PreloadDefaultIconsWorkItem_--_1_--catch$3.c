/*
 * XREFs of _PreloadDefaultIconsWorkItem_::_1_::catch$3 @ 0x18060D19D
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CCF98 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall PreloadDefaultIconsWorkItem_::_1_::catch_3(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 88),
    (void *)0x8BC,
    (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\dvthumbnail.cpp",
    a4);
  return 0LL;
}
