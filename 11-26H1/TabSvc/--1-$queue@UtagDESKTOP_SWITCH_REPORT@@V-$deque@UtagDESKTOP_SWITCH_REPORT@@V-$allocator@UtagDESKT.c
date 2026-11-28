/*
 * XREFs of ??1?$queue@UtagDESKTOP_SWITCH_REPORT@@V?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@@std@@QEAA@XZ @ 0x18001B44C
 * Callers:
 *     _CServiceModule::CServiceModule_::_1_::dtor$10 @ 0x180036EFF (_CServiceModule--CServiceModule_--_1_--dtor$10.c)
 *     _CServiceModule::MonitorThreadProc_::_1_::dtor$0 @ 0x180036F2A (_CServiceModule--MonitorThreadProc_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::queue<tagDESKTOP_SWITCH_REPORT>::~queue<tagDESKTOP_SWITCH_REPORT,std::deque<tagDESKTOP_SWITCH_REPORT>>(
        __int64 a1)
{
  std::deque<tagDESKTOP_SWITCH_REPORT>::~deque<tagDESKTOP_SWITCH_REPORT>(a1);
}
