/*
 * XREFs of ?get_IsApplicable@CSettingBase@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18006DED0
 * Callers:
 *     ?get_IsApplicable@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18014AFD0 (-get_IsApplicable@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CSettingBase::get_IsApplicable(
        SystemSettings::DataModel::CSettingBase *this,
        unsigned __int8 *a2)
{
  *a2 = 1;
  return 0LL;
}
