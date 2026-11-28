/*
 * XREFs of ??$?4U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180220BE8
 * Callers:
 *     ?ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x180221D18 (-ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??_GAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180221B8C (--_GAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

Microsoft::Diagnostics::AgentTransport **__fastcall std::unique_ptr<Microsoft::Diagnostics::AgentTransport>::operator=<std::default_delete<Microsoft::Diagnostics::AgentTransport>,0>(
        Microsoft::Diagnostics::AgentTransport **a1,
        Microsoft::Diagnostics::AgentTransport **a2)
{
  Microsoft::Diagnostics::AgentTransport *v2; // rax
  Microsoft::Diagnostics::AgentTransport *v4; // rcx

  v2 = *a2;
  *a2 = 0LL;
  v4 = *a1;
  *a1 = v2;
  if ( v4 )
    Microsoft::Diagnostics::AgentTransport::`scalar deleting destructor'(v4, 1u);
  return a1;
}
