/*
 * XREFs of ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z
 * Callers:
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z
 *     s_HitTestContextMenu
 *     s_OnDrawItemHelper
 *     s_OnMeasureItem
 */

__int64 __fastcall CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(
        HWND hWnd,
        int a2,
        ImmersiveContextMenuHelper *a3,
        __int64 a4,
        bool *a5)
{
  bool v5; // di
  LONG WindowLongW; // eax
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rax
  UINT v11; // ecx
  __int64 result; // rax
  bool v13; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0;
  v13 = 0;
  switch ( a2 )
  {
    case 43:
      ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                                 hWnd,
                                 *(HWND *)(a4 + 56),
                                 *(_DWORD *)(a4 + 8));
      v5 = (int)s_OnDrawItemHelper(hWnd, a4, (__int64)ContextMenuDataForItem) >= 0;
      break;
    case 44:
      WindowLongW = GetWindowLongW(hWnd, -20);
      v5 = (int)s_OnMeasureItem(hWnd, a4, (WindowLongW & 0x400000) != 0) >= 0;
      break;
    case 279:
      ImmersiveContextMenuHelper::HandleMergedMenus(a3, hWnd, (HWND)a3);
      break;
    case 517:
      LODWORD(a5) = (unsigned __int16)a4;
      HIDWORD(a5) = WORD1(a4);
      s_HitTestContextMenu((__int64)hWnd, (POINT)a5, &v13);
      v5 = v13;
      break;
  }
  v11 = dword_1809602AC;
  if ( !dword_1809602AC )
  {
    v11 = RegisterWindowMessageW(L"TileContextMenuWindowMessage");
    dword_1809602AC = v11;
  }
  result = v5;
  if ( a2 == v11 )
  {
    return 1LL;
  }
  return result;
}
