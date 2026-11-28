/*
 * XREFs of ??1?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAA@XZ @ 0x180472764
 * Callers:
 *     _std::_Ref_count_obj2_DragTrayShellHostHandler_::_Ref_count_obj2_DragTrayShellHostHandler__enum_DragTrayDataFlags_&__::_1_::dtor$6 @ 0x1805EEA0C (_std--_Ref_count_obj2_DragTrayShellHostHandler_--_Ref_count_obj2_DragTrayShellHostH_ea_1805EEA0C.c)
 *     _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::dtor$10 @ 0x1805F47D0 (_NotifyDesktopStickerEditor$_ResumeCoro$1_--_1_--dtor$10.c)
 *     _winrt::vector_base_winrt::impl::vector_impl_winrt::hstring_std::vector_winrt::hstring_std::allocator_winrt::hstring____winrt::impl::single_threaded_collection_base__winrt::hstring_::ReplaceAll_::_1_::dtor$0 @ 0x1805F49E1 (_winrt--vector_base_winrt--impl--vector_impl_winrt--hstring_std--vector_winrt--hstr_ea_1805F49E1.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800E06E8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@Uhstring@winrt@@@std@@@std@@YAXPEAUhstring@winrt@@QEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z @ 0x18046F060 (--$_Destroy_range@V-$allocator@Uhstring@winrt@@@std@@@std@@YAXPEAUhstring@winrt@@QEAU12@AEAV-$al.c)
 */

void __fastcall std::vector<winrt::hstring>::~vector<winrt::hstring>(__int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<winrt::hstring>>((void **)v2, *(void ***)(a1 + 8));
    std::_Deallocate<16,0>(
      *(char **)a1,
      (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
