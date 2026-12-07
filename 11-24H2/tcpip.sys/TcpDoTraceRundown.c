/*
 * XREFs of TcpDoTraceRundown
 * Callers:
 *     <none>
 * Callees:
 *     TcpAfRundown
 *     TcpConnectionRundown
 */

__int64 __fastcall TcpDoTraceRundown(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 56) || *(_DWORD *)(a1 + 60) )
  {
    return 3221225485LL;
  }
  TcpAfRundown();
  TcpConnectionRundown();
  return 0LL;
}
