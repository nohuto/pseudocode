/*
 * XREFs of _std::vector_winrt::com_ptr_SystemSettings::DataModel::ISettingItem__std::allocator_winrt::com_ptr_SystemSettings::DataModel::ISettingItem_____::_Emplace_reallocate_winrt::com_ptr_SystemSettings::DataModel::ISettingItem____::_1_::catch$0 @ 0x1802D9F72
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18005E818 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@YAXPEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@QEAU12@AEAV?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@0@@Z @ 0x1801A2620 (--$_Destroy_range@V-$allocator@U-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@.c)
 */

void __fastcall __noreturn std::vector_winrt::com_ptr_SystemSettings::DataModel::ISettingItem__std::allocator_winrt::com_ptr_SystemSettings::DataModel::ISettingItem_____::_Emplace_reallocate_winrt::com_ptr_SystemSettings::DataModel::ISettingItem____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>>(
    *(_QWORD **)(a2 + 112),
    *(_QWORD **)(a2 + 120));
  std::_Deallocate<16,0>(*(void **)(a2 + 32), 8LL * *(_QWORD *)(a2 + 136));
  throw;
}
