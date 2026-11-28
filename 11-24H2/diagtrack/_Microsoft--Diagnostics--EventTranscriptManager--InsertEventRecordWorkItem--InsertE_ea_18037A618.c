/*
 * XREFs of _Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::InsertEventRecordWorkItem_::_1_::catch$32 @ 0x18037A618
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801D4C34 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::InsertEventRecordWorkItem_::_1_::catch_32(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 248),
    (void *)0x156,
    (int)"onecore\\base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
    a4);
  return 0LL;
}
