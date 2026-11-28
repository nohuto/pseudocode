/*
 * XREFs of ?get_IsEnabled@CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800809E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::get_IsEnabled(
        SystemSettings::DataModel::CMagnifierVoicesSetting *this,
        bool *a2)
{
  *a2 = *((_DWORD *)this + 70) != 0;
  return 0LL;
}
