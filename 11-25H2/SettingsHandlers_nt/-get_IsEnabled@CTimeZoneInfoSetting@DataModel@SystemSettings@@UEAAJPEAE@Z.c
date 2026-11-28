/*
 * XREFs of ?get_IsEnabled@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18014B100
 * Callers:
 *     ?get_IsApplicable@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18014AFD0 (-get_IsApplicable@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLocationAndTzStatus@CTimeZoneLogicSingleton@@SAJPEAE@Z @ 0x18014817C (-GetLocationAndTzStatus@CTimeZoneLogicSingleton@@SAJPEAE@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CTimeZoneInfoSetting::get_IsEnabled(
        SystemSettings::DataModel::CTimeZoneInfoSetting *this,
        unsigned __int8 *a2)
{
  int LocationAndTzStatus; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 1;
  LocationAndTzStatus = CTimeZoneLogicSingleton::GetLocationAndTzStatus(a2);
  v3 = LocationAndTzStatus;
  if ( LocationAndTzStatus >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x128,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\datetime.cpp",
    (const char *)(unsigned int)LocationAndTzStatus);
  return v3;
}
