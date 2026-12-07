/*
 * XREFs of ??_GFxUsbPipe@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxUsbPipe@@MEAA@XZ
 *     ??3FxObject@@SAXPEAX@Z
 */

FxUsbPipe *__fastcall FxUsbPipe::`scalar deleting destructor'(FxUsbPipe *this, char a2)
{
  FxUsbPipe::~FxUsbPipe(this);
  if ( (a2 & 1) != 0 )
  {
    FxObject::operator delete((char *)this);
  }
  return this;
}
