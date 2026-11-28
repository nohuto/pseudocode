/*
 * XREFs of ??_ECAcl@ATL@@UEAAPEAXI@Z @ 0x1800324E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall ATL::CAcl::`vector deleting destructor'(void **this, char a2)
{
  *this = &ATL::CAcl::`vftable';
  free(this[1]);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
