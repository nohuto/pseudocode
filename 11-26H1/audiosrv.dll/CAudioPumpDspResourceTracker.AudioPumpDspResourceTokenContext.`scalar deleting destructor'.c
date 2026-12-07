/*
 * XREFs of ??_GAudioPumpDspResourceTokenContext@CAudioPumpDspResourceTracker@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1AudioPumpDspResourceTokenContext@CAudioPumpDspResourceTracker@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CAudioPumpDspResourceTracker::AudioPumpDspResourceTokenContext *__fastcall CAudioPumpDspResourceTracker::AudioPumpDspResourceTokenContext::`scalar deleting destructor'(
        CAudioPumpDspResourceTracker::AudioPumpDspResourceTokenContext *this,
        char a2)
{
  CAudioPumpDspResourceTracker::AudioPumpDspResourceTokenContext::~AudioPumpDspResourceTokenContext(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return this;
}
