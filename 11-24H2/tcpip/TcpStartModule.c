/*
 * XREFs of TcpStartModule @ 0x14014DF80
 * Callers:
 *     <none>
 * Callees:
 *     TcpReloadRegistryConfig @ 0x14014B040 (TcpReloadRegistryConfig.c)
 *     TcpInitializeFastopenKeyGeneration @ 0x14014EF08 (TcpInitializeFastopenKeyGeneration.c)
 */

__int64 TcpStartModule()
{
  int v0; // ebx

  dword_140229DBA = 22020400;
  TcpInitializeFastopenKeyGeneration();
  v0 = RtlInvokeStartRoutines(&TcpStartStopRoutines, 25LL, &TcpStartedModules);
  if ( v0 >= 0 )
    TcpngStartedModules |= 1uLL;
  TcpReloadRegistryConfig();
  return (unsigned int)v0;
}
