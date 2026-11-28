/*
 * XREFs of TlShimCachedActionToInetAction @ 0x14006BB50
 * Callers:
 *     AleInspectTcpDatagram @ 0x1400595F8 (AleInspectTcpDatagram.c)
 *     TlShimOptionalReauthorizeConnection @ 0x14006A780 (TlShimOptionalReauthorizeConnection.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TlShimCachedActionToInetAction(char a1)
{
  if ( a1 == 1 )
    return 1LL;
  if ( a1 == 2 )
    return 0LL;
  return 3LL;
}
