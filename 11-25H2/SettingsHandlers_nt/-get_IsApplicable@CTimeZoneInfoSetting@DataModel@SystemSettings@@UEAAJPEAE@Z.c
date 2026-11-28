/*
 * XREFs of ?get_IsApplicable@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18014AFD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CTimeZoneInfoSetting::get_IsApplicable(
        SystemSettings::DataModel::CTimeZoneInfoSetting *this,
        unsigned __int8 *a2)
{
  int v2; // r8d

  *a2 = 1;
  v2 = *(_DWORD *)(*((_QWORD *)this + 11) + 24LL);
  if ( v2 == 1 )
    return SystemSettings::DataModel::CTimeZoneInfoSetting::get_IsEnabled(this, a2);
  if ( v2 )
    return 0;
  return SystemSettings::DataModel::CSettingBase::get_IsApplicable(this, a2);
}
