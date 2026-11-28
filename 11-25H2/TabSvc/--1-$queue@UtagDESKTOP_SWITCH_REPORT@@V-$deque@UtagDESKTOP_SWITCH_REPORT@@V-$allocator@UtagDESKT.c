/*
 * XREFs of ??1?$queue@UtagDESKTOP_SWITCH_REPORT@@V?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@@std@@QEAA@XZ @ 0x18001CB40
 * Callers:
 *     _CServiceModule::CServiceModule_::_1_::dtor$12 @ 0x180038574 (_CServiceModule--CServiceModule_--_1_--dtor$12.c)
 *     _CServiceModule::MonitorThreadProc_::_1_::dtor$0 @ 0x1800385A0 (_CServiceModule--MonitorThreadProc_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::queue<tagDESKTOP_SWITCH_REPORT>::~queue<tagDESKTOP_SWITCH_REPORT,std::deque<tagDESKTOP_SWITCH_REPORT>>(
        void **a1)
{
  std::deque<tagDESKTOP_SWITCH_REPORT>::~deque<tagDESKTOP_SWITCH_REPORT>(a1);
}
