/*
 * XREFs of TcpMppInitialize @ 0x140153488
 * Callers:
 *     TcpStartSecurityModule @ 0x140154180 (TcpStartSecurityModule.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     TcpMppTerminate @ 0x14015410C (TcpMppTerminate.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 TcpMppInitialize()
{
  int v0; // ebx
  __int64 v1; // r8

  memset(TcpMpcb, 0, 0xE0uLL);
  v0 = NetioInitializeWorkQueue(&unk_140232A18, TcpMppNppEvaluationWorkerRoutine, TcpipDriverObject, 0LL);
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
    qword_1402329F0 = MEMORY[0xFFFFF78000000014];
    qword_1402329F8 = MEMORY[0xFFFFF78000000014];
    qword_140232A00 = MEMORY[0xFFFFF78000000014];
    dword_140232A08 = 1;
    dword_1402329C8 = 1;
    TcpMpcb[0] = MEMORY[0xFFFFF78000000014];
  }
  else
  {
    if ( byte_1402338A3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v1,
        L"NPP tracking work queue (TCP)");
    TcpMppTerminate();
  }
  return (unsigned int)v0;
}
