/*
 * XREFs of ?SetViewState@CWin32ApplicationView@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindow@CWin32ApplicationView@@UEAAJPEAPEAUHWND__@@@Z
 */

__int64 __fastcall CWin32ApplicationView::SetViewState(CWin32ApplicationView *this, unsigned int a2)
{
  HWND hWnd; // [rsp+30h] [rbp+8h] BYREF

  hWnd = 0LL;
  CWin32ApplicationView::GetWindow((CWin32ApplicationView *)((char *)this + 152), &hWnd);
  PostMessageW(hWnd, 0x112u, a2, 0LL);
  return 0LL;
}
