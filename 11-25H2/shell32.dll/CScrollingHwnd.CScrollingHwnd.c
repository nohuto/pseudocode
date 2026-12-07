/*
 * XREFs of ??0CScrollingHwnd@@QEAA@PEAUHWND__@@@Z
 * Callers:
 *     ?s_CreateInstance@CScrollingHwnd@@SAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

CScrollingHwnd *__fastcall CScrollingHwnd::CScrollingHwnd(CScrollingHwnd *this, HWND a2)
{
  CScrollingHwnd *result; // rax

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CScrollingHwnd::`vftable';
  result = this;
  *((_QWORD *)this + 2) = a2;
  return result;
}
