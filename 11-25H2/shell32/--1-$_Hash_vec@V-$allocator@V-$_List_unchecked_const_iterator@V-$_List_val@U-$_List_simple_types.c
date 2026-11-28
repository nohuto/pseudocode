/*
 * XREFs of ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHMONITOR__@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ @ 0x180216994
 * Callers:
 *     _CDesktopBrowser::CDesktopBrowser_::_1_::dtor$20 @ 0x1805FDC16 (_CDesktopBrowser--CDesktopBrowser_--_1_--dtor$20.c)
 *     _CRegistryVerbArray::AddCloudFilesVerbs_::_1_::dtor$18 @ 0x1805FF959 (_CRegistryVerbArray--AddCloudFilesVerbs_--_1_--dtor$18.c)
 *     _CWallpaperWindow::CreateWallpaperVisuals_::_1_::dtor$1 @ 0x180600C98 (_CWallpaperWindow--CreateWallpaperVisuals_--_1_--dtor$1.c)
 *     _CWallpaperWindow::CreateWallpaperVisuals_::_1_::dtor$2 @ 0x180600CAA (_CWallpaperWindow--CreateWallpaperVisuals_--_1_--dtor$2.c)
 *     _std::_Hash_std::_Uset_traits_HMONITOR_____std::_Uhash_compare_HMONITOR_____std::hash_HMONITOR______std::equal_to_HMONITOR________std::allocator_HMONITOR______0___::_Hash_std::_Uset_traits_HMONITOR_____std::_Uhash_compare_HMONITOR_____std::hash_HMONITOR______std::equal_to_HMONITOR________std::allocator_HMONITOR______0____::_1_::dtor$1 @ 0x180602341 (_std--_Hash_std--_Uset_traits_HMONITOR_____std--_Uhash_compare_HMONITOR_____std--ha_ea_180602341.c)
 *     _OOPContextMenuWrapper::OOPContextMenuWrapper_::_1_::dtor$7 @ 0x18060386D (_OOPContextMenuWrapper--OOPContextMenuWrapper_--_1_--dtor$7.c)
 *     _DragTrayAppHistory::UpdateConsolidatedAppsHistory_::_1_::dtor$12 @ 0x180604CC6 (_DragTrayAppHistory--UpdateConsolidatedAppsHistory_--_1_--dtor$12.c)
 *     _NonBlockingCache::Cache_unsigned_short_unsigned_int_std::hash_unsigned_short___::State::State_::_1_::dtor$4 @ 0x1806056A3 (_NonBlockingCache--Cache_unsigned_short_unsigned_int_std--hash_unsigned_short___--S_ea_1806056A3.c)
 *     _FileExplorerContextMenu::PrepareContextMenuInvokeVerbsForContext_::_1_::dtor$1 @ 0x180605C50 (_FileExplorerContextMenu--PrepareContextMenuInvokeVerbsForContext_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180085CC8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HMONITOR__ *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HMONITOR__ *>>,std::_Iterator_base0>>>(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    std::_Deallocate<16,0>(
      v2,
      (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
