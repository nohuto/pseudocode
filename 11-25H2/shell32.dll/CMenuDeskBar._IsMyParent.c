/*
 * XREFs of ?_IsMyParent@CMenuDeskBar@@IEAAHPEAUHWND__@@@Z
 * Callers:
 *     ?v_WndProc@CMenuDeskBar@@MEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_GetMenuBarParent@CMenuDeskBar@@IEAAPEAUIMenuPopup@@PEAUIUnknown@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_BOOL8 __fastcall CMenuDeskBar::_IsMyParent(CMenuDeskBar *this, HWND a2)
{
  BOOL v2; // esi
  IUnknown *v4; // rdi
  CMenuDeskBar *v5; // rcx
  struct IMenuPopup *MenuBarParent; // rbx
  HWND phwnd; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( a2 )
  {
    phwnd = 0LL;
    v4 = (IUnknown *)*((_QWORD *)this + 22);
    if ( v4 )
    {
      ((void (__fastcall *)(_QWORD))v4->lpVtbl->AddRef)(*((_QWORD *)this + 22));
      do
      {
        if ( v2 )
        {
          break;
        }
        if ( IUnknown_GetWindow(v4, &phwnd) < 0 )
        {
          break;
        }
        v2 = phwnd == a2;
        MenuBarParent = CMenuDeskBar::_GetMenuBarParent(v5, v4);
        ((void (__fastcall *)(IUnknown *))v4->lpVtbl->Release)(v4);
        v4 = (IUnknown *)MenuBarParent;
      }
      while ( MenuBarParent );
    }
  }
  return v2;
}
