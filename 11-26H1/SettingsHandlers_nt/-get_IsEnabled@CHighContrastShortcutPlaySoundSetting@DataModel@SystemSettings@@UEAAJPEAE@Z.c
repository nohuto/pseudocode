/*
 * XREFs of ?get_IsEnabled@CHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800684E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetHighContrastFlags@DataModel@SystemSettings@@YAJPEAK@Z @ 0x1800649F0 (-GetHighContrastFlags@DataModel@SystemSettings@@YAJPEAK@Z.c)
 *     ?GetInitResultWait@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180064DF4 (-GetInitResultWait@-$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastShortcutPlaySoundSetting::get_IsEnabled(
        SystemSettings::DataModel::CHighContrastShortcutPlaySoundSetting *this,
        bool *a2)
{
  int InitResultWait; // eax
  unsigned int *v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  InitResultWait = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::GetInitResultWait((__int64)this);
  if ( InitResultWait < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x8EE,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
      (const char *)(unsigned int)InitResultWait);
  v7 = 0;
  if ( SystemSettings::DataModel::GetHighContrastFlags((SystemSettings::DataModel *)&v7, v4) >= 0 )
    *a2 = (v7 & 4) != 0;
  return 0LL;
}
