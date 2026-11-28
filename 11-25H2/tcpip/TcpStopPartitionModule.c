/*
 * XREFs of TcpStopPartitionModule @ 0x1401524B0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     TcpPartitionsToAllocate @ 0x1400BEFA0 (TcpPartitionsToAllocate.c)
 *     TcpCleanupPartitionModule @ 0x140151AC0 (TcpCleanupPartitionModule.c)
 */

void TcpStopPartitionModule()
{
  unsigned __int16 v0; // ax
  __int64 v1; // r8

  v0 = TcpPartitionsToAllocate();
  TcpCleanupPartitionModule(v0);
  TcpStartedModules &= ~0x200000uLL;
  if ( (byte_1402338A3 & 0x10) != 0 )
    McTemplateK0z_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_MODULE_STOPPED,
      v1,
      L"PartitionModule");
}
