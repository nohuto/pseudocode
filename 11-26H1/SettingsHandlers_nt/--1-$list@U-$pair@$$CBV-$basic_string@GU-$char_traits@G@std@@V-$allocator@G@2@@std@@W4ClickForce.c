/*
 * XREFs of ??1?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@@std@@@2@@std@@QEAA@XZ @ 0x18002EDD8
 * Callers:
 *     __anonymous_namespace_::ListCompatibleDrivers_::_1_::dtor$21 @ 0x180278651 (__anonymous_namespace_--ListCompatibleDrivers_--_1_--dtor$21.c)
 *     _std::unordered_map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____enum_SystemSettings::Input::ClickForceValue_std::hash_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::equal_to_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__enum_SystemSettings::Input::ClickForceValue_____::unordered_map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____enum_SystemSettings::Input::ClickForceValue_std::hash_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::equal_to_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__enum_SystemSettings::Input::ClickForceValue______::_1_::dtor$1 @ 0x180286E51 (_std--unordered_map_std--basic_string_unsigned_short_std--char_traits_unsigned_shor_ea_180286E51.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180029778 (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@$$CBV-$basic_string@GU-$char_t_ea_180029778.c)
 */

void __fastcall std::list<std::pair<std::wstring const,enum SystemSettings::Input::ClickForceValue>>::~list<std::pair<std::wstring const,enum SystemSettings::Input::ClickForceValue>>(
        __int64 *a1)
{
  std::_List_node<std::pair<std::wstring const,unsigned __int64>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<std::wstring const,unsigned __int64>,void *>>>(
    (__int64)a1,
    *a1);
  std::_Deallocate<16>((void *)*a1, 0x38uLL);
}
