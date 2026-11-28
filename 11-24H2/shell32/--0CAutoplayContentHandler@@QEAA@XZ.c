/*
 * XREFs of ??0CAutoplayContentHandler@@QEAA@XZ @ 0x1801DC178
 * Callers:
 *     CAutoplayContentHandler_CreateInstance @ 0x1803FC3A0 (CAutoplayContentHandler_CreateInstance.c)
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
