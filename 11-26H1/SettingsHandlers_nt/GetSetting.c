/*
 * XREFs of GetSetting @ 0x18001D1D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSetting(SystemSettings::DataModel::Details *a1, __int64 *a2)
{
  return SystemSettings::DataModel::Details::GetSettingImpl<617>(a1, (HSTRING)a2, a2);
}
