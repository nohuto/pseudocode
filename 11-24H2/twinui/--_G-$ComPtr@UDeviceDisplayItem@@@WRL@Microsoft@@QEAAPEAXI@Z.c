/*
 * XREFs of ??_G?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x1802F67D0
 * Callers:
 *     ??1ProjectCharmSession@@UEAA@XZ @ 0x1802F66DC (--1ProjectCharmSession@@UEAA@XZ.c)
 *     ?RemoveAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAXPEBG@Z @ 0x1802FE324 (-RemoveAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAXPEBG@Z.c)
 *     ?_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ @ 0x1803AFBA8 (-_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x1802F7800 (-Release@DeviceDisplayItem@@QEAAKXZ.c)
 */

DeviceDisplayItem **__fastcall Microsoft::WRL::ComPtr<DeviceDisplayItem>::`scalar deleting destructor'(
        DeviceDisplayItem **a1)
{
  DeviceDisplayItem *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    *a1 = 0LL;
    DeviceDisplayItem::Release(v2);
  }
  return a1;
}
