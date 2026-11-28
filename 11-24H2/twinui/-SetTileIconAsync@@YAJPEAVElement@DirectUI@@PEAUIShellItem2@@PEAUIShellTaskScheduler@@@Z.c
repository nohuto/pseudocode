/*
 * XREFs of ?SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z @ 0x1802F2434
 * Callers:
 *     ?_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z @ 0x1803081A4 (-_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z.c)
 *     ?_InitUI@QuickLinkTile@@AEAAJPEBUQUICK_LINK_INFO_PRIV@@PEAUIShellTaskScheduler@@@Z @ 0x1803083CC (-_InitUI@QuickLinkTile@@AEAAJPEBUQUICK_LINK_INFO_PRIV@@PEAUIShellTaskScheduler@@@Z.c)
 *     ?_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z @ 0x180308540 (-_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     ?_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x180388E30 (-_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 *     ?SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z @ 0x180389878 (-SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x1803898B0 (-SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SetTileIconAsync(
        struct DirectUI::Element *a1,
        struct IShellItem *a2,
        struct IShellTaskScheduler *a3)
{
  CShellItemThumbnailElement *DescendentElement; // rsi
  int v7; // ebx
  struct IShellItem2Vtbl *lpVtbl; // rax
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  int v12; // [rsp+48h] [rbp+20h] BYREF

  DescendentElement = _FindDescendentElement(a1, CShellItemThumbnailElement::Class);
  v7 = CShellItemThumbnailElement::SetTaskScheduler(DescendentElement, a3);
  if ( v7 >= 0 )
  {
    v7 = CShellItemThumbnailElement::SetShellItem(DescendentElement, a2);
    if ( v7 >= 0 )
    {
      lpVtbl = (struct IShellItem2Vtbl *)a2->lpVtbl;
      v12 = 0;
      if ( ((int (__fastcall *)(struct IShellItem *, __int128 *, int *))lpVtbl->GetUInt32)(
             a2,
             &PKEY_Tile_Background,
             &v12) >= 0 )
      {
        v9 = StrToID(L"eAppIconContainer");
        Descendent = DirectUI::Element::FindDescendent(a1, v9);
        DirectUI::Element::SetBackgroundColor(Descendent, v12 | 0xFF000000);
      }
    }
  }
  return (unsigned int)v7;
}
