/*
 * XREFs of TcpDestroyEndpointSoSecurityDescriptor @ 0x1401529EC
 * Callers:
 *     TcpCreateEndpointSoSecurityDescriptor @ 0x1401527CC (TcpCreateEndpointSoSecurityDescriptor.c)
 *     TcpStopEndpointModule @ 0x140153050 (TcpStopEndpointModule.c)
 * Callees:
 *     <none>
 */

void TcpDestroyEndpointSoSecurityDescriptor()
{
  if ( TcpEndpointSoDacl )
    ExFreePoolWithTag(TcpEndpointSoDacl, 0x45706354u);
}
