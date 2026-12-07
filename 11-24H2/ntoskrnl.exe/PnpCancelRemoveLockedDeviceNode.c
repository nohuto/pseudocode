/*
 * XREFs of PnpCancelRemoveLockedDeviceNode
 * Callers:
 *     PnpDeleteLockedDeviceNode
 * Callees:
 *     IopRemoveDevice
 *     PipClearDevNodeUserFlags
 *     PipRestoreDevNodeState
 *     PipSetDevNodeUserFlags
 *     PnpStartedDeviceNodeDependencyCheck
 */

void __fastcall PnpCancelRemoveLockedDeviceNode(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 300) == 786 )
  {
    PipSetDevNodeUserFlags(a1, 0x200u);
    IopRemoveDevice(*(PDEVICE_OBJECT *)(a1 + 32), 3);
    PipClearDevNodeUserFlags(a1, 512);
    PipRestoreDevNodeState(a1);
    PnpStartedDeviceNodeDependencyCheck(a1);
  }
}
