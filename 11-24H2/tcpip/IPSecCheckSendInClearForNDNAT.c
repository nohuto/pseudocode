/*
 * XREFs of IPSecCheckSendInClearForNDNAT @ 0x140265124
 * Callers:
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1402643C4 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecProcessSendOnEndpointAndSas @ 0x140273A5C (IPSecProcessSendOnEndpointAndSas.c)
 * Callees:
 *     IPSecIsSaUDPESP @ 0x1402755AC (IPSecIsSaUDPESP.c)
 */

__int64 __fastcall IPSecCheckSendInClearForNDNAT(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // r9d
  __int64 v4; // r8
  __int64 v5; // r10
  unsigned int v6; // r11d
  int v7; // eax
  unsigned int v8; // ecx

  v3 = 0;
  if ( a2 && a3 && (*(_DWORD *)(a3 + 200) & 1) == 0 && (unsigned int)IPSecIsSaUDPESP(a1) )
  {
    v8 = v3;
    v7 = *(_DWORD *)(v5 + 504);
    LOBYTE(v8) = (*(_DWORD *)(v4 + 48) & 0x100000) == 0;
    if ( (v7 & 0x400) != 0 )
    {
      if ( (*(_DWORD *)(v4 + 48) & 0x100000) != 0 && (v7 & 0x2000) != 0 && (*(_DWORD *)(v4 + 48) & 0x400000) == 0 )
        return v6;
    }
    else
    {
      v3 = v8;
      if ( (v7 & 0x2000) != 0 )
      {
        if ( (*(_DWORD *)(v4 + 48) & 0x400000) == 0 )
          return v6;
        return v8;
      }
    }
  }
  return v3;
}
