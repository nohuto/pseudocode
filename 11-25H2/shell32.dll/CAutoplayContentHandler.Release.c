/*
 * XREFs of ?Release@CAutoplayContentHandler@@UEAAKXZ
 * Callers:
 *     CAutoplayContentHandler_CreateInstance
 * Callees:
 *     ??_ECAutoplayContentHandler@@MEAAPEAXI@Z
 */

__int64 __fastcall CAutoplayContentHandler::Release(CAutoplayContentHandler *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    CAutoplayContentHandler::`vector deleting destructor'(this, 1);
  }
  return v1;
}
