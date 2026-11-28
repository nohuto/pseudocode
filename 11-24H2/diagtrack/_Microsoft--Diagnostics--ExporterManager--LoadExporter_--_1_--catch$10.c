/*
 * XREFs of _Microsoft::Diagnostics::ExporterManager::LoadExporter_::_1_::catch$10 @ 0x180375B33
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180153658 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ExporterManager::LoadExporter_::_1_::catch_10(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 168),
                           (void *)0xE4,
                           (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\exportermanager.cpp",
                           a4);
  return 0LL;
}
