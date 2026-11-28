/*
 * XREFs of _Microsoft::Diagnostics::MetadataEngine::RegistryUpdateThreadProc_::_1_::catch$2 @ 0x18036A8F4
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180152A18 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::MetadataEngine::RegistryUpdateThreadProc_::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 176) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 168),
                            (void *)0x202,
                            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
                            a4);
  return 0LL;
}
