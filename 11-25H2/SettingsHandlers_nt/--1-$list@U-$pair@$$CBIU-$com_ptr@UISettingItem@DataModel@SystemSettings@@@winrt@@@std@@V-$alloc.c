/*
 * XREFs of ??1?$list@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@V?$allocator@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@2@@std@@QEAA@XZ @ 0x1801AD0B4
 * Callers:
 *     _SystemSettings::Personalization::LockScreenWidgetsList::AddWidgetAndPositionToLockScreenWidgetSetting_::_1_::dtor$40 @ 0x1802DA68C (_SystemSettings--Personalization--LockScreenWidgetsList--AddWidgetAndPositionToLock_ea_1802DA68C.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1801A308C (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@$$CBIU-$com_ptr@UISettingItem@DataModel@Sys.c)
 */

void __fastcall std::list<std::pair<unsigned int const,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>>::~list<std::pair<unsigned int const,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>>(
        __int64 *a1)
{
  std::_List_node<std::pair<unsigned int const,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<unsigned int const,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>,void *>>>(
    (__int64)a1,
    *a1);
  std::_Deallocate<16,0>((void *)*a1, 0x20uLL);
}
