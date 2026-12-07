/*
 * XREFs of ?Invoke@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SettingsAppAdded@PEAG@InputDialTelemetry@InputDial@@SAX$$QEAPEAG@Z
 *     ?AddAppToCustomizedUI@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG@Z
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::Invoke(
        SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *this,
        HWND a2)
{
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  const WCHAR *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = (const WCHAR *)*((_QWORD *)this + 27);
  InputDial::InputDialTelemetry::SettingsAppAdded<unsigned short *>(&v5);
  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  SystemSettings::RadialControllerSettings::RadialControllerSingleton::AddAppToCustomizedUI(
    Instance,
    *((const unsigned __int16 **)this + 27));
  return 0LL;
}
