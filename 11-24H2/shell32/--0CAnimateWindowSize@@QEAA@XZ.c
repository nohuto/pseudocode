/*
 * XREFs of ??0CAnimateWindowSize@@QEAA@XZ @ 0x1804352BC
 * Callers:
 *     CAnimateWindowSize_CreateInstance @ 0x1804357B0 (CAnimateWindowSize_CreateInstance.c)
 * Callees:
 *     <none>
 */

CAnimateWindowSize *__fastcall CAnimateWindowSize::CAnimateWindowSize(CAnimateWindowSize *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CAnimateWindowSize::`vftable';
  return this;
}
