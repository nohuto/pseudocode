/*
 * XREFs of ?CopyDeviceDescriptor@FxUsbDevice@@QEAAXPEAU_USB_DEVICE_DESCRIPTOR@@@Z
 * Callers:
 *     imp_WdfUsbTargetDeviceGetDeviceDescriptor
 * Callees:
 *     <none>
 */

void __fastcall FxUsbDevice::CopyDeviceDescriptor(FxUsbDevice *this, _USB_DEVICE_DESCRIPTOR *UsbDeviceDescriptor)
{
  *UsbDeviceDescriptor = this->m_DeviceDescriptor;
}
