/*
 * XREFs of ??1?$map@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@@std@@QEAA@XZ @ 0x180320E20
 * Callers:
 *     _winrt::single_threaded_map_winrt::hstring_winrt::hstring_std::less_winrt::hstring__std::allocator_std::pair_winrt::hstring_const__winrt::hstring______::_1_::dtor$0 @ 0x1803C07FC (_winrt--single_threaded_map_winrt--hstring_winrt--hstring_std--less_winrt--hstring__std--allocat.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::map<winrt::hstring,winrt::hstring>::~map<winrt::hstring,winrt::hstring>(void **a1)
{
  std::_Tree<std::_Tmap_traits<winrt::hstring,winrt::hstring,std::less<winrt::hstring>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,0>>::~_Tree<std::_Tmap_traits<winrt::hstring,winrt::hstring,std::less<winrt::hstring>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,0>>(a1);
}
