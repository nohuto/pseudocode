/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::LoadPreviouslyRegisteredSettingsEndpoints_::_1_::catch$7 @ 0x1803698A2
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180152A18 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SettingsManager::LoadPreviouslyRegisteredSettingsEndpoints_::_1_::catch_7(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 224) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 200),
                            (void *)0x107D,
                            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                            a4);
  return 0LL;
}
