/*
 * XREFs of ??1?$queue@UtagDESKTOP_SWITCH_REPORT@@V?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _CServiceModule::CServiceModule_::_1_::dtor$10
 *     _CServiceModule::MonitorThreadProc_::_1_::dtor$0
 * Callees:
 *     ??1?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@QEAA@XZ
 */

// attributes: thunk
void __fastcall std::queue<tagDESKTOP_SWITCH_REPORT>::~queue<tagDESKTOP_SWITCH_REPORT,std::deque<tagDESKTOP_SWITCH_REPORT>>(
        void **a1)
{
  std::deque<tagDESKTOP_SWITCH_REPORT>::~deque<tagDESKTOP_SWITCH_REPORT>(a1);
}
