/*
 * XREFs of ?SetValue@CHighContrastShortcutSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800BC140
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetInitResultWait@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x1800B93E4 (-GetInitResultWait@-$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?SetHighContrastFlagsBit@DataModel@SystemSettings@@YAJK_N0@Z @ 0x1800BBB20 (-SetHighContrastFlagsBit@DataModel@SystemSettings@@YAJK_N0@Z.c)
 */

signed int __fastcall SystemSettings::DataModel::CHighContrastShortcutSetting::SetValue(
        SystemSettings::DataModel::CHighContrastShortcutSetting *this,
        char a2)
{
  int InitResultWait; // eax
  int v5; // ebx
  signed int result; // eax
  unsigned int v7; // r8d
  unsigned int v8; // r8d
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  InitResultWait = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::GetInitResultWait((__int64)this);
  v5 = InitResultWait;
  if ( InitResultWait >= 0 )
  {
    result = SystemSettings::DataModel::SetHighContrastFlagsBit((SystemSettings::DataModel *)4, a2);
    if ( result >= 0 )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v7);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180364C70, v8);
      return 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x989,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
      (const char *)(unsigned int)InitResultWait);
    return v5;
  }
  return result;
}
