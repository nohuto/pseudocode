/*
 * XREFs of ??_GCPerStreamVolumeAudioSession@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPerStreamVolumeAudioSession@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CPerStreamVolumeAudioSession *__fastcall CPerStreamVolumeAudioSession::`scalar deleting destructor'(
        CPerStreamVolumeAudioSession *this,
        char a2)
{
  CPerStreamVolumeAudioSession::~CPerStreamVolumeAudioSession(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x3E0);
  }
  return this;
}
