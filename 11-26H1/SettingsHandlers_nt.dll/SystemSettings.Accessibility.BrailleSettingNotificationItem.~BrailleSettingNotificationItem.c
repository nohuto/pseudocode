/*
 * XREFs of ??1BrailleSettingNotificationItem@Accessibility@SystemSettings@@QEAA@XZ
 * Callers:
 *     __lambda_0cc237de0033270eed86e58b52897475_::operator()_::_1_::dtor$1
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::AddDevice_::_1_::dtor$5
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::OnSingletonInit_::_1_::dtor$5
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::RemoveDevice_::_1_::dtor$4
 *     _SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::Invoke_::_1_::dtor$3
 *     _SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync_::_1_::dtor$2
 *     _SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::LoadPreviewImageStreamAsync_::_1_::dtor$2
 *     _SystemSettings::Speech::AddVoicesAction::HandleNotification_::_1_::dtor$0
 *     _SystemSettings::Speech::AddVoicesSingleton::NotifyVoiceSelectionChanged_::_1_::dtor$1
 *     _SystemSettings::Speech::AddVoicesSingleton::RequestUninstallAsync_::_1_::dtor$2
 *     _SystemSettings::Speech::InstalledVoicesCollection::HandleNotification_::_1_::dtor$0
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall SystemSettings::Accessibility::BrailleSettingNotificationItem::~BrailleSettingNotificationItem(
        SystemSettings::Accessibility::BrailleSettingNotificationItem *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 8);
}
