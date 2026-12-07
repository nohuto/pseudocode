/*
 * XREFs of ??1CRegBoolSetting@DataModel@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??1BackgroundChooseFit@Personalization@SystemSettings@@UEAA@XZ
 *     _Microsoft::WRL::Details::Make_SystemSettings::ContinuumSetting::WDIWarning__::_1_::dtor$3
 *     _Microsoft::WRL::Details::Make_SystemSettings::VirtualDesktops::TaskbarFilter__::_1_::dtor$3
 *     _SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::CLanguageHandWritingRecognizeItalicsSupport_::_1_::dtor$0
 *     _SystemSettings::DataModel::CLocationSyncEnabledSetting2::CLocationSyncEnabledSetting2_::_1_::dtor$0
 *     _SystemSettings::MultiTasking::MutiTaskingAeroShakeEnabled::MutiTaskingAeroShakeEnabled_::_1_::dtor$0
 *     _SystemSettings::Personalization::CLockScreenPreview::CLockScreenPreview_::_1_::dtor$0
 *     _SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::TextInput_CopilotHardwareKeyboardChoice_::_1_::dtor$0
 *     _SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::CDevicesRadialControllerGlobalToolSlot_::_1_::dtor$0
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::RemoteDesktopNLAHandler_::_1_::dtor$0
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler::RemoteDesktopRDPHandler_::_1_::dtor$0
 *     _SystemSettings::ShellMode::ShellModeToggle::ShellModeToggle_::_1_::dtor$0
 * Callees:
 *     ??1?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAA@XZ
 */

// attributes: thunk
void __fastcall SystemSettings::DataModel::CRegBoolSetting::~CRegBoolSetting(
        SystemSettings::DataModel::CSettingBase *this)
{
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
