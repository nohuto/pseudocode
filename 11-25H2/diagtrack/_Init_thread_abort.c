/*
 * XREFs of _Init_thread_abort @ 0x18019D870
 * Callers:
 *     _re2::Regexp::ParseState::ParsePerlFlags_::_1_::dtor$4 @ 0x1803641F0 (_re2--Regexp--ParseState--ParsePerlFlags_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::UtcApiManagerBase::SendTraceLogging_::_1_::dtor$0 @ 0x18036B95A (_Microsoft--Diagnostics--UtcApiManagerBase--SendTraceLogging_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentWatsonCrashManager::ProcessWatsonCrash_::_1_::dtor$10 @ 0x18036DF2F (_Microsoft--Diagnostics--AgentWatsonCrashManager--ProcessWatsonCrash_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport_::_1_::dtor$0 @ 0x18036E584 (_Microsoft--Diagnostics--WERLoggerBase--SendDatabaseCorruptionReport_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Init_thread_abort(_DWORD *a1)
{
  EnterCriticalSection(&CriticalSection);
  *a1 = 0;
  LeaveCriticalSection(&CriticalSection);
  return Init_thread_notify();
}
