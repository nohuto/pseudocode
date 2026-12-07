/*
 * XREFs of ?IsMirrored@CWin32ApplicationView@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindow@CClassicWindowExternal@@UEAAPEAUHWND__@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWin32ApplicationView::IsMirrored(CWin32ApplicationView *this, unsigned int *a2)
{
  CClassicWindowExternal *v3; // rcx
  __int64 (*v4)(void); // rax
  HWND Window; // rax

  *a2 = 0;
  v3 = (CClassicWindowExternal *)*((_QWORD *)this + 27);
  v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 24LL);
  if ( (char *)v4 == (char *)CClassicWindowExternal::GetWindow )
  {
    Window = (HWND)CClassicWindowExternal::GetWindow(v3);
  }
  else
  {
    Window = (HWND)v4();
  }
  *a2 = ((unsigned int)GetWindowLongW(Window, -20) >> 22) & 1;
  return 0LL;
}
