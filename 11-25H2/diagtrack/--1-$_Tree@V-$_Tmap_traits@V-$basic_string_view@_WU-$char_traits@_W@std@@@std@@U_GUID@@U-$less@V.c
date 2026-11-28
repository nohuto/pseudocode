/*
 * XREFs of ??1?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18019433C
 * Callers:
 *     ??1?$map@U_GUID@@U?$pair@U_GUID@@J@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@3@@std@@QEAA@XZ @ 0x180239A38 (--1-$map@U_GUID@@U-$pair@U_GUID@@J@std@@ULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@U-$pair@U_GU.c)
 *     ?GetRunningEscalationsForContext@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x180249800 (-GetRunningEscalationsForContext@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAPEAUtagDIAGTR.c)
 *     ?_Destroy@?$_Ref_count_obj2@V?$map@U_GUID@@U?$pair@U_GUID@@J@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@3@@std@@@std@@EEAAXXZ @ 0x180250E20 (-_Destroy@-$_Ref_count_obj2@V-$map@U_GUID@@U-$pair@U_GUID@@J@std@@ULessGuid@@V-$allocator@U-$pai.c)
 *     _std::map_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____GUID_std::less_std::basic_string_view_wchar_t_std::char_traits_wchar_t______std::allocator_std::pair_std::basic_string_view_wchar_t_std::char_traits_wchar_t____const___GUID_____::map_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____GUID_std::less_std::basic_string_view_wchar_t_std::char_traits_wchar_t______std::allocator_std::pair_std::basic_string_view_wchar_t_std::char_traits_wchar_t____const___GUID______::_1_::dtor$0 @ 0x1803626CF (_std--map_std--basic_string_view_wchar_t_std--char_traits_wchar_t_____GUID_std--less_std--basic_.c)
 *     _dynamic_atexit_destructor_for__Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap__ @ 0x18037E8C0 (_dynamic_atexit_destructor_for__Microsoft--Diagnostics--AsimovSyntheticEvent--m_namespaceToProvi.c)
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@PEAX@1@@Z @ 0x18019436C (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@U-$pair@U_GUID@@J@std@@@std@@PEAX@.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<std::wstring_view,_GUID,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,_GUID>>,0>>::~_Tree<std::_Tmap_traits<std::wstring_view,_GUID,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,_GUID>>,0>>(
        char **a1)
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::pair<_GUID,long>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_GUID const,std::pair<_GUID,long>>,void *>>>(
    a1,
    a1,
    *((_QWORD *)*a1 + 1));
  std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)0x40);
}
