/*
 * XREFs of GetCurrentThreadCompartmentId @ 0x1400BDBC0
 * Callers:
 *     InternalGetIpInterfaceEntry @ 0x1400BD8C0 (InternalGetIpInterfaceEntry.c)
 *     UdpGetPortPoolInCurrentCompartment @ 0x1400BDAA0 (UdpGetPortPoolInCurrentCompartment.c)
 *     TcpGetPortPoolInCurrentCompartment @ 0x1400BDB30 (TcpGetPortPoolInCurrentCompartment.c)
 *     InternalGetIfEntry2Ex @ 0x1401AA718 (InternalGetIfEntry2Ex.c)
 *     InternalGetIpInterfaceTable @ 0x1401AA908 (InternalGetIpInterfaceTable.c)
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
