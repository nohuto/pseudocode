/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::LoadSettingsFiles_::_1_::catch$57 @ 0x1803741A8
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18018241C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SettingsManager::LoadSettingsFiles_::_1_::catch_57(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 208) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 696),
                            (void *)0x710,
                            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                            a4);
  return 0LL;
}
