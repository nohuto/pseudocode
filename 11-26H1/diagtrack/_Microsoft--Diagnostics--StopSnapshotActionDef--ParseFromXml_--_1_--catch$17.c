/*
 * XREFs of _Microsoft::Diagnostics::StopSnapshotActionDef::ParseFromXml_::_1_::catch$17 @ 0x18038BD4F
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18018241C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::StopSnapshotActionDef::ParseFromXml_::_1_::catch_17(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 312),
                           (void *)0xEE,
                           (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
                           a4);
  return 0LL;
}
