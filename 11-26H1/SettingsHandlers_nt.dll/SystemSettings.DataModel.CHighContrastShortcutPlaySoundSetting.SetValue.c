/*
 * XREFs of ?SetValue@CHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInitResultWait@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetHighContrastFlagsBit@DataModel@SystemSettings@@YAJK_N0@Z
 *     SystemSettings::DataModel::_anonymous_namespace_::PersistCheckbox
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastShortcutPlaySoundSetting::SetValue(
        SystemSettings::DataModel::CHighContrastShortcutPlaySoundSetting *this,
        unsigned __int8 a2)
{
  int v2; // edi
  int InitResultWait; // eax
  unsigned int v5; // ebx
  __int64 result; // rax
  signed int v7; // eax
  unsigned int v8; // ebx
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a2;
  InitResultWait = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::GetInitResultWait((__int64)this);
  v5 = InitResultWait;
  if ( InitResultWait >= 0 )
  {
    try
    {
      SystemSettings::DataModel::_anonymous_namespace_::PersistCheckbox(
        v2,
        (__int64)L"SystemSettings_Accessibility_HighContrastShortcut_PlaySound",
        L"Sound on Activation");
      v7 = SystemSettings::DataModel::SetHighContrastFlagsBit((SystemSettings::DataModel *)0x10, v2);
      v8 = v7;
      if ( v7 >= 0 )
      {
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2277LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
          (const char *)(unsigned int)v7);
        result = v8;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x8E9,
                             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
                             v9);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2274LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
      (const char *)(unsigned int)InitResultWait);
    return v5;
  }
  return result;
}
