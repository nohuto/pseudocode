/*
 * XREFs of Ipv4pFillPacketChecksum
 * Callers:
 *     IpIpsProviderComputeIpv4Checksum
 *     IppFragmentPackets
 *     IppInspectFillIpv4PacketChecksum
 *     IppLoopbackEnqueue
 *     IppPacketizeDatagramsForHeaderBuild
 *     Ipv4pReassembleDatagram
 * Callees:
 *     tcpxsum
 */

__int64 __fastcall Ipv4pFillPacketChecksum(_NET_BUFFER *a1)
{
  MDL *CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *v4; // rbx
  unsigned int v5; // esi
  MDL *v6; // rcx
  char *v7; // rax
  __int64 result; // rax
  __int16 v9; // cx

  CurrentMdl = a1->CurrentMdl;
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
  }
  else
  {
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  }
  v4 = &MappedSystemVa[a1->CurrentMdlOffset];
  v5 = (unsigned __int8)(4 * (*v4 & 0xF));
  if ( v5 > 0x14 )
  {
    v6 = a1->CurrentMdl;
    if ( (v6->MdlFlags & 5) != 0 )
    {
      v7 = (char *)v6->MappedSystemVa;
    }
    else
    {
      v7 = (char *)MmMapLockedPagesSpecifyCache(v6, 0, MmCached, 0LL, 0, 0x40000000u);
    }
    v4 = &v7[a1->CurrentMdlOffset];
  }
  *((_WORD *)v4 + 5) = 0;
  result = tcpxsum(0, v4, v5);
  v9 = ~(_WORD)result;
  if ( (_WORD)result == 0xFFFF )
  {
    v9 = -1;
  }
  *((_WORD *)v4 + 5) = v9;
  return result;
}
