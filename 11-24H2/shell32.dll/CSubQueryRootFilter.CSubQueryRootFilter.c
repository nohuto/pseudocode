/*
 * XREFs of ??0CSubQueryRootFilter@@QEAA@K@Z
 * Callers:
 *     ?CreateSubQueryRootFilter@@YAJKPEAUIShellItem@@PEAPEAUIShellItemFilter@@@Z
 * Callees:
 *     <none>
 */

CSubQueryRootFilter *__fastcall CSubQueryRootFilter::CSubQueryRootFilter(CSubQueryRootFilter *this)
{
  CSubQueryRootFilter *result; // rax

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CSubQueryRootFilter::`vftable';
  result = this;
  *((_DWORD *)this + 3) = 224;
  return result;
}
