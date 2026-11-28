/*
 * XREFs of ?SendAgentMessage@Agent@Diagnostics@Microsoft@@UEAAJAEAVAgentTransport@23@VAgentMessageType@23@AEBV?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@_J@Z @ 0x18026E290
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@_J@Z @ 0x1801F6D9C (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV-$vector@V.c)
 *     ?SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18026EDE0 (-SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Agent::SendAgentMessage(
        Microsoft::Diagnostics::Agent *this,
        __int64 *a2,
        char a3,
        __int128 **a4,
        __int64 a5)
{
  __int64 v9; // rdx
  int v10; // ebx
  _BYTE v12[24]; // [rsp+20h] [rbp-18h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v12, (__int64)this + 104);
  LOBYTE(v9) = a3;
  v10 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(a2, v9, a4, a5);
  if ( v10 < 0 )
    Microsoft::Diagnostics::Agent::SignalReset(this, 0);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v12);
  return (unsigned int)v10;
}
