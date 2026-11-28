/*
 * XREFs of free @ 0x180234088
 * Callers:
 *     ?GetDeviceProperty@@YAKPEAXPEAU_DO_DEVINFO_DATA@@AEBU_DEVPROPKEY@@PEAK3PEAPEAE@Z @ 0x180593A88 (-GetDeviceProperty@@YAKPEAXPEAU_DO_DEVINFO_DATA@@AEBU_DEVPROPKEY@@PEAK3PEAPEAE@Z.c)
 *     ?GetParentDevice@@YAKPEAXPEAU_DO_DEVINFO_DATA@@1@Z @ 0x180593B7C (-GetParentDevice@@YAKPEAXPEAU_DO_DEVINFO_DATA@@1@Z.c)
 *     ?GetSymbolicLinkDevice@@YAKPEAXPEBU_GUID@@PEAU_DO_DEVINFO_DATA@@PEAPEAG@Z @ 0x180593CA8 (-GetSymbolicLinkDevice@@YAKPEAXPEBU_GUID@@PEAU_DO_DEVINFO_DATA@@PEAPEAG@Z.c)
 *     GetUSBDiskSpeedInformation @ 0x180594120 (GetUSBDiskSpeedInformation.c)
 *     ?FindMatchingDeviceInfoData@@YAKPEAXKPEAU_DO_DEVINFO_DATA@@@Z @ 0x1805944B0 (-FindMatchingDeviceInfoData@@YAKPEAXKPEAU_DO_DEVINFO_DATA@@@Z.c)
 *     ?UsbHelper_GetDeviceSpeed@@YAKPEAGGPEAW4_USB_DEVICE_SPEED@@@Z @ 0x1805949EC (-UsbHelper_GetDeviceSpeed@@YAKPEAGGPEAW4_USB_DEVICE_SPEED@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}
