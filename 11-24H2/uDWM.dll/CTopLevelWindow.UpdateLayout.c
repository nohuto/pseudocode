/*
 * XREFs of ?UpdateLayout@CTopLevelWindow@@UEAAJ_N@Z
 * Callers:
 *     ?ValidateVisual@CVisual@@UEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetSize@CVisual@@UEAAXPEBUtagSIZE@@@Z
 *     ?UpdateLayout@CContainerVisual@@UEAAJ_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTopLevelWindow::UpdateLayout(CTopLevelWindow *this, char a2)
{
  CVisual *v3; // rcx
  const struct tagSIZE *v5; // rdx
  void (__fastcall *v6)(CVisual *, const struct tagSIZE *); // rax
  int updated; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (CVisual *)*((_QWORD *)this + 31);
  v5 = (const struct tagSIZE *)((char *)this + 72);
  v6 = *(void (__fastcall **)(CVisual *, const struct tagSIZE *))(*(_QWORD *)v3 + 80LL);
  if ( v6 == CVisual::SetSize )
  {
    CVisual::SetSize(v3, v5);
  }
  else
  {
    v6(v3, v5);
  }
  updated = CContainerVisual::UpdateLayout(this, a2);
  v8 = updated;
  if ( updated >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    4891LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
    (const char *)(unsigned int)updated);
  return v8;
}
