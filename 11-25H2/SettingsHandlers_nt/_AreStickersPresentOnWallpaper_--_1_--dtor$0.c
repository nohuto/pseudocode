/*
 * XREFs of _AreStickersPresentOnWallpaper_::_1_::dtor$0 @ 0x1802D9440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall AreStickersPresentOnWallpaper_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close(*(void ***)(a2 + 144));
}
