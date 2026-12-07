/*
 * XREFs of ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z
 * Callers:
 *     ?_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@UEAAHPEAUHWND__@@I_K_JPEAHPEAW4GRID_HOW_SELECTED_FLAGS@@@Z
 * Callees:
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z
 *     s_HitTestContextMenu
 *     s_OnDrawItemHelper
 *     s_OnMeasureItem
 */

bool __fastcall CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(
        HWND hWnd,
        int a2,
        ImmersiveContextMenuHelper *a3,
        __int64 a4,
        bool *a5,
        enum GRID_HOW_SELECTED_FLAGS *a6)
{
  bool *v6; // rsi
  int v8; // r15d
  enum GRID_HOW_SELECTED_FLAGS *v11; // rdi
  bool v12; // bl
  LONG WindowLongW; // eax
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rax
  UINT v15; // eax
  bool v17; // [rsp+58h] [rbp+10h] BYREF

  v6 = a5;
  v8 = (int)a3;
  if ( a5 )
  {
    *a5 = 0;
  }
  v11 = a6;
  if ( a6 )
  {
    *(_DWORD *)a6 = 0;
  }
  v12 = 0;
  v17 = 0;
  switch ( a2 )
  {
    case 43:
      ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                                 hWnd,
                                 *(HWND *)(a4 + 56),
                                 *(_DWORD *)(a4 + 8));
      v12 = (int)s_OnDrawItemHelper(hWnd, a4, (__int64)ContextMenuDataForItem) >= 0;
      break;
    case 44:
      WindowLongW = GetWindowLongW(hWnd, -20);
      v12 = (int)s_OnMeasureItem(hWnd, a4, (WindowLongW & 0x400000) != 0) >= 0;
      break;
    case 279:
      ImmersiveContextMenuHelper::HandleMergedMenus(a3, hWnd, (HWND)a3);
      break;
    case 517:
      LODWORD(a5) = (unsigned __int16)a4;
      HIDWORD(a5) = WORD1(a4);
      s_HitTestContextMenu((__int64)hWnd, (POINT)a5, &v17);
      v12 = v17;
      break;
  }
  v15 = dword_180749C54;
  if ( !dword_180749C54 )
  {
    v15 = RegisterWindowMessageW(L"TileContextMenuWindowMessage");
    dword_180749C54 = v15;
  }
  if ( a2 == v15 )
  {
    if ( v11 )
    {
      *(_DWORD *)v11 = v8;
    }
    v12 = 1;
    if ( v6 )
    {
      *v6 = 1;
    }
  }
  return v12;
}
