/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1_::_1_::dtor$14 @ 0x18028377D
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@QEAA@XZ @ 0x180155A7C (--1-$vector@U-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V-$allocator@U-$com_ptr@U.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList__ResumeCoro_1_::_1_::dtor_14(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 296) = *(_QWORD *)(a2 + 88) + 264LL;
  std::vector<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>::~vector<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>(*(_QWORD *)(a2 + 296));
}
