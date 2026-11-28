/*
 * XREFs of USBPORT_CalculateUsbBandwidth @ 0x1800297A8
 * Callers:
 *     MPx_AllocateBandwidth @ 0x180025F78 (MPx_AllocateBandwidth.c)
 *     MPx_QueryEpBandwidthData @ 0x180028F80 (MPx_QueryEpBandwidthData.c)
 *     USBPORTBUSIF_CaculatePipeBandwidth @ 0x18002EE50 (USBPORTBUSIF_CaculatePipeBandwidth.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_CalculateUsbBandwidth(__int64 a1, unsigned int a2, int a3, int a4, int a5)
{
  unsigned int v6; // edx
  int v7; // ecx
  int v8; // eax
  int v9; // r8d

  v6 = 0;
  if ( a4 )
  {
    if ( a4 != 3 )
      return v6;
    if ( a3 == 2 )
    {
      v7 = 145;
      v8 = 125;
      goto LABEL_5;
    }
    v7 = 13;
  }
  else
  {
    if ( a3 == 2 )
    {
      v7 = 138;
      v8 = 118;
LABEL_5:
      if ( a5 != 1 )
        v7 = v8;
      return a2 + v7 + (a2 >> 4);
    }
    v7 = 9;
  }
  if ( !a3 )
    return 8 * (56 * (v7 + a2) / 6);
  v9 = a3 - 1;
  if ( !v9 )
    return 56 * (v7 + a2) / 6;
  if ( v9 == 1 )
    return a2 + v7 + (a2 >> 4);
  return v6;
}
