/*
 * XREFs of ?_GetListViewColumnCount@CListViewHost@@AEAAIXZ @ 0x18006754C
 * Callers:
 *     ?_AutoSizeColumns@CListViewHost@@AEAAXXZ @ 0x180066FB0 (-_AutoSizeColumns@CListViewHost@@AEAAXXZ.c)
 *     ?_SetColumnFormats@CListViewHost@@AEAAXKKH@Z @ 0x1800670A4 (-_SetColumnFormats@CListViewHost@@AEAAXKKH@Z.c)
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ @ 0x1800672EC (-_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800C6320 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x18046C330 (-_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?_UpdateFilterColumnUI@CListViewHost@@AEAAXXZ @ 0x18046DEE4 (-_UpdateFilterColumnUI@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::_GetListViewColumnCount(CListViewHost *this)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx
  HWND hWnd; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 114);
  v2 = 0;
  hWnd = 0LL;
  if ( (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v1 + 520LL))(v1, &hWnd) >= 0 )
    return (unsigned int)SendMessageW(hWnd, 0x1200u, 0LL, 0LL);
  return v2;
}
