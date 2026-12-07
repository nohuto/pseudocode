/*
 * XREFs of ??1VoicePackageInstallEventListener@Speech@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_EVoicePackageInstallEventListener@Speech@SystemSettings@@UEAAPEAXI@Z
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 */

void __fastcall SystemSettings::Speech::VoicePackageInstallEventListener::~VoicePackageInstallEventListener(
        SystemSettings::Speech::VoicePackageInstallEventListener *this)
{
  std::vector<std::wstring>::_Tidy((__int64)this + 24);
  *((_DWORD *)this + 3) = -1073741823;
}
