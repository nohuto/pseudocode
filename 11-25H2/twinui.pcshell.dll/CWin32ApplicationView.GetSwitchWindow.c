/*
 * XREFs of ?GetSwitchWindow@CWin32ApplicationView@@QEBAJPEAPEAUHWND__@@@Z
 * Callers:
 *     ?GetSwitchWindow@CApplicationViewManager@@UEAAJPEAUIWin32ApplicationView@@PEAPEAUHWND__@@@Z
 *     ?SetFocus@CWin32ApplicationView@@UEAAJXZ
 *     ?SwitchTo@CWin32ApplicationView@@UEAAJXZ
 * Callees:
 *     ?GetWindow@CClassicWindowExternal@@UEAAPEAUHWND__@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWin32ApplicationView::GetSwitchWindow(CWin32ApplicationView *this, HWND *a2)
{
  CClassicWindowExternal *v3; // rcx
  __int64 (*v4)(void); // rax
  HWND Window; // rax
  HWND v6; // rbx
  HWND v7; // rdi
  HWND LastActivePopup; // rax
  HWND v9; // rdi
  HWND v10; // rax
  __int64 result; // rax
  HWND i; // rcx
  HWND v13; // rax

  *a2 = 0LL;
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
  v6 = Window;
  do
  {
    v7 = Window;
    Window = GetWindow(Window, 4u);
  }
  while ( Window );
  LastActivePopup = GetLastActivePopup(v7);
  v9 = LastActivePopup;
  if ( !LastActivePopup )
  {
    return 2147943800LL;
  }
  if ( LastActivePopup != v6 && IsWindowVisible(LastActivePopup) && IsWindowEnabled(v9) )
  {
    for ( i = v9; ; i = v13 )
    {
      v13 = GetWindow(i, 4u);
      if ( !v13 )
      {
        break;
      }
      if ( v13 == v6 )
      {
        goto LABEL_16;
      }
    }
    if ( !v6 )
    {
LABEL_16:
      v6 = v9;
      goto LABEL_8;
    }
  }
  v9 = v6;
  if ( !v6 )
  {
    return 2147943800LL;
  }
LABEL_8:
  v10 = GhostWindowFromHungWindow(v6);
  if ( v10 )
  {
    v9 = v10;
  }
  result = 0LL;
  *a2 = v9;
  return result;
}
