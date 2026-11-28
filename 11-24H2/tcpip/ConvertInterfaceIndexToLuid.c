/*
 * XREFs of ConvertInterfaceIndexToLuid @ 0x140127DD0
 * Callers:
 *     IpIpsProviderAttachToInterface @ 0x140181840 (IpIpsProviderAttachToInterface.c)
 *     IpIpsProviderDetachFromInterface @ 0x140181AD0 (IpIpsProviderDetachFromInterface.c)
 *     InternalGetIfEntry2Ex @ 0x1401AA718 (InternalGetIfEntry2Ex.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall ConvertInterfaceIndexToLuid(NET_IFINDEX InterfaceIndex, PNET_LUID InterfaceLuid)
{
  NTSTATUS result; // eax
  NET_IFINDEX v4; // [rsp+60h] [rbp+8h] BYREF

  v4 = InterfaceIndex;
  if ( !InterfaceLuid )
    return -1073741811;
  result = NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 2LL, &v4, 4, 2, InterfaceLuid, 8, 0);
  if ( result < 0 )
    InterfaceLuid->Value = 0LL;
  return result;
}
