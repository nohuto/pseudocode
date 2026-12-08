/*
 * XREFs of IpIpsProviderComputeIpv4Checksum
 * Callers:
 *     <none>
 * Callees:
 *     Ipv4pFillPacketChecksum
 */

__int64 __fastcall IpIpsProviderComputeIpv4Checksum(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _NET_BUFFER *i; // rbx

  result = *(_QWORD *)(a2 + 8);
  for ( i = *(_NET_BUFFER **)(result + 8); i; i = (_NET_BUFFER *)i->Link.Alignment )
  {
    result = Ipv4pFillPacketChecksum(i);
  }
  return result;
}
