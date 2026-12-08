/*
 * XREFs of PnpQueryStopDeviceNode
 * Callers:
 *     PnpQueryRebalanceWorker
 * Callees:
 *     IopQueryReconfiguration
 *     PipSetDevNodeFlags
 *     PipSetDevNodeState
 *     PiRebalanceOptOut
 *     PnpFindMountableDevice
 *     PnpLockMountableDevice
 *     PnpPoFxActivateDevice
 */

__int64 __fastcall PnpQueryStopDeviceNode(__int64 a1, char a2)
{
  unsigned int Reconfiguration; // edi

  Reconfiguration = -1073741823;
  if ( *(_DWORD *)(a1 + 300) == 778 && ((a2 & 1) == 0 || !PiRebalanceOptOut(a1)) )
  {
    if ( PnpFindMountableDevice(*(PDEVICE_OBJECT *)(a1 + 32)) )
    {
      PnpLockMountableDevice(*(_QWORD **)(a1 + 32));
      PipSetDevNodeFlags(a1, 0x1000000u);
    }
    PnpPoFxActivateDevice(a1, 32);
    Reconfiguration = IopQueryReconfiguration(5, *(_QWORD **)(a1 + 32));
    PipSetDevNodeState(a1, 779);
  }
  return Reconfiguration;
}
