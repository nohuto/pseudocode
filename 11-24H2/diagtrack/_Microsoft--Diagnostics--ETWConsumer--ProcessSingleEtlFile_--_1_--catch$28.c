/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::ProcessSingleEtlFile_::_1_::catch$28 @ 0x18035D460
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180153658 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::ProcessSingleEtlFile_::_1_::catch_28(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 112) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 3272),
                            (void *)0x8BB,
                            (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                            a4);
  return 0LL;
}
