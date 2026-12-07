/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1_::_1_::dtor$19
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@QEAA@XZ
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList__ResumeCoro_1_::_1_::dtor_19(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 312) = *(_QWORD *)(a2 + 96) + 304LL;
  std::vector<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>::~vector<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>(*(_QWORD *)(a2 + 312));
}
