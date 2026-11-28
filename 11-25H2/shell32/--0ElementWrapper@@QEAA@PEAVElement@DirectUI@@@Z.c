/*
 * XREFs of ??0ElementWrapper@@QEAA@PEAVElement@DirectUI@@@Z @ 0x18018DC3C
 * Callers:
 *     ?CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z @ 0x18018DBB0 (-CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

ElementWrapper *__fastcall ElementWrapper::ElementWrapper(ElementWrapper *this, struct DirectUI::Element *a2)
{
  ElementWrapper *result; // rax

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &ElementWrapper::`vftable';
  result = this;
  *((_QWORD *)this + 2) = a2;
  return result;
}
