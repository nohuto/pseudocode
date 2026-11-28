/*
 * XREFs of ??1?$list@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@V?$allocator@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@2@@std@@QEAA@XZ @ 0x18015546C
 * Callers:
 *     _std::unordered_map_unsigned_int_winrt::com_ptr_SystemSettings::DataModel::ISettingItem__std::hash_unsigned_int__std::equal_to_unsigned_int__std::allocator_std::pair_unsigned_int_const__winrt::com_ptr_SystemSettings::DataModel::ISettingItem_______::unordered_map_unsigned_int_winrt::com_ptr_SystemSettings::DataModel::ISettingItem__std::hash_unsigned_int__std::equal_to_unsigned_int__std::allocator_std::pair_unsigned_int_const__winrt::com_ptr_SystemSettings::DataModel::ISettingItem________::_1_::dtor$1 @ 0x18028071A (_std--unordered_map_unsigned_int_winrt--com_ptr_SystemSettings--DataModel--ISetting_ea_18028071A.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18014C5B4 (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@$$CBIU-$com_ptr@UISettingItem@DataModel@Sys.c)
 */

void __fastcall std::list<std::pair<unsigned int const,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>>::~list<std::pair<unsigned int const,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>>(
        __int64 *a1)
{
  std::_List_node<std::pair<unsigned int const,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<unsigned int const,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>,void *>>>(
    (__int64)a1,
    *a1);
  std::_Deallocate<16>((void *)*a1, 0x20uLL);
}
