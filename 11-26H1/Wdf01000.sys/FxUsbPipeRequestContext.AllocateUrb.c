/*
 * XREFs of ?AllocateUrb@FxUsbPipeRequestContext@@QEAAJPEAUUSBD_HANDLE__@@@Z
 * Callers:
 *     ?FormatAbortRequest@FxUsbPipe@@QEAAJPEAVFxRequestBase@@@Z
 *     ?FormatResetRequest@FxUsbPipe@@QEAAJPEAVFxRequestBase@@@Z
 * Callees:
 *     USBD_UrbAllocate
 */

__int64 __fastcall FxUsbPipeRequestContext::AllocateUrb(FxUsbPipeRequestContext *this, USBD_HANDLE__ *USBDHandle)
{
  __int64 result; // rax

  if ( this->m_Urb )
  {
    return 3221225860LL;
  }
  result = USBD_UrbAllocate(USBDHandle, (_URB **)&this->m_Urb);
  if ( (int)result >= 0 )
  {
    this->m_USBDHandle = USBDHandle;
  }
  return result;
}
