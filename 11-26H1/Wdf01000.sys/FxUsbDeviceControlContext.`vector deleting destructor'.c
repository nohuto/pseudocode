/*
 * XREFs of ??_EFxUsbDeviceControlContext@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxUsbDeviceControlContext@@UEAA@XZ
 *     ??3FxStump@@SAXPEAX@Z
 */

FxUsbDeviceControlContext *__fastcall FxUsbDeviceControlContext::`vector deleting destructor'(
        FxUsbDeviceControlContext *this,
        char a2)
{
  FxUsbDeviceControlContext::~FxUsbDeviceControlContext(this);
  if ( (a2 & 1) != 0 )
  {
    FxStump::operator delete(this);
  }
  return this;
}
