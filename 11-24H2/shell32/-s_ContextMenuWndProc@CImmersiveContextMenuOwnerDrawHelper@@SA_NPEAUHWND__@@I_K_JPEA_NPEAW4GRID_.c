/*
 * XREFs of ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x180115564
 * Callers:
 *     ?_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180115304 (-_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@UEAAHPEAUHWND__@@I_K_JPEAHPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x180598860 (-ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@UEAAHPEAUHWND__@@I_K_JPEAHPEAW4GRID_HO.c)
 * Callees:
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x180116010 (-HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 *     s_OnMeasureItem @ 0x1801164B0 (s_OnMeasureItem.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z @ 0x180116B24 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     s_OnDrawItemHelper @ 0x18022BF24 (s_OnDrawItemHelper.c)
 *     s_HitTestContextMenu @ 0x180598DF4 (s_HitTestContextMenu.c)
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
  int v7; // r15d
  enum GRID_HOW_SELECTED_FLAGS *v10; // rdi
  bool v11; // bl
  UINT v12; // eax
  bool v14; // [rsp+58h] [rbp+10h] BYREF

  v6 = a5;
  v7 = (int)a3;
  if ( a5 )
    *a5 = 0;
  v10 = a6;
  if ( a6 )
    *(_DWORD *)a6 = 0;
  v11 = 0;
  v14 = 0;
  switch ( a2 )
  {
    case 43:
      ImmersiveContextMenuHelper::GetContextMenuDataForItem(hWnd, *(HWND *)(a4 + 56), *(unsigned int *)(a4 + 8), a4);
      v11 = (int)s_OnDrawItemHelper(hWnd) >= 0;
      break;
    case 44:
      GetWindowLongW(hWnd, -20);
      v11 = (int)s_OnMeasureItem(hWnd) >= 0;
      break;
    case 279:
      ImmersiveContextMenuHelper::HandleMergedMenus(a3, (HMENU)hWnd, (HWND)a3);
      break;
    case 517:
      LODWORD(a5) = (unsigned __int16)a4;
      HIDWORD(a5) = WORD1(a4);
      s_HitTestContextMenu(hWnd, a5, &v14);
      v11 = v14;
      break;
  }
  v12 = dword_180749C54;
  if ( !dword_180749C54 )
  {
    v12 = RegisterWindowMessageW(L"TileContextMenuWindowMessage");
    dword_180749C54 = v12;
  }
  if ( a2 == v12 )
  {
    if ( v10 )
      *(_DWORD *)v10 = v7;
    v11 = 1;
    if ( v6 )
      *v6 = 1;
  }
  return v11;
}
