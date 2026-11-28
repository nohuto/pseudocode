/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::catch$18 @ 0x18036B885
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180023F10 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@J@Z @ 0x18002E4BC (-LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodi.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18019D85C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::catch_18(wil *a1, __int64 a2)
{
  unsigned int v3; // ebx

  v3 = wil::ResultFromCaughtException(a1);
  Microsoft::Diagnostics::ETWConsumer::LogDecodingDroppedTrigger(
    *(_QWORD *)(a2 + 184),
    *(struct _EVENT_RECORD **)(*(_QWORD *)(a2 + 176) + 24LL));
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 536),
    (void *)0x374,
    (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
    (const char *)v3);
  return 0LL;
}
