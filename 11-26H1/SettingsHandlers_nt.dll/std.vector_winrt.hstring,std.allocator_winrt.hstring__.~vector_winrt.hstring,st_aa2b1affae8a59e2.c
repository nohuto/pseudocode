/*
 * XREFs of ??1?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _AreStickersPresentOnWallpaper_::_1_::dtor$8
 *     _RemoveStickersFromCurrentWallpaper_::_1_::dtor$7
 *     _winrt::impl::produce_winrt::impl::vector_impl_winrt::hstring_std::vector_winrt::hstring_std::allocator_winrt::hstring____winrt::impl::single_threaded_collection_base__winrt::Windows::Foundation::Collections::IVector_winrt::hstring___::ReplaceAll_::_1_::dtor$0
 * Callees:
 *     ?_Tidy@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXXZ
 */

// attributes: thunk
void __fastcall std::vector<winrt::hstring>::~vector<winrt::hstring>(__int64 a1)
{
  std::vector<winrt::hstring>::_Tidy(a1);
}
