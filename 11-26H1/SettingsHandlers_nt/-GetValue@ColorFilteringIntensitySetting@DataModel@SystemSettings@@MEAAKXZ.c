/*
 * XREFs of ?GetValue@ColorFilteringIntensitySetting@DataModel@SystemSettings@@MEAAKXZ @ 0x18005D7F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall SystemSettings::DataModel::ColorFilteringIntensitySetting::GetValue(
        SystemSettings::DataModel::ColorFilteringIntensitySetting *this)
{
  return SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::GetValue(this);
}
