/*
 * XREFs of SHELL32_GetThumbnailAdornerFromFactory2
 * Callers:
 *     <none>
 * Callees:
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SHELL32_GetThumbnailAdornerFromFactory2(
        IShellFolder *psfParent,
        LPCITEMIDLIST pidl,
        int a3,
        struct IImageListImageDecorator **a4)
{
  unsigned __int8 v5; // si
  int ThumbnailAdornerFromFactory; // ebx
  struct IShellItem2 *ppvItem; // [rsp+30h] [rbp-28h] BYREF

  v5 = a3 != 0;
  *a4 = 0LL;
  ppvItem = 0LL;
  ThumbnailAdornerFromFactory = SHCreateItemWithParent(
                                  0LL,
                                  psfParent,
                                  pidl,
                                  &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                  (void **)&ppvItem);
  if ( ThumbnailAdornerFromFactory >= 0 )
  {
    ThumbnailAdornerFromFactory = GetThumbnailAdornerFromFactory(ppvItem, v5, a4);
  }
  if ( ppvItem )
  {
    ((void (__fastcall *)(struct IShellItem2 *))ppvItem->lpVtbl->Release)(ppvItem);
  }
  return (unsigned int)ThumbnailAdornerFromFactory;
}
