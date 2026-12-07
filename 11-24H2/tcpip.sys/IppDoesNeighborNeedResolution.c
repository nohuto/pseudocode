/*
 * XREFs of IppDoesNeighborNeedResolution
 * Callers:
 *     IpNlpFastSendDatagram
 *     IppFragmentPackets
 *     IppIpsPrepareNblForBatchL3Forward
 *     IppResolveNeighbor
 *     IppSendDatagramsCommon
 * Callees:
 *     <none>
 */

char __fastcall IppDoesNeighborNeedResolution(_DWORD *a1, __int64 a2)
{
  unsigned __int64 v3; // r8
  int v4; // ecx

  v3 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  v4 = a1[7] - 5;
  if ( v4 )
  {
    if ( v4 == 1 )
    {
      goto LABEL_3;
    }
  }
  else if ( (unsigned int)(v3 - a1[9]) <= *(_DWORD *)(a2 + 436) )
  {
LABEL_3:
    a1[26] = v3;
    return 0;
  }
  return 1;
}
