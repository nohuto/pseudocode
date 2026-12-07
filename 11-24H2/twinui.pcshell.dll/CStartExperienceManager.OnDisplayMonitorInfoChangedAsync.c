/*
 * XREFs of ?OnDisplayMonitorInfoChangedAsync@CStartExperienceManager@@AEAA?AUfire_and_forget@winrt@@XZ
 * Callers:
 *     _lambda_01b8ae2d9cbe4889d05ea36904e58758_::operator()_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection_const_&_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoRemovedEventArgs_const_&_
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     CStartExperienceManager::OnDisplayMonitorInfoChangedAsync$_InitCoro$2
 */

_BYTE *__fastcall CStartExperienceManager::OnDisplayMonitorInfoChangedAsync(__int64 a1, _BYTE *a2)
{
  void *v4; // rax
  int v6; // [rsp+88h] [rbp+10h] BYREF

  v4 = operator new(80LL);
  v6 = 0;
  CStartExperienceManager::OnDisplayMonitorInfoChangedAsync__InitCoro_2(&v6, (__int64)v4, a2, a1);
  return a2;
}
