/*
 * XREFs of ??1BrailleSettingNotificationItem@Accessibility@SystemSettings@@QEAA@XZ
 * Callers:
 *     __lambda_0cc237de0033270eed86e58b52897475_::operator()_::_1_::dtor$1
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::AddDevice_::_1_::dtor$5
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::OnSingletonInit_::_1_::dtor$6
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::RemoveDevice_::_1_::dtor$4
 *     _SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::Invoke_::_1_::dtor$3
 *     _SystemSettings::Speech::AddVoicesAction::HandleNotification_::_1_::dtor$0
 *     _SystemSettings::Speech::AddVoicesSingleton::NotifyVoiceSelectionChanged_::_1_::dtor$1
 *     _SystemSettings::Speech::InstalledVoicesCollection::HandleNotification_::_1_::dtor$0
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 */

void __fastcall SystemSettings::Accessibility::BrailleSettingNotificationItem::~BrailleSettingNotificationItem(
        SystemSettings::Accessibility::BrailleSettingNotificationItem *this)
{
  unsigned __int64 v1; // rdx

  v1 = *((_QWORD *)this + 4);
  if ( v1 > 7 )
  {
    std::_Deallocate<16,0>(*((void **)this + 1), 2 * v1 + 2);
  }
  *((_QWORD *)this + 4) = 7LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_WORD *)this + 4) = 0;
}
