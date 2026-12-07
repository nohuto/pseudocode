/*
 * XREFs of _PnpObjectRaiseDevicesChangeEvent
 * Callers:
 *     _CmAddDeviceToContainer
 *     _CmAddPanelDevice
 *     _CmRemoveDeviceFromContainer
 *     _CmRemovePanelDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _PnpContainerRaiseDevicesChangeEvent
 */

void __fastcall PnpObjectRaiseDevicesChangeEvent(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // r11

  v3 = *(_QWORD *)(a1 + 496);
  if ( v3 )
  {
    if ( a3 == 5 )
    {
      PnpContainerRaiseDevicesChangeEvent(a1, a2, v3);
    }
    else
    {
      guard_dispatch_icall_no_overrides(a1);
    }
  }
}
