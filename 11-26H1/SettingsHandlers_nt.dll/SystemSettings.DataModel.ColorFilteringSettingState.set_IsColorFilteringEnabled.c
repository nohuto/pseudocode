/*
 * XREFs of ?set_IsColorFilteringEnabled@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAX_N@Z
 * Callers:
 *     ?DoGetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z
 *     ?DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 * Callees:
 *     ?Notify@?$CSingletonHelper@W4SpeechSettingNotificationType@Speech@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4SpeechSettingNotificationType@Speech@3@@Z
 */

void __fastcall SystemSettings::DataModel::ColorFilteringSettingState::set_IsColorFilteringEnabled(
        SystemSettings::DataModel::ColorFilteringSettingState *this,
        char a2)
{
  unsigned int v2; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 != *((_BYTE *)this + 232) )
  {
    *((_BYTE *)this + 232) = a2;
    v2 = 0;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Speech::SpeechSettingNotificationType>::Notify(
      (__int64)this,
      &v2);
  }
}
