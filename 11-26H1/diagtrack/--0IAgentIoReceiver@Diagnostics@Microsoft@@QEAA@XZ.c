/*
 * XREFs of ??0IAgentIoReceiver@Diagnostics@Microsoft@@QEAA@XZ @ 0x18026BC1C
 * Callers:
 *     ??0Agent@Diagnostics@Microsoft@@QEAA@XZ @ 0x18026B9A8 (--0Agent@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AgentManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180276FFC (--0AgentManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x180120030 (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??0?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAA@XZ @ 0x1801878D4 (--0-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$shared_ptr@UEscalat.c)
 */

Microsoft::Diagnostics::IAgentIoReceiver *__fastcall Microsoft::Diagnostics::IAgentIoReceiver::IAgentIoReceiver(
        Microsoft::Diagnostics::IAgentIoReceiver *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IAgentIoReceiver::`vftable';
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::IAgentIoReceiver *)((char *)this + 8), 256);
  std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>>::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>>((__int64 *)this + 11);
  return this;
}
