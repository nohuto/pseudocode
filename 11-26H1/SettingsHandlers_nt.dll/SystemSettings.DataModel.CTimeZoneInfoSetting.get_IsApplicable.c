/*
 * XREFs of ?get_IsApplicable@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get_IsApplicable@CSettingBase@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 */

__int64 __fastcall SystemSettings::DataModel::CTimeZoneInfoSetting::get_IsApplicable(
        SystemSettings::DataModel::CTimeZoneInfoSetting *this,
        unsigned __int8 *a2)
{
  int v2; // r8d

  *a2 = 1;
  v2 = *(_DWORD *)(*((_QWORD *)this + 11) + 24LL);
  if ( v2 == 1 )
  {
    return SystemSettings::DataModel::CTimeZoneInfoSetting::get_IsEnabled(this, a2);
  }
  if ( v2 )
  {
    return 0LL;
  }
  return SystemSettings::DataModel::CSettingBase::get_IsApplicable(this, a2);
}
