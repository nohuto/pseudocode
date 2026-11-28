/*
 * XREFs of ?ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x18026C194
 * Callers:
 *     ?Reset@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x18026E120 (-Reset@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x18026EF08 (-SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_GAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801A240C (--_GAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??1?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18026BD3C (--1-$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U-$default_delete@VAgentTransport@Diagnos.c)
 *     ??0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@@Z @ 0x18029B9D0 (--0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@@Z.c)
 *     ?Connect@AgentTransport@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@@Z @ 0x18029C0D0 (-Connect@AgentTransport@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Agent::ConnectToHost(Microsoft::Diagnostics::Agent *this)
{
  __int64 v2; // rax
  Microsoft::Diagnostics::AgentTransport *v3; // rcx
  int v4; // eax
  const char *v5; // r9
  unsigned int v6; // ebx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::Diagnostics::AgentTransport *v9; // [rsp+38h] [rbp+10h] BYREF

  try
  {
    v9 = (Microsoft::Diagnostics::AgentTransport *)operator new(0x160uLL);
    v2 = Microsoft::Diagnostics::AgentTransport::AgentTransport(v9, this);
    v9 = 0LL;
    v3 = (Microsoft::Diagnostics::AgentTransport *)*((_QWORD *)this + 33);
    *((_QWORD *)this + 33) = v2;
    if ( v3 )
      Microsoft::Diagnostics::AgentTransport::`scalar deleting destructor'(v3, 1);
    std::unique_ptr<Microsoft::Diagnostics::AgentTransport>::~unique_ptr<Microsoft::Diagnostics::AgentTransport>(&v9);
    v4 = Microsoft::Diagnostics::AgentTransport::Connect(
           *((Microsoft::Diagnostics::AgentTransport **)this + 33),
           (const struct _GUID *)((char *)this + 212));
    v6 = v4;
    if ( v4 >= 0 )
    {
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10A,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
        (const char *)(unsigned int)v4);
      result = v6;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x10E,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                           v5);
  }
  return result;
}
