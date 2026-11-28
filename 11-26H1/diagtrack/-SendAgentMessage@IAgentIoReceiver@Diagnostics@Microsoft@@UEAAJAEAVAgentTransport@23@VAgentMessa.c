/*
 * XREFs of ?SendAgentMessage@IAgentIoReceiver@Diagnostics@Microsoft@@UEAAJAEAVAgentTransport@23@VAgentMessageType@23@AEBV?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@_J@Z @ 0x18029ADB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@_J@Z @ 0x1801F6D9C (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV-$vector@V.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAgentIoReceiver::SendAgentMessage(
        __int64 a1,
        __int64 a2,
        char a3,
        __int128 **a4,
        __int64 a5)
{
  __int64 *v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = (__int64 *)a2;
  LOBYTE(a2) = a3;
  v6 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(v5, a2, a4, a5);
  v7 = v6;
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentioreceiver.cpp",
      (const char *)(unsigned int)v6);
  return v7;
}
