/*
 * XREFs of TcpDoTraceRundown @ 0x140148340
 * Callers:
 *     <none>
 * Callees:
 *     TcpConnectionRundown @ 0x14010CF68 (TcpConnectionRundown.c)
 *     TcpAfRundown @ 0x1401481DC (TcpAfRundown.c)
 */

__int64 __fastcall TcpDoTraceRundown(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 56) || *(_DWORD *)(a1 + 60) )
    return 3221225485LL;
  TcpAfRundown();
  TcpConnectionRundown();
  return 0LL;
}
