/*
 * XREFs of ?GetRectFromContactId@PeoplePaneViewManager@@UEAAJPEBGPEAUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRectFromPropertySet@PeoplePaneViewManager@@AEAAJPEBGPEAUtagRECT@@@Z
 */

__int64 __fastcall PeoplePaneViewManager::GetRectFromContactId(
        HWND *this,
        const unsigned __int16 *a2,
        struct tagRECT *a3)
{
  if ( (int)PeoplePaneViewManager::GetRectFromPropertySet((PeoplePaneViewManager *)(this - 11), a2, a3) < 0 )
  {
    GetWindowRect(this[61], a3);
  }
  return 0LL;
}
