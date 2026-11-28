/*
 * XREFs of ?GetValue@ScreenTintTintTypeSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x18008CF10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetSelectedTintType@ScreenTintSettingState@DataModel@SystemSettings@@QEAAXK@Z @ 0x18005E930 (-SetSelectedTintType@ScreenTintSettingState@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ?GetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x180092BC0 (-GetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAKXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::ScreenTintTintTypeSetting::GetValue(
        SystemSettings::DataModel::ScreenTintSettingState **this)
{
  int Value; // ebx
  __int64 v4; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( this[35] )
  {
    Value = SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::GetValue((SystemSettings::DataModel::CInBoxATRegDwordRangeSetting *)this);
    if ( !Value )
      Value = 1;
    SystemSettings::DataModel::ScreenTintSettingState::SetSelectedTintType(this[35], Value, v4);
    return (unsigned int)(Value - 1);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x86,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\screentintsettingshandlers.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
}
