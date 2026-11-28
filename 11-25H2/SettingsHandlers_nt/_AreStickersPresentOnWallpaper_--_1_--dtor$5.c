/*
 * XREFs of _AreStickersPresentOnWallpaper_::_1_::dtor$5 @ 0x1802D9476
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall AreStickersPresentOnWallpaper_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)(a2 + 168));
}
