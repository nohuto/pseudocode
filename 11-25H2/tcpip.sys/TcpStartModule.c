/*
 * XREFs of TcpStartModule
 * Callers:
 *     <none>
 * Callees:
 *     TcpInitializeFastopenKeyGeneration
 *     TcpReloadRegistryConfig
 */

__int64 TcpStartModule()
{
  int v0; // ebx

  dword_140229DBA = 22020400;
  TcpInitializeFastopenKeyGeneration();
  v0 = RtlInvokeStartRoutines((__int64)&TcpStartStopRoutines, 25LL, (__int64)&TcpStartedModules);
  if ( v0 >= 0 )
  {
    TcpngStartedModules |= 1uLL;
  }
  TcpReloadRegistryConfig();
  return (unsigned int)v0;
}
