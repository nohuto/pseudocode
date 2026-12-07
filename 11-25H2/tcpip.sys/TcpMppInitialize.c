/*
 * XREFs of TcpMppInitialize
 * Callers:
 *     TcpStartSecurityModule
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     memset
 *     TcpMppTerminate
 */

__int64 TcpMppInitialize()
{
  int v0; // ebx
  __int64 v1; // r8

  memset(TcpMpcb, 0, 0xE0uLL);
  v0 = NetioInitializeWorkQueue(
         (__int64)&unk_140232A18,
         (__int64)TcpMppNppEvaluationWorkerRoutine,
         (__int64)TcpipDriverObject,
         0LL);
  if ( v0 >= 0 )
  {
    dword_140232A78 |= 1u;
    _InterlockedExchange(&dword_140232A54, -1);
    _InterlockedExchange(&dword_140232A58, -1);
    dword_1402329D4 = KeReadStateEvent(LowNonPagedPoolEvent) != 0;
    dword_1402329D8 = KeReadStateEvent(HighNonPagedPoolEvent) != 0;
    LODWORD(qword_1402329C0) = 0;
    dword_1402329A8 = 0;
    dword_1402329AC = 0;
    qword_1402329F0 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    qword_1402329F8 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    qword_140232A00 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    dword_140232A08 = 1;
    dword_1402329C8 = 1;
    TcpMpcb[0] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  else
  {
    if ( unk_1402338A3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v1,
        L"NPP tracking work queue (TCP)");
    }
    TcpMppTerminate();
  }
  return (unsigned int)v0;
}
