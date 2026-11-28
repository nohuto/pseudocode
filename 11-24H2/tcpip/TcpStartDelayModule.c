/*
 * XREFs of TcpStartDelayModule @ 0x140155C50
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 TcpStartDelayModule()
{
  ULONG MaximumProcessorCount; // eax
  __int64 v1; // r8

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  qword_14022D718 = (PVOID)ExAllocatePool2(64LL, (unsigned __int64)MaximumProcessorCount << 6, 1363436372LL);
  if ( qword_14022D718 )
  {
    TcpStartedModules |= 0x8000uLL;
    return 0LL;
  }
  else
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v1,
        L"delay-queues (TCP)");
    return 3221225495LL;
  }
}
