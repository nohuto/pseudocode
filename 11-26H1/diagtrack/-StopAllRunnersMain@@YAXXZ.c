/*
 * XREFs of ?StopAllRunnersMain@@YAXXZ @ 0x180231514
 * Callers:
 *     RunDll32Main @ 0x1802321A0 (RunDll32Main.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180023F10 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     _StopAllRunnersMain_::_2_::_lambda_1_::operator() @ 0x18022F7B4 (_StopAllRunnersMain_--_2_--_lambda_1_--operator().c)
 *     ?CreateDiagTrackShutdownEvent@@YAJ_N@Z @ 0x18022F98C (-CreateDiagTrackShutdownEvent@@YAJ_N@Z.c)
 *     ?SignalDiagTrackShutdown@@YAJXZ @ 0x1802311B0 (-SignalDiagTrackShutdown@@YAJXZ.c)
 */

void StopAllRunnersMain(void)
{
  __int64 v0; // rcx
  int DiagTrackShutdownEvent; // eax
  __int64 v2; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 16LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v0,
      byte_1804055E4);
  DiagTrackShutdownEvent = CreateDiagTrackShutdownEvent(1);
  if ( DiagTrackShutdownEvent < 0 )
  {
    v2 = 924LL;
LABEL_8:
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)v2,
      (int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      (const char *)(unsigned int)DiagTrackShutdownEvent);
    goto LABEL_9;
  }
  DiagTrackShutdownEvent = SignalDiagTrackShutdown();
  if ( DiagTrackShutdownEvent < 0 )
  {
    v2 = 931LL;
    goto LABEL_8;
  }
LABEL_9:
  StopAllRunnersMain_::_2_::_lambda_1_::operator()();
}
