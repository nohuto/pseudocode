/*
 * XREFs of ??1ShellModePreference@ShellMode@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_GShellModeConfig@ShellMode@SystemSettings@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAA@XZ
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 */

void __fastcall SystemSettings::ShellMode::ShellModePreference::~ShellModePreference(
        SystemSettings::ShellMode::ShellModePreference *this)
{
  `eh vector destructor iterator'(
    (char *)this + 208,
    24LL,
    3LL,
    (void (__fastcall *)(char *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<wchar_t>>::~NativeString<Windows::Internal::CoTaskMemPolicy<wchar_t>>);
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
