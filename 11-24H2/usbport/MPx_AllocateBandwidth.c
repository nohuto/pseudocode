/*
 * XREFs of MPx_AllocateBandwidth @ 0x180025F78
 * Callers:
 *     USBPORT_OpenEndpoint @ 0x18000E62C (USBPORT_OpenEndpoint.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_AllocateBandwidthUSB20 @ 0x18002606C (USBPORT_AllocateBandwidthUSB20.c)
 *     MPf_UsbxAllocateBandwidth @ 0x180028BE4 (MPf_UsbxAllocateBandwidth.c)
 *     USBPORT_AllocateBandwidthUSB11 @ 0x180029430 (USBPORT_AllocateBandwidthUSB11.c)
 *     USBPORT_CalculateUsbBandwidth @ 0x1800297A8 (USBPORT_CalculateUsbBandwidth.c)
 */

bool __fastcall MPx_AllocateBandwidth(__int64 a1, __int64 a2)
{
  int v4; // r8d
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  char BandwidthUSB11; // cl
  int *v10; // rdi

  v4 = *(_DWORD *)(*(_QWORD *)(a1 + 1096) + 60LL) & 0x418;
  if ( v4 && (v5 = v4 - 8) != 0 )
  {
    v6 = v5 - 8;
    if ( v6 )
    {
      v7 = v6 - 1008;
      if ( v7 )
      {
        v8 = v7 - 8;
        if ( v8 )
        {
          if ( v8 != 8 )
            return 0;
        }
      }
      v10 = *(int **)(a2 + 64);
      if ( v10 )
        USBPORT_AssertSig((ULONG_PTR)v10, *v10, 0x54546368u);
      if ( (unsigned int)MPf_UsbxAllocateBandwidth(a1, a2, v10) )
      {
        return 0;
      }
      else
      {
        *(_DWORD *)(a2 + 32) |= 0x200u;
        return 1;
      }
    }
    else
    {
      return (int)USBPORT_AllocateBandwidthUSB20(*(_QWORD *)(a1 + 16)) >= 0;
    }
  }
  else
  {
    *(_DWORD *)(a2 + 436) = USBPORT_CalculateUsbBandwidth(
                              a1,
                              *(unsigned __int16 *)(a2 + 428),
                              *(_DWORD *)(a2 + 432),
                              *(_DWORD *)(a2 + 444),
                              *(_DWORD *)(a2 + 448));
    BandwidthUSB11 = USBPORT_AllocateBandwidthUSB11(*(_QWORD *)(a1 + 16), a2);
    if ( BandwidthUSB11 )
      *(_DWORD *)(a2 + 32) |= 0x100u;
  }
  return BandwidthUSB11;
}
