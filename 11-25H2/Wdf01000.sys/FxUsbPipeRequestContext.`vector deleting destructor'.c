/*
 * XREFs of ??_EFxUsbPipeRequestContext@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxUsbPipeRequestContext@@UEAA@XZ
 *     ??3FxStump@@SAXPEAX@Z
 */

FxUsbPipeRequestContext *__fastcall FxUsbPipeRequestContext::`vector deleting destructor'(
        FxUsbPipeRequestContext *this,
        char a2)
{
  FxUsbPipeRequestContext::~FxUsbPipeRequestContext(this);
  if ( (a2 & 1) != 0 )
  {
    FxStump::operator delete(this);
  }
  return this;
}
