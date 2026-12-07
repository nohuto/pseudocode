/*
 * XREFs of ?GetValue@CHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetInitResultWait@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ
 *     SystemSettings::DataModel::_anonymous_namespace_::ResolveCheckbox
 */

bool __fastcall SystemSettings::DataModel::CHighContrastShortcutPlaySoundSetting::GetValue(
        SystemSettings::DataModel::CHighContrastShortcutPlaySoundSetting *this)
{
  int InitResultWait; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  InitResultWait = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::GetInitResultWait((__int64)this);
  if ( InitResultWait < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2267LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
      (const char *)(unsigned int)InitResultWait);
  }
  return (unsigned int)SystemSettings::DataModel::_anonymous_namespace_::ResolveCheckbox(
                         (__int64)L"SystemSettings_Accessibility_HighContrastShortcut_PlaySound",
                         L"Sound on Activation") != 0;
}
