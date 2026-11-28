/*
 * XREFs of ?set_IsColorFilteringEnabled@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAX_N@Z @ 0x180062224
 * Callers:
 *     ?DoGetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x18005C870 (-DoGetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z.c)
 *     ?DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18005C8B0 (-DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?Notify@?$CSingletonHelper@W4SpeechSettingNotificationType@Speech@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4SpeechSettingNotificationType@Speech@3@@Z @ 0x18005DC88 (-Notify@-$CSingletonHelper@W4SpeechSettingNotificationType@Speech@SystemSettings@@@DataModel@Sys.c)
 */

void __fastcall SystemSettings::DataModel::ColorFilteringSettingState::set_IsColorFilteringEnabled(
        SystemSettings::DataModel::ColorFilteringSettingState *this,
        char a2,
        __int64 a3)
{
  unsigned int v3; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 != *((_BYTE *)this + 232) )
  {
    *((_BYTE *)this + 232) = a2;
    v3 = 0;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Speech::SpeechSettingNotificationType>::Notify(
      (__int64)this,
      &v3,
      a3);
  }
}
