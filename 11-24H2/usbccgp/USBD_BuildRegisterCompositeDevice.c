/*
 * XREFs of USBD_BuildRegisterCompositeDevice @ 0x14000FCA0
 * Callers:
 *     RegisterCompositeDevice @ 0x140029B1C (RegisterCompositeDevice.c)
 * Callees:
 *     <none>
 */

void __stdcall USBD_BuildRegisterCompositeDevice(
        USBD_HANDLE USBDHandle,
        COMPOSITE_DEVICE_CAPABILITIES CapabilityFlags,
        ULONG FunctionCount,
        PREGISTER_COMPOSITE_DEVICE RegisterCompositeDevice)
{
  *(_QWORD *)(&RegisterCompositeDevice->Size + 1) = 0LL;
  HIDWORD(RegisterCompositeDevice->Reserved) = 0;
  *(_DWORD *)&RegisterCompositeDevice->Version = 1573120;
  RegisterCompositeDevice->CapabilityFlags = CapabilityFlags;
  RegisterCompositeDevice->FunctionCount = FunctionCount;
  RegisterCompositeDevice->Reserved = (USBDI_HANDLE)*((_QWORD *)USBDHandle + 6);
}
