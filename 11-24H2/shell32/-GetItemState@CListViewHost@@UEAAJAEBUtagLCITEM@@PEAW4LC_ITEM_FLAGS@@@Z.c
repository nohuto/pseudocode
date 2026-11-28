/*
 * XREFs of ?GetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAW4LC_ITEM_FLAGS@@@Z @ 0x18014DAD0
 * Callers:
 *     ?IListControl_GetItemState@@YA?AW4LC_ITEM_FLAGS@@PEAUIListControl@@AEBUtagLCITEM@@@Z @ 0x18014DA6C (-IListControl_GetItemState@@YA-AW4LC_ITEM_FLAGS@@PEAUIListControl@@AEBUtagLCITEM@@@Z.c)
 * Callees:
 *     ?_LCItemToItemIndex@CListViewHost@@AEAAHPEBUtagLCITEM@@@Z @ 0x18014DBC0 (-_LCItemToItemIndex@CListViewHost@@AEAAHPEBUtagLCITEM@@@Z.c)
 *     ?_ItemStateToItemFlags@CListViewHost@@AEAA?AW4LC_ITEM_FLAGS@@I@Z @ 0x18014DCF4 (-_ItemStateToItemFlags@CListViewHost@@AEAA-AW4LC_ITEM_FLAGS@@I@Z.c)
 */

__int64 __fastcall CListViewHost::GetItemState(HWND *this, const struct tagLCITEM *a2, enum LC_ITEM_FLAGS *a3)
{
  unsigned int v5; // edi
  int v6; // eax
  int v7; // ebp
  unsigned int v8; // eax
  int v9; // ebx
  int v10; // eax
  int v11; // ecx

  *(_DWORD *)a3 = 0;
  v5 = -2147467259;
  v6 = CListViewHost::_LCItemToItemIndex((CListViewHost *)(this - 9), a2);
  v7 = v6;
  if ( v6 != -1 )
  {
    v5 = 0;
    v8 = SendMessageW(this[100], 0x102Cu, v6, 61443LL);
    v9 = CListViewHost::_ItemStateToItemFlags(this - 9, v8);
    v10 = SendMessageW(this[100], 0x1042u, 0LL, 0LL);
    v11 = v9 | 4;
    if ( v7 != v10 )
      v11 = v9;
    *(_DWORD *)a3 = v11;
  }
  return v5;
}
