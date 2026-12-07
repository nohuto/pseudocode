/*
 * XREFs of ??_ECCompositionToken@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECCompositionToken@@W7EAAPEAXI@Z
 * Callees:
 *     <none>
 */

CCompositionToken *__fastcall CCompositionToken::`vector deleting destructor'(CCompositionToken *this)
{
  *((_QWORD *)this + 1) = &CTokenBase::`vftable';
  return this;
}
