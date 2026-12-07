/*
 * XREFs of ?DoGenericAsyncWork@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SettingsAppRemoved@PEAG@InputDialTelemetry@InputDial@@SAX$$QEAPEAG@Z
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ
 *     ?RemoveCustomizedApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG@Z
 */

void __fastcall SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::DoGenericAsyncWork(
        SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting *this)
{
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  const WCHAR *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = (const WCHAR *)*((_QWORD *)this + 27);
  InputDial::InputDialTelemetry::SettingsAppRemoved<unsigned short *>(&v3);
  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  SystemSettings::RadialControllerSettings::RadialControllerSingleton::RemoveCustomizedApp(
    Instance,
    *((const unsigned __int16 **)this + 27));
}
