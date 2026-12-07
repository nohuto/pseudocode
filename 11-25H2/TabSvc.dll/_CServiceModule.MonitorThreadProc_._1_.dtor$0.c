/*
 * XREFs of _CServiceModule::MonitorThreadProc_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$queue@UtagDESKTOP_SWITCH_REPORT@@V?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@@std@@QEAA@XZ
 */

__int64 __fastcall CServiceModule::MonitorThreadProc_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return std::queue<tagDESKTOP_SWITCH_REPORT>::~queue<tagDESKTOP_SWITCH_REPORT,std::deque<tagDESKTOP_SWITCH_REPORT>>((__int64 *)(a2 + 96));
}
