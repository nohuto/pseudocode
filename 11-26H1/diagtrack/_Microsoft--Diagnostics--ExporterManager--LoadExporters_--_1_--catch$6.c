/*
 * XREFs of _Microsoft::Diagnostics::ExporterManager::LoadExporters_::_1_::catch$6 @ 0x1803873F5
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18018241C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ExporterManager::LoadExporters_::_1_::catch_6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 152) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 136),
                            (void *)0xB6,
                            (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\exportermanager.cpp",
                            a4);
  return 0LL;
}
