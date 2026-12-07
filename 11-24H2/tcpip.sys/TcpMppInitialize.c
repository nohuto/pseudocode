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
         (__int64)&unk_140232B58,
         (__int64)TcpMppNppEvaluationWorkerRoutine,
         (__int64)TcpipDriverObject,
         0LL);
  if ( v0 >= 0 )
  {
    dword_140232BB8 |= 1u;
    _InterlockedExchange(&dword_140232B94, -1);
    _InterlockedExchange(&dword_140232B98, -1);
    dword_140232B14 = KeReadStateEvent(LowNonPagedPoolEvent) != 0;
    dword_140232B18 = KeReadStateEvent(HighNonPagedPoolEvent) != 0;
    LODWORD(qword_140232B00) = 0;
    dword_140232AE8 = 0;
    dword_140232AEC = 0;
    qword_140232B30 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    qword_140232B38 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    qword_140232B40 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    dword_140232B48 = 1;
    dword_140232B08 = 1;
    TcpMpcb[0] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  else
  {
    if ( unk_1402339C3 < 0 )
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
