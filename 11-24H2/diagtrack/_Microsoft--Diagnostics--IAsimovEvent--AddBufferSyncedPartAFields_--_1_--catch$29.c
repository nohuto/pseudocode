/*
 * XREFs of _Microsoft::Diagnostics::IAsimovEvent::AddBufferSyncedPartAFields_::_1_::catch$29 @ 0x18035C8E3
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801D4C34 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::AddBufferSyncedPartAFields_::_1_::catch_29(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 664),
    (void *)0x321,
    (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
    a4);
  return 0LL;
}
