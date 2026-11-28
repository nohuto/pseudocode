/*
 * XREFs of _CGlobalRudeWindowManager::ViewVirtualDesktopChanged_::_1_::catch$16 @ 0x1803B5E72
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801557E4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CGlobalRudeWindowManager::ViewVirtualDesktopChanged_::_1_::catch_16(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 568),
                           (void *)0x1A1,
                           (int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
                           a4);
  return 0LL;
}
