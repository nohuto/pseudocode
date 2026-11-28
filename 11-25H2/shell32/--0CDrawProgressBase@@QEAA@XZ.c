/*
 * XREFs of ??0CDrawProgressBase@@QEAA@XZ @ 0x1804146C8
 * Callers:
 *     CDrawPercentFull_CreateInstance @ 0x180418F00 (CDrawPercentFull_CreateInstance.c)
 *     CDrawProgressBar_CreateInstance @ 0x180418FA0 (CDrawProgressBar_CreateInstance.c)
 * Callees:
 *     <none>
 */

CDrawProgressBase *__fastcall CDrawProgressBase::CDrawProgressBase(CDrawProgressBase *this)
{
  CDrawProgressBase *result; // rax

  *((_QWORD *)this + 6) = 0LL;
  *(_QWORD *)this = &CDrawProgressBase::`vftable';
  result = this;
  *((_DWORD *)this + 10) = 1;
  *((_DWORD *)this + 9) = 3;
  return result;
}
