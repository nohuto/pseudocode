/*
 * XREFs of ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x1800D3314
 * Callers:
 *     ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x1800C77FC (-_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x1800D3450 (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetThumbnailAdornerFromFactory(
        IShellFolder *psfParent,
        LPCITEMIDLIST pidl,
        bool a3,
        struct IImageListImageDecorator **a4)
{
  HRESULT ThumbnailAdornerFromFactory; // ebx
  struct IShellItem2 *ppvItem; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  ppvItem = 0LL;
  ThumbnailAdornerFromFactory = SHCreateItemWithParent(
                                  0LL,
                                  psfParent,
                                  pidl,
                                  &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                  (void **)&ppvItem);
  if ( ThumbnailAdornerFromFactory >= 0 )
    ThumbnailAdornerFromFactory = GetThumbnailAdornerFromFactory(ppvItem, a3, a4);
  if ( ppvItem )
    ((void (__fastcall *)(struct IShellItem2 *))ppvItem->lpVtbl->Release)(ppvItem);
  return (unsigned int)ThumbnailAdornerFromFactory;
}
