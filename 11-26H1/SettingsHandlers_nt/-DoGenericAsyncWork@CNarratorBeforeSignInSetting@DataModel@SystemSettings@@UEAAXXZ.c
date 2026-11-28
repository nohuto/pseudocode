/*
 * XREFs of ?DoGenericAsyncWork@CNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180084A30
 * Callers:
 *     <none>
 * Callees:
 *     ?Notify@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEAW4NarratorSettingNotificationType@23@@Z @ 0x180087158 (-Notify@-$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataM.c)
 *     ?UseSettingsBeforeSignIn@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ @ 0x180096180 (-UseSettingsBeforeSignIn@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorBeforeSignInSetting::DoGenericAsyncWork(
        SystemSettings::DataModel::CNarratorBeforeSignInSetting *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  SystemSettings::Accessibility::NarratorAdminFlowUtils::UseSettingsBeforeSignIn();
  try
  {
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::Notify();
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x5BE,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      v1);
  }
}
