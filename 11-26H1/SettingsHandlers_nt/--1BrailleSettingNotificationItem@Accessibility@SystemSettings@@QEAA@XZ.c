/*
 * XREFs of ??1BrailleSettingNotificationItem@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002EE78
 * Callers:
 *     _SystemSettings::Speech::AddVoicesSingleton::NotifyVoiceSelectionChanged_::_1_::dtor$1 @ 0x18027758E (_SystemSettings--Speech--AddVoicesSingleton--NotifyVoiceSelectionChanged_--_1_--dtor$1.c)
 *     __lambda_0cc237de0033270eed86e58b52897475_::operator()_::_1_::dtor$1 @ 0x180277C8D (__lambda_0cc237de0033270eed86e58b52897475_--operator()_--_1_--dtor$1.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::AddDevice_::_1_::dtor$5 @ 0x180277DA4 (_SystemSettings--Accessibility--CBrailleLogicSingleton--AddDevice_--_1_--dtor$5.c)
 *     _SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::Invoke_::_1_::dtor$3 @ 0x180277F49 (_SystemSettings--Accessibility--CRestartWindowsAfterBrailleFodInstallSetting--Invoke_--_1_--dtor.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::RemoveDevice_::_1_::dtor$4 @ 0x180278722 (_SystemSettings--Accessibility--CBrailleLogicSingleton--RemoveDevice_--_1_--dtor$4.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::OnSingletonInit_::_1_::dtor$5 @ 0x180278773 (_SystemSettings--Accessibility--CBrailleLogicSingleton--OnSingletonInit_--_1_--dtor$5.c)
 *     _SystemSettings::Speech::AddVoicesAction::HandleNotification_::_1_::dtor$0 @ 0x18027D1CA (_SystemSettings--Speech--AddVoicesAction--HandleNotification_--_1_--dtor$0.c)
 *     _SystemSettings::Speech::InstalledVoicesCollection::HandleNotification_::_1_::dtor$0 @ 0x18027D2B5 (_SystemSettings--Speech--InstalledVoicesCollection--HandleNotification_--_1_--dtor$0.c)
 *     _SystemSettings::Speech::AddVoicesSingleton::RequestUninstallAsync_::_1_::dtor$2 @ 0x18027DBC9 (_SystemSettings--Speech--AddVoicesSingleton--RequestUninstallAsync_--_1_--dtor$2.c)
 *     _SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync_::_1_::dtor$2 @ 0x180285013 (_SystemSettings--Personalization--PersonalizePreview--LoadPreviewImageStreamAsync_--_1_--dtor$2.c)
 *     _SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::LoadPreviewImageStreamAsync_::_1_::dtor$2 @ 0x1802855C8 (_SystemSettings--Personalization--TextInput_CustomTheme_PreviewControl--LoadPreview_ea_1802855C8.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Accessibility::BrailleSettingNotificationItem::~BrailleSettingNotificationItem(
        SystemSettings::Accessibility::BrailleSettingNotificationItem *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 8);
}
