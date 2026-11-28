/*
 * XREFs of PciCheckDevicePresence @ 0x1400602AC
 * Callers:
 *     PciDevicePresentInterface_DevicePresent @ 0x140060470 (PciDevicePresentInterface_DevicePresent.c)
 *     PciDevicePresentInterface_DevicePresentEx @ 0x1400604D0 (PciDevicePresentInterface_DevicePresentEx.c)
 * Callees:
 *     PciNextBusInSegment @ 0x140010624 (PciNextBusInSegment.c)
 *     PciDevicePresentOnBus @ 0x1400604E8 (PciDevicePresentOnBus.c)
 */

char __fastcall PciCheckDevicePresence(__int64 a1, _DWORD *a2)
{
  char v2; // bp
  int v5; // ebx
  _QWORD *i; // rbx
  _QWORD *j; // rsi

  v2 = 0;
  if ( !a2 )
    return 0;
  if ( *a2 < 0x18u )
    return 0;
  v5 = a2[1];
  if ( (v5 & 0xC) == 0 || (v5 & 3) != 0 && (v5 & 4) == 0 || (v5 & 0x18) == 0x10 )
    return 0;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
  if ( (v5 & 0x60) != 0 )
  {
    if ( a1 )
      v2 = PciDevicePresentOnBus(*(_QWORD *)(a1 + 144), a1, a2);
  }
  else
  {
    for ( i = *(_QWORD **)&PciSegmentList; i; i = (_QWORD *)*i )
    {
      for ( j = (_QWORD *)i[2]; j; j = (_QWORD *)PciNextBusInSegment(j) )
      {
        v2 = PciDevicePresentOnBus(j, 0LL, a2);
        if ( v2 )
          goto LABEL_16;
      }
    }
  }
LABEL_16:
  KeSetEvent(&PciGlobalLock, 0, 0);
  KeLeaveCriticalRegion();
  return v2;
}
