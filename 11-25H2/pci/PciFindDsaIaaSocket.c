/*
 * XREFs of PciFindDsaIaaSocket @ 0x140050FAC
 * Callers:
 *     PcipCheckIntelDeviceLicensing @ 0x140021A04 (PcipCheckIntelDeviceLicensing.c)
 *     PciFindQatDlbSocket @ 0x140051014 (PciFindQatDlbSocket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciFindDsaIaaSocket(ULONG BusNumber, int *a2)
{
  unsigned int v2; // ebx
  int v5; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v5 = 0;
  if ( HalGetBusDataByOffset(PCIConfiguration, BusNumber, 0, &v5, 0x3F4u, 4u) != 4 || v5 == -1 )
    return (unsigned int)-1073741823;
  else
    *a2 = v5 & 0xF;
  return v2;
}
