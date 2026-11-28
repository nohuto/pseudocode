/*
 * XREFs of TcpNsiReloadRegistryConfig @ 0x14014AA20
 * Callers:
 *     <none>
 * Callees:
 *     TcpReloadRegistryConfig @ 0x14014B1D0 (TcpReloadRegistryConfig.c)
 */

__int64 __fastcall TcpNsiReloadRegistryConfig(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 56) || *(_DWORD *)(a1 + 60) )
    return 3221225485LL;
  TcpReloadRegistryConfig();
  return 0LL;
}
