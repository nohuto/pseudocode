/*
 * XREFs of ConvertInterfaceLuidToIndex @ 0x14006BF18
 * Callers:
 *     NetioInterfaceChangeCallBack @ 0x14006BC30 (NetioInterfaceChangeCallBack.c)
 *     NetioAddressChangeCallBack @ 0x14006BFA0 (NetioAddressChangeCallBack.c)
 *     FillAddressEntry @ 0x14006C194 (FillAddressEntry.c)
 *     FillIpInterfaceRow @ 0x1400BF9DC (FillIpInterfaceRow.c)
 *     WfpAlepSetBindIfListCalloutClassify @ 0x14016AE70 (WfpAlepSetBindIfListCalloutClassify.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall ConvertInterfaceLuidToIndex(const NET_LUID *InterfaceLuid, PNET_IFINDEX InterfaceIndex)
{
  NTSTATUS result; // eax
  ULONG64 Value; // [rsp+60h] [rbp+8h] BYREF

  if ( !InterfaceLuid || !InterfaceIndex )
    return 87;
  Value = InterfaceLuid->Value;
  result = NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 0LL, &Value, 8, 2, InterfaceIndex, 4, 0);
  if ( result < 0 )
    *InterfaceIndex = 0;
  return result;
}
