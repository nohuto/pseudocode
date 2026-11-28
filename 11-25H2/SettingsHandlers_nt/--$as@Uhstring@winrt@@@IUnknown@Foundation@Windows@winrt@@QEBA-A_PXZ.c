/*
 * XREFs of ??$as@Uhstring@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ @ 0x18016FF80
 * Callers:
 *     ?AreStickersPresentOnWallpaper@@YA_NUhstring@winrt@@@Z @ 0x1801738C4 (-AreStickersPresentOnWallpaper@@YA_NUhstring@winrt@@@Z.c)
 *     ?RemoveStickersFromCurrentWallpaper@@YAXXZ @ 0x180179E60 (-RemoveStickersFromCurrentWallpaper@@YAXXZ.c)
 * Callees:
 *     ??$unbox_value_type@Uhstring@winrt@@AEBUIUnknown@Foundation@Windows@2@@impl@winrt@@YA?AUhstring@1@AEBUIUnknown@Foundation@Windows@1@@Z @ 0x180170538 (--$unbox_value_type@Uhstring@winrt@@AEBUIUnknown@Foundation@Windows@2@@impl@winrt@@YA-AUhstring@.c)
 */

void *__fastcall winrt::Windows::Foundation::IUnknown::as<winrt::hstring>(__int64 a1, void *a2)
{
  winrt::impl::unbox_value_type<winrt::hstring,winrt::Windows::Foundation::IUnknown const &>(a2);
  return a2;
}
