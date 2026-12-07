/*
 * XREFs of GetSetting
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetSettingImpl@$0CGJ@@Details@DataModel@SystemSettings@@YAJPEAUHSTRING__@@AEAY0CGJ@$$CBUSettingPluginRegistrationData@12@PEAPEAUISettingItem@12@@Z
 */

__int64 __fastcall GetSetting(SystemSettings::DataModel::Details *a1, __int64 *a2)
{
  return SystemSettings::DataModel::Details::GetSettingImpl<617>(a1, (HSTRING)a2, a2);
}
