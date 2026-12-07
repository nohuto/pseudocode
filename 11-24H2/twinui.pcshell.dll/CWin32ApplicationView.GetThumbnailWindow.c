/*
 * XREFs of ?GetThumbnailWindow@CWin32ApplicationView@@UEAAJPEAPEAUHWND__@@@Z
 * Callers:
 *     ?GetTelemetryIdForView@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z
 *     ?HandleWindowReplaced@CApplicationViewManager@@UEAAJPEAUHWND__@@0@Z
 * Callees:
 *     ?GetWindow@CClassicWindowExternal@@UEAAPEAUHWND__@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWin32ApplicationView::GetThumbnailWindow(CWin32ApplicationView *this, HWND *a2)
{
  CClassicWindowExternal *v2; // rcx
  __int64 (*v4)(void); // rax
  HWND Window; // rax
  HWND v6; // rbx
  HWND v7; // rax
  __int64 result; // rax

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
  v6 = Window;
  v7 = GhostWindowFromHungWindow(Window);
  if ( v7 )
  {
    v6 = v7;
  }
  result = 0LL;
  *a2 = v6;
  return result;
}
