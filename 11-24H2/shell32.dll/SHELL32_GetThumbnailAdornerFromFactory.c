/*
 * XREFs of SHELL32_GetThumbnailAdornerFromFactory
 * Callers:
 *     <none>
 * Callees:
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z
 */

__int64 __fastcall SHELL32_GetThumbnailAdornerFromFactory(
        struct IShellItem2 *a1,
        int a2,
        struct IImageListImageDecorator **a3)
{
  return GetThumbnailAdornerFromFactory(a1, a2 != 0, a3);
}
