/*
 * XREFs of ?SetValue@ScreenTintTintTypeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x18008D810
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetSelectedTintType@ScreenTintSettingState@DataModel@SystemSettings@@QEAAXK@Z @ 0x18005E930 (-SetSelectedTintType@ScreenTintSettingState@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ??$ScreenTintTypeChanged@AEAK@ScreenTintSettingsTelemetry@@SAXAEAK@Z @ 0x18008A7F0 (--$ScreenTintTypeChanged@AEAK@ScreenTintSettingsTelemetry@@SAXAEAK@Z.c)
 *     ?SetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x180093850 (-SetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 *     ?ScreenTintSetTransferStateIntensity@@YAJI@Z @ 0x18023D128 (-ScreenTintSetTransferStateIntensity@@YAJI@Z.c)
 *     ?ScreenTintSetTransferStateTintType@@YAJI@Z @ 0x18023D160 (-ScreenTintSetTransferStateTintType@@YAJI@Z.c)
 *     ?ScreenTintSettingsChanged@@YAJXZ @ 0x18023D198 (-ScreenTintSettingsChanged@@YAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::ScreenTintTintTypeSetting::SetValue(
        SystemSettings::DataModel::ScreenTintSettingState **this,
        int a2)
{
  unsigned int v4; // ebx
  __int64 v5; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+30h] [rbp+8h] BYREF

  if ( this[35] )
  {
    v4 = a2 + 1;
    v7 = a2 + 1;
    if ( a2 != -1 && v4 <= 7 )
    {
      SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::SetValue(
        (SystemSettings::DataModel::CInBoxATRegDwordRangeSetting *)this,
        v4);
      SystemSettings::DataModel::ScreenTintSettingState::SetSelectedTintType(this[35], v4, v5);
      ScreenTintSettingsTelemetry::ScreenTintTypeChanged<unsigned long &>(&v7);
      if ( *((_BYTE *)this[35] + 232) )
      {
        ScreenTintSetTransferStateTintType(v4);
        ScreenTintSetTransferStateIntensity(*((_DWORD *)this[35] + 60));
        ScreenTintSettingsChanged();
      }
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x67,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\screentintsettingshandlers.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
}
