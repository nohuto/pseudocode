/*
 * XREFs of ??0CAnimateWindowSize@@QEAA@XZ @ 0x18043D73C
 * Callers:
 *     CAnimateWindowSize_CreateInstance @ 0x18043DC30 (CAnimateWindowSize_CreateInstance.c)
 * Callees:
 *     <none>
 */

CAnimateWindowSize *__fastcall CAnimateWindowSize::CAnimateWindowSize(CAnimateWindowSize *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CAnimateWindowSize::`vftable';
  return this;
}
