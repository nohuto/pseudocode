/*
 * XREFs of GetSetting
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetSettingImpl@$0CJA@@Details@DataModel@SystemSettings@@YAJPEAUHSTRING__@@AEAY0CJA@$$CBUSettingPluginRegistrationData@12@PEAPEAUISettingItem@12@@Z
 */

__int64 __fastcall GetSetting(SystemSettings::DataModel::Details *a1, __int64 *a2)
{
  return SystemSettings::DataModel::Details::GetSettingImpl<656>(a1, (HSTRING)a2, a2);
}
