/*
 * XREFs of Ipv4AddressScope @ 0x140054A90
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     IppForwardPackets @ 0x140052A20 (IppForwardPackets.c)
 *     IppFindBestSourceAddressOnHost @ 0x1400533F0 (IppFindBestSourceAddressOnHost.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x140053C50 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 * Callees:
 *     <none>
 */

SCOPE_LEVEL __stdcall Ipv4AddressScope(const UCHAR *Address)
{
  int v1; // eax
  SCOPE_LEVEL v4; // ecx

  v1 = *(_DWORD *)Address;
  if ( *(_DWORD *)Address == -1 )
    return 2;
  if ( (v1 & 0xF0) != 0xE0 )
  {
    if ( (_BYTE)v1 != 127 && (_WORD)v1 != 0xFEA9 )
      return 14;
    return 2;
  }
  if ( (v1 & 0xFFFFFF) == 0xE0 )
    return 2;
  if ( (_WORD)v1 == 0xFFEF )
    return 4;
  v4 = ScopeLevelGlobal;
  if ( (_BYTE)v1 == 0xEF )
    return 5;
  return v4;
}
