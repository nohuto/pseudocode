/*
 * XREFs of ??_EFxUsbDevice@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxUsbDevice@@MEAA@XZ
 *     ??3FxObject@@SAXPEAX@Z
 */

FxUsbDevice *__fastcall FxUsbDevice::`vector deleting destructor'(FxUsbDevice *this, char a2)
{
  FxUsbDevice::~FxUsbDevice(this);
  if ( (a2 & 1) != 0 )
  {
    FxObject::operator delete((char *)this);
  }
  return this;
}
