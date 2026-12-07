/*
 * XREFs of ??_EFxUsbRequestContext@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3FxStump@@SAXPEAX@Z
 */

FxRequestContext *__fastcall FxUsbRequestContext::`vector deleting destructor'(FxRequestContext *this, char a2)
{
  this->__vftable = (FxRequestContext_vtbl *)FxRequestContext::`vftable';
  if ( (a2 & 1) != 0 )
  {
    FxStump::operator delete(this);
  }
  return this;
}
