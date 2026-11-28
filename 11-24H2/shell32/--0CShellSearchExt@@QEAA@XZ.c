/*
 * XREFs of ??0CShellSearchExt@@QEAA@XZ @ 0x18043CA10
 * Callers:
 *     CShellSearchExt_CreateInstance @ 0x18043CE60 (CShellSearchExt_CreateInstance.c)
 * Callees:
 *     <none>
 */

CShellSearchExt *__fastcall CShellSearchExt::CShellSearchExt(CShellSearchExt *this)
{
  CShellSearchExt *result; // rax

  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &CShellSearchExt::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 1) = &CShellSearchExt::`vftable'{for `IObjectWithSite'};
  result = this;
  *((_DWORD *)this + 4) = 1;
  return result;
}
