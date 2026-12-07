/*
 * XREFs of ?GetVisibility@CWin32ApplicationView@@UEAAJPEAH@Z
 * Callers:
 *     ?IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@@Z
 * Callees:
 *     ?GetWindow@CClassicWindowExternal@@UEAAPEAUHWND__@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

HRESULT __fastcall CWin32ApplicationView::GetVisibility(CWin32ApplicationView *this, int *a2)
{
  int v2; // ebx
  CClassicWindowExternal *v4; // rcx
  __int64 (*v5)(void); // rax
  HWND Window; // rax
  HRESULT result; // eax
  int pvAttribute; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a2 = 0;
  v4 = (CClassicWindowExternal *)*((_QWORD *)this + 27);
  pvAttribute = 0;
  v5 = *(__int64 (**)(void))(*(_QWORD *)v4 + 24LL);
  if ( (char *)v5 == (char *)CClassicWindowExternal::GetWindow )
  {
    Window = (HWND)CClassicWindowExternal::GetWindow(v4);
  }
  else
  {
    Window = (HWND)v5();
  }
  result = DwmGetWindowAttribute(Window, 0xEu, &pvAttribute, 4u);
  if ( result >= 0 )
  {
    LOBYTE(v2) = pvAttribute == 0;
    result = 0;
    *a2 = v2;
  }
  return result;
}
