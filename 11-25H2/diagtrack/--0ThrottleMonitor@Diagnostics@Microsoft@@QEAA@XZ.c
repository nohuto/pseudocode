/*
 * XREFs of ??0ThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802D27FC
 * Callers:
 *     ??0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802D2838 (--0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1802D3638 (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 * Callees:
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??0?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x180084C10 (--0-$set@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::ThrottleMonitor *__fastcall Microsoft::Diagnostics::ThrottleMonitor::ThrottleMonitor(
        Microsoft::Diagnostics::ThrottleMonitor *this)
{
  *(_QWORD *)this = 0LL;
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::ThrottleMonitor *)((char *)this + 8), 256);
  std::set<_GUID,LessGuid,std::allocator<_GUID>>::set<_GUID,LessGuid,std::allocator<_GUID>>((_QWORD *)this + 5);
  return this;
}
