/*
 * XREFs of TcpipConfigNsiStartup @ 0x14014267C
 * Callers:
 *     TcpipConfigStartup @ 0x140142714 (TcpipConfigStartup.c)
 * Callees:
 *     <none>
 */

NTSTATUS TcpipConfigNsiStartup()
{
  char *v0; // rcx
  NTSTATUS result; // eax

  v0 = (char *)ProviderContext;
  *((_QWORD *)ProviderContext + 1) = TcpipConfigNsiProviderAttachClient;
  *((_QWORD *)v0 + 5) = &NPI_NSI_MODULE_ID;
  *((_QWORD *)v0 + 2) = TcpipConfigNsiProviderDetachClient;
  *((_QWORD *)v0 + 6) = &NPI_MS_TCPIP_MODULEID;
  *((_QWORD *)v0 + 3) = TcpipConfigNsiCleanupProviderBindingContext;
  *(_DWORD *)v0 = 4718592;
  *((_WORD *)v0 + 40) = 0;
  *((_QWORD *)v0 + 8) = v0 + 80;
  *((_WORD *)v0 + 41) = 4;
  *((_DWORD *)v0 + 8) = 2621440;
  *((_DWORD *)v0 + 14) = 0;
  result = NmrRegisterProvider((PNPI_PROVIDER_CHARACTERISTICS)v0, v0, (PHANDLE)v0 + 9);
  if ( result < 0 )
    *((_QWORD *)ProviderContext + 9) = 0LL;
  return result;
}
