/*
 * XREFs of ??_EVoicePackageInstallEventListener@Speech@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1VoicePackageInstallEventListener@Speech@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Speech::VoicePackageInstallEventListener *__fastcall SystemSettings::Speech::VoicePackageInstallEventListener::`vector deleting destructor'(
        SystemSettings::Speech::VoicePackageInstallEventListener *this,
        char a2)
{
  SystemSettings::Speech::VoicePackageInstallEventListener::~VoicePackageInstallEventListener(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
