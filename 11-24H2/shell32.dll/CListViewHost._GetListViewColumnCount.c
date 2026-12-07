/*
 * XREFs of ?_GetListViewColumnCount@CListViewHost@@AEAAIXZ
 * Callers:
 *     ?_AutoSizeColumns@CListViewHost@@AEAAXXZ
 *     ?_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ
 *     ?_SetColumnFormats@CListViewHost@@AEAAXKKH@Z
 *     ?_UpdateFilterColumnUI@CListViewHost@@AEAAXXZ
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  {
    return (unsigned int)SendMessageW(hWnd, 0x1200u, 0LL, 0LL);
  }
  return v2;
}
