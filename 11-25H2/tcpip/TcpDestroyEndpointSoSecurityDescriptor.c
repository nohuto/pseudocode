/*
 * XREFs of TcpDestroyEndpointSoSecurityDescriptor @ 0x1401527CC
 * Callers:
 *     TcpCreateEndpointSoSecurityDescriptor @ 0x1401525AC (TcpCreateEndpointSoSecurityDescriptor.c)
 *     TcpStopEndpointModule @ 0x140152E30 (TcpStopEndpointModule.c)
 * Callees:
 *     <none>
 */

void TcpDestroyEndpointSoSecurityDescriptor()
{
  if ( TcpEndpointSoDacl )
    ExFreePoolWithTag(TcpEndpointSoDacl, 0x45706354u);
}
