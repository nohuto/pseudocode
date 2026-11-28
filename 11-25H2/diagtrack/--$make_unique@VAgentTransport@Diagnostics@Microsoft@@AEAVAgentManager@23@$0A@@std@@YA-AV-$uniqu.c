/*
 * XREFs of ??$make_unique@VAgentTransport@Diagnostics@Microsoft@@AEAVAgentManager@23@$0A@@std@@YA?AV?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@0@AEAVAgentManager@Diagnostics@Microsoft@@@Z @ 0x180230714
 * Callers:
 *     ?StartAcceptingLinuxConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180235404 (-StartAcceptingLinuxConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?StartAcceptingWindowsConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18023555C (-StartAcceptingWindowsConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@@Z @ 0x180258F4C (--0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::AgentTransport,Microsoft::Diagnostics::AgentManager &,0>(
        _QWORD *a1,
        struct Microsoft::Diagnostics::IAgentIoReceiver *a2)
{
  Microsoft::Diagnostics::AgentTransport *v5; // [rsp+40h] [rbp+8h]

  v5 = (Microsoft::Diagnostics::AgentTransport *)operator new(0x100uLL);
  *a1 = Microsoft::Diagnostics::AgentTransport::AgentTransport(v5, a2);
  return a1;
}
