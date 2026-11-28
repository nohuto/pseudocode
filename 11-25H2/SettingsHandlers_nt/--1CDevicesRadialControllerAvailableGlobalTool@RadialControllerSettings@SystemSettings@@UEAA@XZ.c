/*
 * XREFs of ??1CDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x180259264
 * Callers:
 *     ??_GCDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x180259590 (--_GCDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@UEAAPEA.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool::~CDevicesRadialControllerAvailableGlobalTool(
        HSTRING *this)
{
  WindowsDeleteString(this[27]);
  this[27] = 0LL;
  WindowsDeleteString(this[26]);
  this[26] = 0LL;
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((SystemSettings::DataModel::CSettingBase *)this);
}
