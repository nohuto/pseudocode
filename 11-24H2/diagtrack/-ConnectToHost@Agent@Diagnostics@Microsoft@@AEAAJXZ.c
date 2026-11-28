/*
 * XREFs of ?ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x180223058
 * Callers:
 *     ?Reset@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x180225004 (-Reset@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x180225DC0 (-SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??$?4U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180221F28 (--$-4U-$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@$0A@@-$unique_ptr@VAgentTran.c)
 *     ??1?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180222B84 (--1-$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U-$default_delete@VAgentTransport@Diagnos.c)
 *     ??0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@@Z @ 0x18025A74C (--0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@@Z.c)
 *     ?Connect@AgentTransport@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@@Z @ 0x18025AEF0 (-Connect@AgentTransport@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Agent::ConnectToHost(Microsoft::Diagnostics::Agent *this)
{
  int v2; // eax
  const char *v3; // r9
  unsigned int v4; // ebx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::Diagnostics::AgentTransport *v7; // [rsp+38h] [rbp+10h] BYREF

  try
  {
    v7 = (Microsoft::Diagnostics::AgentTransport *)operator new(0x100uLL);
    v7 = (Microsoft::Diagnostics::AgentTransport *)Microsoft::Diagnostics::AgentTransport::AgentTransport(v7, this);
    std::unique_ptr<Microsoft::Diagnostics::AgentTransport>::operator=<std::default_delete<Microsoft::Diagnostics::AgentTransport>,0>(
      (Microsoft::Diagnostics::AgentTransport **)this + 21,
      &v7);
    std::unique_ptr<Microsoft::Diagnostics::AgentTransport>::~unique_ptr<Microsoft::Diagnostics::AgentTransport>(&v7);
    v2 = Microsoft::Diagnostics::AgentTransport::Connect(
           *((Microsoft::Diagnostics::AgentTransport **)this + 21),
           (const struct _GUID *)((char *)this + 116));
    v4 = v2;
    if ( v2 >= 0 )
    {
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10A,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
        (const char *)(unsigned int)v2);
      result = v4;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x10E,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                           v3);
  }
  return result;
}
