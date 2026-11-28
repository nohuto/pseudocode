/*
 * XREFs of ?_IsMyParent@CMenuDeskBar@@IEAAHPEAUHWND__@@@Z @ 0x180570A60
 * Callers:
 *     ?v_WndProc@CMenuDeskBar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1805710F0 (-v_WndProc@CMenuDeskBar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetMenuBarParent@CMenuDeskBar@@IEAAPEAUIMenuPopup@@PEAUIUnknown@@@Z @ 0x180570620 (-_GetMenuBarParent@CMenuDeskBar@@IEAAPEAUIMenuPopup@@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
          break;
        if ( IUnknown_GetWindow(v4, &phwnd) < 0 )
          break;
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
