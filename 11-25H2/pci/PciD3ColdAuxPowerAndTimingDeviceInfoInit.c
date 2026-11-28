/*
 * XREFs of PciD3ColdAuxPowerAndTimingDeviceInfoInit @ 0x14001C250
 * Callers:
 *     PciProcessNewDevice @ 0x140059D08 (PciProcessNewDevice.c)
 * Callees:
 *     memset @ 0x140034780 (memset.c)
 */

__int64 __fastcall PciD3ColdAuxPowerAndTimingDeviceInfoInit(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 result; // rax
  __int64 v4; // rcx

  v1 = (_QWORD *)(a1 + 1840);
  memset((void *)(a1 + 1840), 0, 0x48uLL);
  KeInitializeEvent((PRKEVENT)(a1 + 1856), SynchronizationEvent, 1u);
  v1[1] = v1;
  *v1 = v1;
  result = *(_QWORD *)(a1 + 144);
  *(_QWORD *)(a1 + 1880) = a1;
  while ( result )
  {
    v4 = *(_QWORD *)(result + 976);
    if ( v4 )
    {
      *(_QWORD *)(a1 + 1904) = v4;
      return result;
    }
    result = *(_QWORD *)(result + 104);
  }
  return result;
}
