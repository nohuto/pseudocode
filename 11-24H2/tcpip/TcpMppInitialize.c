/*
 * XREFs of TcpMppInitialize @ 0x1401536A8
 * Callers:
 *     TcpStartSecurityModule @ 0x1401543A0 (TcpStartSecurityModule.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     TcpMppTerminate @ 0x14015432C (TcpMppTerminate.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 TcpMppInitialize()
{
  int v0; // ebx
  __int64 v1; // r8

  memset(TcpMpcb, 0, 0xE0uLL);
  v0 = NetioInitializeWorkQueue(&unk_140232B58, TcpMppNppEvaluationWorkerRoutine, TcpipDriverObject, 0LL);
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
    qword_140232B30 = MEMORY[0xFFFFF78000000014];
    qword_140232B38 = MEMORY[0xFFFFF78000000014];
    qword_140232B40 = MEMORY[0xFFFFF78000000014];
    dword_140232B48 = 1;
    dword_140232B08 = 1;
    TcpMpcb[0] = MEMORY[0xFFFFF78000000014];
  }
  else
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v1,
        L"NPP tracking work queue (TCP)");
    TcpMppTerminate();
  }
  return (unsigned int)v0;
}
