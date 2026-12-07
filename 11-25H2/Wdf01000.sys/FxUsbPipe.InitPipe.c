/*
 * XREFs of ?InitPipe@FxUsbPipe@@QEAAXPEAU_USBD_PIPE_INFORMATION@@EPEAVFxUsbInterface@@@Z
 * Callers:
 *     ?SetInfo@FxUsbInterface@@QEAAXPEAU_USBD_INTERFACE_INFORMATION@@@Z
 * Callees:
 *     ?AddRef@FxObject@@QEAAKPEAXJPEBD@Z
 *     _guard_dispatch_icall
 */

void __fastcall FxUsbPipe::InitPipe(
        FxUsbPipe *this,
        _USBD_PIPE_INFORMATION *PipeInfo,
        unsigned __int8 InterfaceNumber,
        FxUsbInterface *UsbInterface)
{
  FxUsbInterface *m_UsbInterface; // rcx

  this->m_PipeInformation = *PipeInfo;
  this->m_InterfaceNumber = InterfaceNumber;
  m_UsbInterface = this->m_UsbInterface;
  if ( m_UsbInterface )
  {
    m_UsbInterface->Release(
      m_UsbInterface,
      this,
      1088,
      "minkernel\\wdf\\framework\\shared\\targets\\usb\\fxusbpipe.cpp");
  }
  this->m_UsbInterface = UsbInterface;
  FxObject::AddRef(UsbInterface, this, 1093, "minkernel\\wdf\\framework\\shared\\targets\\usb\\fxusbpipe.cpp");
}
