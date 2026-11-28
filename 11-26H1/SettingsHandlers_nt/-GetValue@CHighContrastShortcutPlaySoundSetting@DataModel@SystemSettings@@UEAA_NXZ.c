/*
 * XREFs of ?GetValue@CHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x180065660
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInitResultWait@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180064DF4 (-GetInitResultWait@-$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::ResolveCheckbox @ 0x1800665A8 (SystemSettings--DataModel--_anonymous_namespace_--ResolveCheckbox.c)
 */

bool __fastcall SystemSettings::DataModel::CHighContrastShortcutPlaySoundSetting::GetValue(
        SystemSettings::DataModel::CHighContrastShortcutPlaySoundSetting *this)
{
  int InitResultWait; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  InitResultWait = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::GetInitResultWait((__int64)this);
  if ( InitResultWait < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x8DB,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
      (const char *)(unsigned int)InitResultWait);
  return (unsigned int)SystemSettings::DataModel::_anonymous_namespace_::ResolveCheckbox(
                         L"SystemSettings_Accessibility_HighContrastShortcut_PlaySound",
                         L"Sound on Activation") != 0;
}
