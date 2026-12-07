/*
 * XREFs of ?DoGenericAsyncWork@CNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Notify@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEAW4NarratorSettingNotificationType@23@@Z
 *     ?UseSettingsBeforeSignIn@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ
 */

void __fastcall SystemSettings::DataModel::CNarratorBeforeSignInSetting::DoGenericAsyncWork(
        SystemSettings::DataModel::CNarratorBeforeSignInSetting *this)
{
  __int64 v1; // rcx
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = (((int)SystemSettings::Accessibility::NarratorAdminFlowUtils::UseSettingsBeforeSignIn() >> 31) & 1) + 1;
  try
  {
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::Notify(
      v1,
      (__int64)&v4);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x5BE,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      v2);
  }
}
