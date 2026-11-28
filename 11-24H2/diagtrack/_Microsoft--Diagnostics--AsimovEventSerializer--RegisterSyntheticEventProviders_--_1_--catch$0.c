/*
 * XREFs of _Microsoft::Diagnostics::AsimovEventSerializer::RegisterSyntheticEventProviders_::_1_::catch$0 @ 0x180366681
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801D4C34 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovEventSerializer::RegisterSyntheticEventProviders_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 632),
    (void *)0x113,
    (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventserializer.cpp",
    a4);
  return 0LL;
}
