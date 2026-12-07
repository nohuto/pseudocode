/*
 * XREFs of imp_WdfDeviceAddRemovalRelationsPhysicalDevice
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRemovalDevice@FxPkgPnp@@QEAAJPEAU_DEVICE_OBJECT@@@Z
 *     ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 */

__int64 __fastcall imp_WdfDeviceAddRemovalRelationsPhysicalDevice(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFDEVICE__ *Device,
        _DEVICE_OBJECT *PhysicalDevice)
{
  unsigned __int8 v4; // r8
  unsigned int v5; // r9d
  ULONG_PTR retaddr; // [rsp+28h] [rbp+0h]
  FxDevice *pDevice; // [rsp+30h] [rbp+8h] BYREF

  pDevice = 0LL;
  FxObjectHandleGetPtr((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], (unsigned __int64)Device, 0x1002u, (void **)&pDevice);
  if ( !PhysicalDevice )
  {
    FxVerifierNullBugCheck(pDevice->m_Globals, retaddr);
  }
  return FxPkgPnp::AddRemovalDevice(pDevice->m_PkgPnp, PhysicalDevice, v4, v5);
}
