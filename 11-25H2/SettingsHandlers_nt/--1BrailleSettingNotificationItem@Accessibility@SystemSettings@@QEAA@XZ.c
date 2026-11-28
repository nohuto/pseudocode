/*
 * XREFs of ??1BrailleSettingNotificationItem@Accessibility@SystemSettings@@QEAA@XZ @ 0x180057C44
 * Callers:
 *     __lambda_0cc237de0033270eed86e58b52897475_::operator()_::_1_::dtor$1 @ 0x1802CB4DF (__lambda_0cc237de0033270eed86e58b52897475_--operator()_--_1_--dtor$1.c)
 *     _SystemSettings::Speech::AddVoicesSingleton::NotifyVoiceSelectionChanged_::_1_::dtor$1 @ 0x1802D04FE (_SystemSettings--Speech--AddVoicesSingleton--NotifyVoiceSelectionChanged_--_1_--dtor$1.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::AddDevice_::_1_::dtor$5 @ 0x1802D0CB0 (_SystemSettings--Accessibility--CBrailleLogicSingleton--AddDevice_--_1_--dtor$5.c)
 *     _SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::Invoke_::_1_::dtor$3 @ 0x1802D0E43 (_SystemSettings--Accessibility--CRestartWindowsAfterBrailleFodInstallSetting--Invoke_--_1_--dtor.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::RemoveDevice_::_1_::dtor$4 @ 0x1802D16EA (_SystemSettings--Accessibility--CBrailleLogicSingleton--RemoveDevice_--_1_--dtor$4.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::OnSingletonInit_::_1_::dtor$6 @ 0x1802D173B (_SystemSettings--Accessibility--CBrailleLogicSingleton--OnSingletonInit_--_1_--dtor$6.c)
 *     _SystemSettings::Speech::AddVoicesAction::HandleNotification_::_1_::dtor$0 @ 0x1802D718D (_SystemSettings--Speech--AddVoicesAction--HandleNotification_--_1_--dtor$0.c)
 *     _SystemSettings::Speech::InstalledVoicesCollection::HandleNotification_::_1_::dtor$0 @ 0x1802D7278 (_SystemSettings--Speech--InstalledVoicesCollection--HandleNotification_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall SystemSettings::Accessibility::BrailleSettingNotificationItem::~BrailleSettingNotificationItem(
        SystemSettings::Accessibility::BrailleSettingNotificationItem *this)
{
  unsigned __int64 v1; // rdx

  v1 = *((_QWORD *)this + 4);
  if ( v1 > 7 )
    std::_Deallocate<16,0>(*((void **)this + 1), 2 * v1 + 2);
  *((_QWORD *)this + 4) = 7LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_WORD *)this + 4) = 0;
}
