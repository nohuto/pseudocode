/*
 * XREFs of ?GetValue@CHighContrastShortcutSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800656B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetHighContrastFlags@DataModel@SystemSettings@@YAJPEAK@Z @ 0x1800649F0 (-GetHighContrastFlags@DataModel@SystemSettings@@YAJPEAK@Z.c)
 *     ?GetInitResultWait@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180064DF4 (-GetInitResultWait@-$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

bool __fastcall SystemSettings::DataModel::CHighContrastShortcutSetting::GetValue(
        SystemSettings::DataModel::CHighContrastShortcutSetting *this)
{
  int InitResultWait; // eax
  unsigned int *v2; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v5; // [rsp+38h] [rbp+10h] BYREF

  InitResultWait = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::GetInitResultWait((__int64)this);
  if ( InitResultWait < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7EC,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
      (const char *)(unsigned int)InitResultWait);
  v5 = 0;
  return SystemSettings::DataModel::GetHighContrastFlags((SystemSettings::DataModel *)&v5, v2) >= 0 && (v5 & 4) != 0;
}
