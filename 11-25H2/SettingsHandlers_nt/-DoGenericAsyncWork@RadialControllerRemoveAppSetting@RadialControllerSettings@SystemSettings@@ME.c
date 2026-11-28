/*
 * XREFs of ?DoGenericAsyncWork@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@MEAAXXZ @ 0x180252B90
 * Callers:
 *     <none>
 * Callees:
 *     ??$SettingsAppRemoved@PEAG@InputDialTelemetry@InputDial@@SAX$$QEAPEAG@Z @ 0x18025116C (--$SettingsAppRemoved@PEAG@InputDialTelemetry@InputDial@@SAX$$QEAPEAG@Z.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x18026A138 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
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
