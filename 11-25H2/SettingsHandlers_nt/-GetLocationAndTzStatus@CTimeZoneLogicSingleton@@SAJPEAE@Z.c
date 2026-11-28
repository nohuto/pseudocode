/*
 * XREFs of ?GetLocationAndTzStatus@CTimeZoneLogicSingleton@@SAJPEAE@Z @ 0x18014817C
 * Callers:
 *     ?get_IsEnabled@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18014B000 (-get_IsEnabled@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18014B100 (-get_IsEnabled@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CanModifyTimeZone@CTimeZoneLogicSingleton@@QEAA_NXZ @ 0x1801477C4 (-CanModifyTimeZone@CTimeZoneLogicSingleton@@QEAA_NXZ.c)
 *     IsLocationOnHelper @ 0x180148CF4 (IsLocationOnHelper.c)
 */

__int64 __fastcall CTimeZoneLogicSingleton::GetLocationAndTzStatus(unsigned __int8 *a1)
{
  int updated; // ebx
  __int64 v3; // rdx
  __int64 v5; // rdx
  CTimeZoneLogicSingleton *v6; // rcx
  __int64 v7; // r8
  int v8; // r9d
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v10; // [rsp+30h] [rbp+8h] BYREF
  int v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = 0;
  *a1 = 1;
  updated = IsTimeZoneAutoUpdateEnabled(&v11);
  if ( updated < 0 )
  {
    v3 = 931LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\datetime.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  v10 = 1;
  updated = IsLocationOnHelper(&v10);
  if ( updated < 0 )
  {
    v3 = 934LL;
    goto LABEL_3;
  }
  if ( v10 && v11 || !CTimeZoneLogicSingleton::CanModifyTimeZone(v6, v5, v7, v8) )
    *a1 = 0;
  return 0LL;
}
