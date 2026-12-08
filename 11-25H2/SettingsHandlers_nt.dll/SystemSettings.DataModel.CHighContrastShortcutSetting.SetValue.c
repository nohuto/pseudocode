/*
 * XREFs of ?SetValue@CHighContrastShortcutSetting@DataModel@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInitResultWait@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetHighContrastFlagsBit@DataModel@SystemSettings@@YAJK_N0@Z
 */

signed int __fastcall SystemSettings::DataModel::CHighContrastShortcutSetting::SetValue(
        SystemSettings::DataModel::CHighContrastShortcutSetting *this,
        char a2)
{
  int InitResultWait; // eax
  signed int v5; // ebx
  signed int result; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  InitResultWait = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::GetInitResultWait((__int64)this);
  v5 = InitResultWait;
  if ( InitResultWait >= 0 )
  {
    result = SystemSettings::DataModel::SetHighContrastFlagsBit((SystemSettings::DataModel *)4, a2);
    if ( result >= 0 )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180364C70);
      return 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2441LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
      (const char *)(unsigned int)InitResultWait);
    return v5;
  }
  return result;
}
