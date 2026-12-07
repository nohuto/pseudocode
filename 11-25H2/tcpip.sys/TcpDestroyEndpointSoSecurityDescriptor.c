/*
 * XREFs of TcpDestroyEndpointSoSecurityDescriptor
 * Callers:
 *     TcpCreateEndpointSoSecurityDescriptor
 *     TcpStopEndpointModule
 * Callees:
 *     <none>
 */

void TcpDestroyEndpointSoSecurityDescriptor()
{
  if ( TcpEndpointSoDacl )
  {
    ExFreePoolWithTag(TcpEndpointSoDacl, 'EpcT');
  }
}
