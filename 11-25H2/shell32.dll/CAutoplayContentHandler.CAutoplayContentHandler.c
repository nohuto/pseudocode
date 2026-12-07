/*
 * XREFs of ??0CAutoplayContentHandler@@QEAA@XZ
 * Callers:
 *     CAutoplayContentHandler_CreateInstance
 * Callees:
 *     <none>
 */

CAutoplayContentHandler *__fastcall CAutoplayContentHandler::CAutoplayContentHandler(CAutoplayContentHandler *this)
{
  CAutoplayContentHandler *result; // rax

  *((_DWORD *)this + 3) = -1;
  *(_QWORD *)this = &CAutoplayContentHandler::`vftable';
  result = this;
  *((_DWORD *)this + 2) = 1;
  return result;
}
