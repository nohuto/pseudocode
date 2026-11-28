/*
 * XREFs of GetCurrentThreadCompartmentId @ 0x1400BDF80
 * Callers:
 *     InternalGetIpInterfaceEntry @ 0x1400BDC80 (InternalGetIpInterfaceEntry.c)
 *     UdpGetPortPoolInCurrentCompartment @ 0x1400BDE60 (UdpGetPortPoolInCurrentCompartment.c)
 *     TcpGetPortPoolInCurrentCompartment @ 0x1400BDEF0 (TcpGetPortPoolInCurrentCompartment.c)
 *     InternalGetIfEntry2Ex @ 0x1401AA568 (InternalGetIfEntry2Ex.c)
 *     InternalGetIpInterfaceTable @ 0x1401AA758 (InternalGetIpInterfaceTable.c)
 * Callees:
 *     <none>
 */

NET_IF_COMPARTMENT_ID __stdcall GetCurrentThreadCompartmentId()
{
  NET_IF_COMPARTMENT_ID v0; // ebx
  NET_IF_COMPARTMENT_ID v2; // [rsp+60h] [rbp+8h] BYREF

  v0 = 1;
  v2 = 0;
  if ( (int)NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 8LL, 0LL, 0, 0, &v2, 4, 0) >= 0 )
    return v2;
  return v0;
}
