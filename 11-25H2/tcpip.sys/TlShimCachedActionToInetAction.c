/*
 * XREFs of TlShimCachedActionToInetAction
 * Callers:
 *     AleInspectTcpDatagram
 *     TlShimOptionalReauthorizeConnection
 * Callees:
 *     <none>
 */

__int64 __fastcall TlShimCachedActionToInetAction(char a1)
{
  if ( a1 == 1 )
  {
    return 1LL;
  }
  if ( a1 == 2 )
  {
    return 0LL;
  }
  return 3LL;
}
