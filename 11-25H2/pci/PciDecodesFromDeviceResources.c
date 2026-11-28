/*
 * XREFs of PciDecodesFromDeviceResources @ 0x14007B1CC
 * Callers:
 *     PciDeviceStartWorker @ 0x140056570 (PciDeviceStartWorker.c)
 * Callees:
 *     PciSubtractiveDecodeBridge @ 0x14001BE58 (PciSubtractiveDecodeBridge.c)
 *     PciGetDeviceProperty @ 0x14007B2C4 (PciGetDeviceProperty.c)
 */

__int64 __fastcall PciDecodesFromDeviceResources(__int64 a1, _WORD *a2)
{
  __int64 result; // rax
  __int16 v5; // bx
  __int16 v6; // bx

  result = PciGetDeviceProperty(*(PDEVICE_OBJECT *)(a1 + 128), DevicePropertyAllocatedResources);
  if ( (int)result >= 0 )
  {
    v5 = 0;
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 52) - 1) <= 1u && PciSubtractiveDecodeBridge(a1) )
      v5 = 3;
    v6 = v5 | 4;
    if ( (*(_DWORD *)(a1 + 1964) & 1) != 0 && (*(_DWORD *)(a1 + 1968) & 3) != 0 )
      v6 |= 2u;
    *a2 = v6;
    return 0LL;
  }
  return result;
}
