/*
 * XREFs of ?_RefreshShowKeyFocusState@AccountActionsUI@@AEAAX_N@Z
 * Callers:
 *     ?OnListenedInput@AccountActionsUI@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z
 *     ?Show@AccountActionsUI@@QEAAJXZ
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 */

void __fastcall AccountActionsUI::_RefreshShowKeyFocusState(AccountActionsUI *this)
{
  HWND hWnd; // [rsp+40h] [rbp+18h] BYREF

  hWnd = 0LL;
  if ( (int)DUI_GetElementRootHWND(this, &hWnd) >= 0 )
  {
    SendMessageW(hWnd, 0x127u, 0x10002uLL, 0LL);
  }
}
