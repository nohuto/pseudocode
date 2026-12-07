/*
 * XREFs of ??1FxUsbPipeTransferContext@@UEAA@XZ
 * Callers:
 *     ??_EFxUsbPipeTransferContext@@UEAAPEAXI@Z
 *     ?_SendTransfer@FxUsbPipe@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAUWDFUSBPIPE__@@PEAUWDFREQUEST__@@PEAU_WDF_REQUEST_SEND_OPTIONS@@PEAU_WDF_MEMORY_DESCRIPTOR@@PEAKK@Z
 * Callees:
 *     USBD_UrbFree
 */

void __fastcall FxUsbPipeTransferContext::~FxUsbPipeTransferContext(FxUsbPipeTransferContext *this)
{
  _URB *m_Urb; // rdx

  m_Urb = (_URB *)this->m_Urb;
  this->__vftable = (FxUsbPipeTransferContext_vtbl *)FxUsbPipeTransferContext::`vftable';
  if ( m_Urb && m_Urb != (_URB *)&this->m_UrbLegacy )
  {
    USBD_UrbFree(this->m_USBDHandle, m_Urb);
  }
  this->m_Urb = 0LL;
  this->m_USBDHandle = 0LL;
  this->__vftable = (FxUsbPipeTransferContext_vtbl *)FxRequestContext::`vftable';
}
