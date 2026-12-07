/*
 * XREFs of ??_ECEventResponse@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

HANDLE *__fastcall CEventResponse::`vector deleting destructor'(HANDLE *this, char a2)
{
  *this = &CEventResponse::`vftable';
  CloseHandle(this[5]);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
