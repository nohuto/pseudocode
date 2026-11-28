/*
 * XREFs of ??_EVoicePackageInstallEventListener@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x1800DDB20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1VoicePackageInstallEventListener@Speech@SystemSettings@@UEAA@XZ @ 0x1800DD05C (--1VoicePackageInstallEventListener@Speech@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Speech::VoicePackageInstallEventListener *__fastcall SystemSettings::Speech::VoicePackageInstallEventListener::`vector deleting destructor'(
        SystemSettings::Speech::VoicePackageInstallEventListener *this,
        char a2)
{
  SystemSettings::Speech::VoicePackageInstallEventListener::~VoicePackageInstallEventListener(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
