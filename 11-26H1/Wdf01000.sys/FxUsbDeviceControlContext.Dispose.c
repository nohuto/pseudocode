/*
 * XREFs of ?Dispose@FxUsbDeviceControlContext@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     USBD_UrbFree
 */

void __fastcall FxUsbDeviceControlContext::Dispose(FxUsbDeviceControlContext *this)
{
  _URB *m_Urb; // rdx

  m_Urb = (_URB *)this->m_Urb;
  if ( m_Urb )
  {
    if ( m_Urb != (_URB *)&this->m_UrbLegacy )
    {
      USBD_UrbFree(this->m_USBDHandle, m_Urb);
      this->m_Urb = 0LL;
      this->m_USBDHandle = 0LL;
    }
  }
}
