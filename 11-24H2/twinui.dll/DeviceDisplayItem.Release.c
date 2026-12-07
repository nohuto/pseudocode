/*
 * XREFs of ?Release@DeviceDisplayItem@@QEAAKXZ
 * Callers:
 *     ??1EnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAA@XZ
 *     ??_G?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@QEAAPEAXI@Z
 *     ?_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@Z
 *     ?AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z
 *     ?HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??1DeviceDisplayItem@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall DeviceDisplayItem::Release(DeviceDisplayItem *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 1324);
  if ( !v2 && this )
  {
    DeviceDisplayItem::~DeviceDisplayItem(this);
    operator delete(this, (const struct std::nothrow_t *)0x14C8);
  }
  return v2;
}
