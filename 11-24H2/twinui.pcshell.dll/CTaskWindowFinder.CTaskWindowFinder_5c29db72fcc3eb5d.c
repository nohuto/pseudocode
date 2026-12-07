/*
 * XREFs of ??0CTaskWindowFinder@@QEAA@PEAUHWND__@@@Z
 * Callers:
 *     ?GetViewForHwnd@CApplicationViewManager@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z
 *     ?IsEqualByHwnd@@YA_NPEAUHWND__@@PEAUIApplicationView@@@Z
 * Callees:
 *     <none>
 */

CTaskWindowFinder *__fastcall CTaskWindowFinder::CTaskWindowFinder(CTaskWindowFinder *this, HWND a2)
{
  CTaskWindowFinder *result; // rax

  *(_QWORD *)this = a2;
  result = this;
  *((_QWORD *)this + 1) = 0LL;
  *((_BYTE *)this + 16) = 0;
  return result;
}
