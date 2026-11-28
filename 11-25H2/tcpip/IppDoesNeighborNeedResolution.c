/*
 * XREFs of IppDoesNeighborNeedResolution @ 0x1400F7C3C
 * Callers:
 *     IppFragmentPackets @ 0x1400059C0 (IppFragmentPackets.c)
 *     IppResolveNeighbor @ 0x14006C328 (IppResolveNeighbor.c)
 *     IppSendDatagramsCommon @ 0x1400903C0 (IppSendDatagramsCommon.c)
 *     IpNlpFastSendDatagram @ 0x140091860 (IpNlpFastSendDatagram.c)
 *     IppIpsPrepareNblForBatchL3Forward @ 0x14013E8A0 (IppIpsPrepareNblForBatchL3Forward.c)
 * Callees:
 *     <none>
 */

char __fastcall IppDoesNeighborNeedResolution(_DWORD *a1, __int64 a2)
{
  unsigned __int64 v3; // r8
  int v4; // ecx

  v3 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  v4 = a1[7] - 5;
  if ( v4 )
  {
    if ( v4 == 1 )
      goto LABEL_3;
  }
  else if ( (unsigned int)(v3 - a1[9]) <= *(_DWORD *)(a2 + 436) )
  {
LABEL_3:
    a1[26] = v3;
    return 0;
  }
  return 1;
}
