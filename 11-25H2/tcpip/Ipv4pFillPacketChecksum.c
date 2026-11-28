/*
 * XREFs of Ipv4pFillPacketChecksum @ 0x140006690
 * Callers:
 *     IppPacketizeDatagramsForHeaderBuild @ 0x140001010 (IppPacketizeDatagramsForHeaderBuild.c)
 *     IppFragmentPackets @ 0x1400059C0 (IppFragmentPackets.c)
 *     IppLoopbackEnqueue @ 0x14001CED0 (IppLoopbackEnqueue.c)
 *     IppInspectFillIpv4PacketChecksum @ 0x1401143D0 (IppInspectFillIpv4PacketChecksum.c)
 *     IpIpsProviderComputeIpv4Checksum @ 0x140181890 (IpIpsProviderComputeIpv4Checksum.c)
 *     Ipv4pReassembleDatagram @ 0x140193F8C (Ipv4pReassembleDatagram.c)
 * Callees:
 *     tcpxsum @ 0x1401B6FC0 (tcpxsum.c)
 */

__int64 __fastcall Ipv4pFillPacketChecksum(__int64 a1)
{
  __int64 v2; // rcx
  char *v3; // rax
  char *v4; // rbx
  unsigned int v5; // esi
  __int64 v6; // rcx
  char *v7; // rax
  __int64 result; // rax
  __int16 v9; // cx

  v2 = *(_QWORD *)(a1 + 8);
  if ( (*(_BYTE *)(v2 + 10) & 5) != 0 )
    v3 = *(char **)(v2 + 24);
  else
    v3 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v2, 0, MmCached, 0LL, 0, 0x40000000u);
  v4 = &v3[*(unsigned int *)(a1 + 16)];
  v5 = (unsigned __int8)(4 * (*v4 & 0xF));
  if ( v5 > 0x14 )
  {
    v6 = *(_QWORD *)(a1 + 8);
    if ( (*(_BYTE *)(v6 + 10) & 5) != 0 )
      v7 = *(char **)(v6 + 24);
    else
      v7 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v6, 0, MmCached, 0LL, 0, 0x40000000u);
    v4 = &v7[*(unsigned int *)(a1 + 16)];
  }
  *((_WORD *)v4 + 5) = 0;
  result = tcpxsum(0LL, v4, v5);
  v9 = ~(_WORD)result;
  if ( (_WORD)result == 0xFFFF )
    v9 = -1;
  *((_WORD *)v4 + 5) = v9;
  return result;
}
