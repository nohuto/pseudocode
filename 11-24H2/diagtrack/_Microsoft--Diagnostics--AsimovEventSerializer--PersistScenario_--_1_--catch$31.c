/*
 * XREFs of _Microsoft::Diagnostics::AsimovEventSerializer::PersistScenario_::_1_::catch$31 @ 0x180357809
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180153658 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovEventSerializer::PersistScenario_::_1_::catch_31(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 100) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 1992),
                            (void *)0x1A5,
                            (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventserializer.cpp",
                            a4);
  return 0LL;
}
