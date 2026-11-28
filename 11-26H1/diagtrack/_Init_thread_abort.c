/*
 * XREFs of _Init_thread_abort @ 0x180201A70
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManagerBase::SendTraceLogging_::_1_::dtor$0 @ 0x180375746 (_Microsoft--Diagnostics--UtcApiManagerBase--SendTraceLogging_--_1_--dtor$0.c)
 *     _re2::Regexp::ParseState::ParsePerlFlags_::_1_::dtor$2 @ 0x18037CBF0 (_re2--Regexp--ParseState--ParsePerlFlags_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AgentWatsonCrashManager::ProcessWatsonCrash_::_1_::dtor$9 @ 0x180383208 (_Microsoft--Diagnostics--AgentWatsonCrashManager--ProcessWatsonCrash_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport_::_1_::dtor$0 @ 0x1803837D1 (_Microsoft--Diagnostics--WERLoggerBase--SendDatabaseCorruptionReport_--_1_--dtor$0.c)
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
