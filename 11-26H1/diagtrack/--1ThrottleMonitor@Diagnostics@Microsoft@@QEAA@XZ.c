/*
 * XREFs of ??1ThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x18024219C
 * Callers:
 *     ??1TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x180242278 (--1TriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListener_::_1_::dtor$0 @ 0x18037A20D (_Microsoft--Diagnostics--TriggerListener--TriggerListener_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$17 @ 0x180387C16 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$17.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ThrottleMonitor::~ThrottleMonitor(
        Microsoft::Diagnostics::ThrottleMonitor *this)
{
  std::_Tree_val<std::_Tree_simple_types<_GUID>>::_Erase_head<std::allocator<std::_Tree_node<_GUID,void *>>>(
    (_QWORD *)this + 11,
    (__int64)this + 88);
}
