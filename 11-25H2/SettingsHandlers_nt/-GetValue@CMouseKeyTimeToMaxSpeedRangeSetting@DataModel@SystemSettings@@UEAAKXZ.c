/*
 * XREFs of ?GetValue@CMouseKeyTimeToMaxSpeedRangeSetting@DataModel@SystemSettings@@UEAAKXZ @ 0x1800C4430
 * Callers:
 *     <none>
 * Callees:
 *     ?GetValue@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAKXZ @ 0x1800C43F0 (-GetValue@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAKXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseKeyTimeToMaxSpeedRangeSetting::GetValue(
        SystemSettings::DataModel::CMouseKeyTimeToMaxSpeedRangeSetting *this)
{
  return 600 - (unsigned int)SystemSettings::DataModel::CMouseKeyRangeSetting::GetValue(this) / 0xA;
}
