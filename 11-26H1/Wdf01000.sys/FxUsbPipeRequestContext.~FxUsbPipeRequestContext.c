/*
 * XREFs of ??1FxUsbPipeRequestContext@@UEAA@XZ
 * Callers:
 *     ??_EFxUsbPipeRequestContext@@UEAAPEAXI@Z
 *     ?Reset@FxUsbPipe@@QEAAJXZ
 *     imp_WdfUsbTargetPipeAbortSynchronously
 *     imp_WdfUsbTargetPipeResetSynchronously
 * Callees:
 *     USBD_UrbFree
 */

void __fastcall FxUsbPipeRequestContext::~FxUsbPipeRequestContext(FxUsbPipeRequestContext *this)
{
  _URB *m_Urb; // rdx

  m_Urb = (_URB *)this->m_Urb;
  this->__vftable = (FxUsbPipeRequestContext_vtbl *)FxUsbPipeRequestContext::`vftable';
  if ( m_Urb && m_Urb != (_URB *)&this->m_UrbLegacy )
  {
    USBD_UrbFree(this->m_USBDHandle, m_Urb);
  }
  this->m_Urb = 0LL;
  this->__vftable = (FxUsbPipeRequestContext_vtbl *)FxRequestContext::`vftable';
  this->m_USBDHandle = 0LL;
}
