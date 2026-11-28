/*
 * XREFs of ??1?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18018DF30
 * Callers:
 *     _Microsoft::Diagnostics::TraceManager::FindTracesByWildcardName_::_1_::dtor$0 @ 0x180356F5C (_Microsoft--Diagnostics--TraceManager--FindTracesByWildcardName_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetAllEtwTraceSessions_::_1_::dtor$0 @ 0x1803619B1 (_Microsoft--Diagnostics--Utils--Os--GetAllEtwTraceSessions_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::~vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>(
        __int64 a1)
{
  std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy(a1);
}
