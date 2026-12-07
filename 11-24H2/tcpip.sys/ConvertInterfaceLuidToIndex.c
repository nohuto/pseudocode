/*
 * XREFs of ConvertInterfaceLuidToIndex
 * Callers:
 *     FillAddressEntry
 *     FillIpInterfaceRow
 *     NetioAddressChangeCallBack
 *     NetioInterfaceChangeCallBack
 *     WfpAlepSetBindIfListCalloutClassify
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall ConvertInterfaceLuidToIndex(const NET_LUID *InterfaceLuid, PNET_IFINDEX InterfaceIndex)
{
  NTSTATUS result; // eax
  __int64 v4; // [rsp+20h] [rbp-38h]
  __int64 v5; // [rsp+28h] [rbp-30h]
  __int64 v6; // [rsp+38h] [rbp-20h]
  __int64 v7; // [rsp+40h] [rbp-18h]
  ULONG64 Value; // [rsp+60h] [rbp+8h] BYREF

  if ( !InterfaceLuid || !InterfaceIndex )
  {
    return 87;
  }
  LODWORD(v7) = 0;
  LODWORD(v6) = 4;
  LODWORD(v5) = 2;
  Value = InterfaceLuid->Value;
  LODWORD(v4) = 8;
  result = NsiGetParameter(
             1LL,
             (__int64)&NPI_MS_NDIS_MODULEID,
             0LL,
             (__int64)&Value,
             v4,
             v5,
             (__int64)InterfaceIndex,
             v6,
             v7);
  if ( result < 0 )
  {
    *InterfaceIndex = 0;
  }
  return result;
}
