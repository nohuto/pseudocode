/*
 * XREFs of ??_EFxInternalIoctlOthersContext@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3FxStump@@SAXPEAX@Z
 */

FxInternalIoctlOthersContext *__fastcall FxInternalIoctlOthersContext::`vector deleting destructor'(
        FxInternalIoctlOthersContext *this,
        char a2)
{
  this->__vftable = (FxInternalIoctlOthersContext_vtbl *)FxRequestContext::`vftable';
  if ( (a2 & 1) != 0 )
  {
    FxStump::operator delete(this);
  }
  return this;
}
