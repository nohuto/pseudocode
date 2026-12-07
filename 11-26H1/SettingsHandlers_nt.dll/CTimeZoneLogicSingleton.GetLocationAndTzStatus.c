/*
 * XREFs of ?GetLocationAndTzStatus@CTimeZoneLogicSingleton@@SAJPEAE@Z
 * Callers:
 *     ?get_IsEnabled@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callees:
 *     ?CanModifyTimeZone@CTimeZoneLogicSingleton@@QEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     IsLocationOnHelper
 */

__int64 __fastcall CTimeZoneLogicSingleton::GetLocationAndTzStatus(unsigned __int8 *a1)
{
  int updated; // ebx
  __int64 v3; // rdx
  CTimeZoneLogicSingleton *v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v7; // [rsp+30h] [rbp+8h] BYREF
  int v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 1;
  v8 = 0;
  updated = IsTimeZoneAutoUpdateEnabled((__int64)&v8);
  if ( updated < 0 )
  {
    v3 = 931LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\datetime.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  v7 = 1;
  updated = IsLocationOnHelper((bool *)&v7);
  if ( updated < 0 )
  {
    v3 = 934LL;
    goto LABEL_3;
  }
  if ( v7 && v8 || !CTimeZoneLogicSingleton::CanModifyTimeZone(v5) )
  {
    *a1 = 0;
  }
  return 0LL;
}
