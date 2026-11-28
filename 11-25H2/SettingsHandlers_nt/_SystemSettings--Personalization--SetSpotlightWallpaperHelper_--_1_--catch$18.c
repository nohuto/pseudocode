/*
 * XREFs of _SystemSettings::Personalization::SetSpotlightWallpaperHelper_::_1_::catch$18 @ 0x1802DF9D6
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180046694 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18006CF34 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::SetSpotlightWallpaperHelper_::_1_::catch_18(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil *v5; // rcx

  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 168),
    (void *)0xF3,
    (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
    a4);
  *(_DWORD *)(a2 + 184) = wil::ResultFromCaughtException(v5);
  return 0LL;
}
