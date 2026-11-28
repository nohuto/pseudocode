/*
 * XREFs of USBPORTBUSIF_SetDeviceErrataFlag @ 0x18002FC80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall USBPORTBUSIF_SetDeviceErrataFlag(__int64 a1, __int64 a2, char a3)
{
  if ( (a3 & 1) != 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 152), 0x20u);
  if ( (a3 & 2) != 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 152), 0x40u);
}
