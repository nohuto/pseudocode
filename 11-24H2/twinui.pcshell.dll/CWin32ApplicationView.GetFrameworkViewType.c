/*
 * XREFs of ?GetFrameworkViewType@CWin32ApplicationView@@UEAAJPEAW4FRAMEWORK_VIEW_TYPE@@@Z
 * Callers:
 *     ?OnApplicationViewChanged@HolographicPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ?GetWindow@CClassicWindowExternal@@UEAAPEAUHWND__@@XZ
 *     ?IsHolographicWin32SlatesFeatureEnabled@@YA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWin32ApplicationView::GetFrameworkViewType(
        CWin32ApplicationView *this,
        enum FRAMEWORK_VIEW_TYPE *a2)
{
  CClassicWindowExternal *v2; // rcx
  __int64 (*v4)(void); // rax
  HWND Window; // rax
  int v6; // eax

  v2 = (CClassicWindowExternal *)*((_QWORD *)this + 27);
  v4 = *(__int64 (**)(void))(*(_QWORD *)v2 + 24LL);
  if ( (char *)v4 == (char *)CClassicWindowExternal::GetWindow )
  {
    Window = (HWND)CClassicWindowExternal::GetWindow(v2);
  }
  else
  {
    Window = (HWND)v4();
  }
  if ( (unsigned __int8)GetPropW(Window, L"Windows.Graphics.Holographic.HolographicSpace") )
  {
    v6 = 1;
  }
  else
  {
    v6 = IsHolographicWin32SlatesFeatureEnabled() == 0 ? 6 : 0;
  }
  *(_DWORD *)a2 = v6;
  return 0LL;
}
