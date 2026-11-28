/*
 * XREFs of TcpipConfigStartup @ 0x140142584
 * Callers:
 *     DriverEntry @ 0x140289078 (DriverEntry.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     TcpipConfigCleanup @ 0x140142388 (TcpipConfigCleanup.c)
 *     TcpipConfigNsiStartup @ 0x1401424EC (TcpipConfigNsiStartup.c)
 */

__int64 TcpipConfigStartup()
{
  __int64 Pool2; // rax
  __int64 v1; // r8
  NTSTATUS v2; // ebx

  Pool2 = ExAllocatePool2(64LL, 120LL, 1668309844LL);
  if ( !Pool2 )
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v1,
        L"Tcpip Global NSI provider context");
    v2 = -1073741801;
    goto LABEL_6;
  }
  qword_140218018 = Pool2;
  *(_QWORD *)(Pool2 + 104) = &SupportedInformationObjects;
  *(_DWORD *)(Pool2 + 112) = 1;
  *(_DWORD *)(Pool2 + 92) = 1;
  *(_QWORD *)(Pool2 + 96) = &SupportedInformationObjects;
  *(_DWORD *)(Pool2 + 88) = 0x100000;
  ProviderContext = (PVOID)Pool2;
  v2 = TcpipConfigNsiStartup();
  if ( v2 < 0 )
LABEL_6:
    TcpipConfigCleanup();
  return (unsigned int)v2;
}
