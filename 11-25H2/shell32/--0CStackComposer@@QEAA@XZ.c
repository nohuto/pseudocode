/*
 * XREFs of ??0CStackComposer@@QEAA@XZ @ 0x180547828
 * Callers:
 *     CStackComposer_CreateInstance @ 0x180548720 (CStackComposer_CreateInstance.c)
 * Callees:
 *     <none>
 */

CStackComposer *__fastcall CStackComposer::CStackComposer(CStackComposer *this)
{
  CStackComposer *result; // rax

  *((_DWORD *)this + 27) = 0;
  *(_QWORD *)this = &CStackComposer::`vftable';
  result = this;
  *((_DWORD *)this + 30) = 1;
  return result;
}
