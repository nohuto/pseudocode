/*
 * XREFs of TcpUninitializeFastopenKeyGeneration @ 0x1401503CC
 * Callers:
 *     TcpStopModule @ 0x14014E070 (TcpStopModule.c)
 *     TcpStopTcbModule @ 0x140150100 (TcpStopTcbModule.c)
 * Callees:
 *     <none>
 */

NTSTATUS TcpUninitializeFastopenKeyGeneration()
{
  NTSTATUS result; // eax

  if ( hKey )
  {
    result = BCryptDestroyKey(hKey);
    hKey = 0LL;
  }
  if ( hAlgorithm )
  {
    result = BCryptCloseAlgorithmProvider(hAlgorithm, 0);
    hAlgorithm = 0LL;
  }
  if ( phAlgorithm )
  {
    result = BCryptCloseAlgorithmProvider(phAlgorithm, 0);
    phAlgorithm = 0LL;
  }
  return result;
}
