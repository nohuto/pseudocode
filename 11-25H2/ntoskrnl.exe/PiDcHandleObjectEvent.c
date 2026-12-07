/*
 * XREFs of PiDcHandleObjectEvent
 * Callers:
 *     PiPnpRtlObjectEventDispatch
 * Callees:
 *     PiDcHandleContainerEvent
 *     PiDcHandleDeviceEvent
 *     PiDcHandleInterfaceEvent
 */

__int64 __fastcall PiDcHandleObjectEvent(__int64 a1)
{
  unsigned int v1; // r9d

  v1 = 0;
  if ( (*(_DWORD *)(a1 + 4) & 2) == 0 )
  {
    switch ( *(_DWORD *)(*(_QWORD *)(a1 + 8) + 28LL) )
    {
      case 1:
        return (unsigned int)PiDcHandleDeviceEvent(a1);
      case 3:
        return (unsigned int)PiDcHandleInterfaceEvent(a1);
      case 5:
        return (unsigned int)PiDcHandleContainerEvent(a1);
      default:
        return v1;
    }
  }
  return v1;
}
