/*
 * XREFs of IN6ADDR_SETV4MAPPED
 * Callers:
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     TcpBindEndpointRequestInspectComplete
 *     TcpIoControlEndpoint
 *     TcpResolveConnectRequestToPathAndAf
 *     UdpBindEndpointRequestInspectComplete
 *     UdpConnectRedirectCallback
 *     UdpEnumerateEndpoints
 *     UdpIoControlEndpoint
 * Callees:
 *     <none>
 */

void IN6ADDR_SETV4MAPPED(PSOCKADDR_IN6 a6, const IN_ADDR *a4, SCOPE_ID scope, USHORT port)
{
  ULONG S_addr; // eax
  int v6; // edx
  ULONG sin6_scope_id; // ecx

  a6->sin6_port = port;
  a6->sin6_family = 23;
  a6->sin6_flowinfo = 0;
  a6->sin6_addr = in6addr_v4mappedprefix;
  *(IN_ADDR *)&a6->sin6_addr.u.Word[6] = *a4;
  a6->sin6_scope_struct = scope;
  S_addr = a4->S_un.S_addr;
  if ( a4->S_un.S_addr == -1 )
  {
    goto LABEL_11;
  }
  if ( (S_addr & 0xF0) != 0xE0 )
  {
    if ( (_BYTE)S_addr != 127 && (_WORD)S_addr != 0xFEA9 )
    {
      v6 = 14;
      goto LABEL_6;
    }
LABEL_11:
    v6 = 2;
    goto LABEL_6;
  }
  if ( (S_addr & 0xFFFFFF) == 0xE0 )
  {
    goto LABEL_11;
  }
  if ( (_WORD)S_addr == 0xFFEF )
  {
    v6 = 4;
  }
  else
  {
    v6 = 14;
    if ( (_BYTE)S_addr == 0xEF )
    {
      v6 = 5;
    }
  }
LABEL_6:
  if ( v6 == 14 || (_BYTE)S_addr == 127 )
  {
    a6->sin6_scope_id = 0;
  }
  sin6_scope_id = a6->sin6_scope_id;
  if ( a6->sin6_scope_id >> 28 == v6 )
  {
    a6->sin6_scope_id = sin6_scope_id & 0xFFFFFFF;
  }
}
